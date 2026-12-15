// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00470944
// address: 0x470944
// body: available
// range: 0x470944-0x470f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00470944(long *param_1,long param_2,ulong param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  void *__src;
  char cVar8;
  ulong uVar9;
  long *plVar10;
  ushort uVar11;
  char cVar12;
  long lVar13;
  long local_38;
  long local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  size_t local_8;
  
  if (param_3 < 0x1b) {
    return;
  }
  FUN_004161dc(2,"Radio measurement frame, action %u from %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 0x19),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_2 + 0xe),
               *(undefined1 *)(param_2 + 0xf));
  if (*(char *)(param_2 + 0x19) == '\x01') {
    cVar12 = *(char *)(param_2 + 0x1a);
    lVar5 = param_2 + 0x1b;
    while (lVar5 = FUN_00493b14(lVar5,(param_2 + param_3) - lVar5,0x27), lVar5 != 0) {
      if (*(byte *)(lVar5 + 1) < 3) {
        FUN_004161dc(2,"Bad Measurement Report element");
        return;
      }
      uVar1 = *(undefined1 *)(lVar5 + 3);
      FUN_004161dc(2,"Measurement report mode 0x%x type %u",uVar1,*(undefined1 *)(lVar5 + 4));
      cVar8 = *(char *)(lVar5 + 4);
      if (cVar8 == '\b') {
        if (((*(byte *)((long)param_1 + 0xb6b) & 1) == 0) ||
           (*(char *)((long)param_1 + 0xb69) != cVar12)) {
          pcVar7 = "Unexpected LCI report, token %u";
          cVar8 = cVar12;
          goto LAB_00470aac;
        }
        uVar1 = *(undefined1 *)(lVar5 + 1);
        *(byte *)((long)param_1 + 0xb6b) = *(byte *)((long)param_1 + 0xb6b) & 0xfe;
        FUN_0041bce8(FUN_00470748,param_1,0);
        pcVar7 = "LCI report token %u len %zu";
LAB_00470ae8:
        FUN_004161dc(2,pcVar7,cVar12,uVar1);
      }
      else {
        if (cVar8 == '\x10') {
          if (((*(byte *)((long)param_1 + 0xb6b) >> 1 & 1) != 0) &&
             (*(char *)((long)param_1 + 0xb6a) == cVar12)) {
            uVar1 = *(undefined1 *)(lVar5 + 1);
            *(byte *)((long)param_1 + 0xb6b) = *(byte *)((long)param_1 + 0xb6b) & 0xfd;
            FUN_0041bce8(FUN_00470784,param_1,0);
            pcVar7 = "Range report token %u len %zu";
            goto LAB_00470ae8;
          }
          pcVar7 = "Unexpected range report, token %u";
          cVar8 = cVar12;
        }
        else {
          if (cVar8 == '\x05') {
            FUN_00470858(param_1 + 0x129,param_2 + 10,cVar12,uVar1,lVar5 + 2,
                         *(undefined1 *)(lVar5 + 1));
            goto LAB_00470af0;
          }
          pcVar7 = "Measurement report type %u is not supported";
        }
LAB_00470aac:
        FUN_004161dc(2,pcVar7,cVar8);
      }
LAB_00470af0:
      lVar5 = lVar5 + (ulong)*(byte *)(lVar5 + 1) + 2;
    }
  }
  else if (*(char *)(param_2 + 0x19) == '\x04') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    if ((*(byte *)(param_1[2] + 0x66c) >> 1 & 1) != 0) {
      lVar5 = param_2 + 0x1b;
      lVar13 = (param_2 + param_3) - lVar5;
      uVar1 = *(undefined1 *)(param_2 + 0x1a);
      lVar4 = FUN_00493b14(lVar5,lVar13,0);
      if ((lVar4 == 0) ||
         (local_8 = (size_t)*(byte *)(lVar4 + 1), 0x1f < (byte)(*(byte *)(lVar4 + 1) - 1))) {
        __src = (void *)(param_1[2] + 0x108);
        local_8 = *(size_t *)(param_1[2] + 0x128);
      }
      else {
        __src = (void *)(lVar4 + 2);
      }
      uVar11 = 0;
      cVar8 = '\0';
      cVar12 = '\0';
      memcpy(&local_28,__src,local_8);
      while ((lVar5 = FUN_00493b14(lVar5,lVar13,0x26), lVar5 != 0 && (2 < *(byte *)(lVar5 + 1)))) {
        FUN_004161dc(2,"Neighbor report request, measure type %u",*(undefined1 *)(lVar5 + 4));
        if (*(char *)(lVar5 + 4) == '\b') {
          cVar12 = *(char *)(lVar5 + 2);
          if ((((ulong)*(byte *)(lVar5 + 1) < 8) ||
              (lVar4 = FUN_00493b14(lVar5 + 6,(ulong)*(byte *)(lVar5 + 1) - 4,4), lVar4 == 0)) ||
             (*(char *)(lVar4 + 1) != '\x02')) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(ushort *)(lVar4 + 2);
          }
        }
        else if (*(char *)(lVar5 + 4) == '\v') {
          cVar8 = *(char *)(lVar5 + 2);
        }
        lVar5 = lVar5 + (ulong)*(byte *)(lVar5 + 1) + 2;
        lVar13 = (param_2 + param_3) - lVar5;
      }
      plVar6 = (long *)FUN_00416fcc(0x903);
      if (plVar6 != (long *)0x0) {
        FUN_004707c0(plVar6,5);
        FUN_004707c0(plVar6,5);
        FUN_004707c0(plVar6,uVar1);
        for (plVar10 = (long *)param_1[0x16b]; plVar10 != param_1 + 0x16b;
            plVar10 = (long *)*plVar10) {
          if ((local_8 == plVar10[7]) && (iVar3 = memcmp(&local_28,plVar10 + 3,local_8), iVar3 == 0)
             ) {
            bVar2 = false;
            if (cVar12 != '\0') {
              if (((int)plVar10[0xd] == 0) && (uVar11 != 0xffff)) {
                bVar2 = false;
                if ((uVar11 != 0) && (iVar3 = FUN_0041aed4(&local_38), iVar3 == 0)) {
                  lVar4 = local_38 - plVar10[0xb];
                  lVar5 = local_30 - plVar10[0xc];
                  if (lVar5 < 0) {
                    lVar4 = lVar4 + -1;
                    lVar5 = lVar5 + 1000000;
                  }
                  if (lVar4 < 0x10000) {
                    bVar2 = (ulong)(lVar5 / 100000 + lVar4 * 10) < (ulong)uVar11;
                  }
                }
              }
              else {
                bVar2 = true;
              }
            }
            uVar9 = *(long *)(plVar10[8] + 8) + 2;
            if ((bVar2) && (plVar10[9] != 0)) {
              uVar9 = uVar9 + *(long *)(plVar10[9] + 8) + 2;
            }
            if ((cVar8 != '\0') && (plVar10[10] != 0)) {
              uVar9 = uVar9 + *(long *)(plVar10[10] + 8) + 2;
            }
            if (uVar9 - 2 < 0x100) {
              if ((ulong)(*plVar6 - plVar6[1]) < uVar9) break;
              FUN_004707c0(plVar6,0x34);
              FUN_004707c0(plVar6,(int)uVar9 + -2);
              FUN_004707e8(plVar6,plVar10[8]);
              if ((bVar2) && (plVar10[9] != 0)) {
                FUN_004707c0(plVar6,0x27);
                FUN_004707c0(plVar6,*(undefined1 *)(plVar10[9] + 8));
                pcVar7 = (char *)FUN_00417188(plVar6,0);
                FUN_004707e8(plVar6,plVar10[9]);
                *pcVar7 = cVar12;
              }
              if ((cVar8 != '\0') && (plVar10[10] != 0)) {
                FUN_004707c0(plVar6,0x27);
                FUN_004707c0(plVar6,*(undefined1 *)(plVar10[10] + 8));
                pcVar7 = (char *)FUN_00417188(plVar6,0);
                FUN_004707e8(plVar6,plVar10[10]);
                *pcVar7 = cVar8;
              }
            }
            else {
              FUN_004161dc(2,"NR entry for %02x:%02x:%02x:%02x:%02x:%02x exceeds 0xFF bytes",
                           (char)plVar10[2],*(undefined1 *)((long)plVar10 + 0x11),
                           *(undefined1 *)((long)plVar10 + 0x12),
                           *(undefined1 *)((long)plVar10 + 0x13),
                           *(undefined1 *)((long)plVar10 + 0x14),
                           *(undefined1 *)((long)plVar10 + 0x15));
            }
          }
        }
        FUN_0046df60(param_1,*(undefined4 *)(*param_1 + 0x8b0),0,param_2 + 10,plVar6[2],plVar6[1]);
        FUN_0041711c(plVar6);
      }
    }
  }
  else {
    FUN_004161dc(2,"RRM action %u is not supported");
  }
  return;
}

