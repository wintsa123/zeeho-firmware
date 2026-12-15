// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015dcd0
// address: 0x15dcd0
// body: available
// range: 0x15dcd0-0x15e11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015dcd0(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ushort local_2a;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  char *local_18;
  undefined1 auStack_10 [4];
  char acStack_c [12];
  
  iVar3 = *(int *)(*(long *)(param_1 + 0x20) + 0x34);
  lVar13 = 0;
  do {
    while( true ) {
      cVar5 = *(char *)(param_1 + 0x54);
      lVar10 = *(long *)(param_1 + 0x88);
      lVar7 = lVar13;
      if (cVar5 != 0) break;
      if (*(char *)(lVar10 + 0xc) == '\0') {
LAB_0015e10c:
        iVar6 = 0;
        goto LAB_0015defc;
      }
      lVar11 = *(long *)(lVar10 + 0x48);
      local_20 = 0;
      local_18 = (char *)0x0;
      local_24 = FUN_00158474(*(undefined8 *)(lVar10 + 0x70));
      if (local_24 == 0) {
        local_24 = FUN_0015b0dc(lVar11,&local_18,&local_20,*(undefined4 *)(lVar10 + 4),0);
        if (local_24 == 0) {
          FUN_0015b9ec(lVar10,local_18,&local_24);
        }
        if (*(char *)(lVar11 + 0x21) != '\0') {
          FUN_0015b774(lVar11,local_20,5,*(undefined4 *)(lVar10 + 4),&local_24);
        }
        pcVar1 = local_18;
        if (local_24 != 0) goto LAB_0015ddb0;
        memcpy(local_18 + 0x1a,(void *)(lVar10 + 0x1a),(ulong)*(byte *)(lVar10 + 0xc) << 1);
        memcpy(pcVar1 + 0x28,(void *)(lVar10 + 0x28),(ulong)*(byte *)(lVar10 + 0xc) << 3);
        pcVar1[0xc] = *(char *)(lVar10 + 0xc);
        FUN_0014230c(lVar10,**(byte **)(pcVar1 + 0x50) & 0xf7);
        FUN_001134a8(*(long *)(lVar10 + 0x50) + (ulong)*(byte *)(lVar10 + 9) + 8,local_20);
        *(char **)(param_1 + 0x98) = local_18;
      }
      else {
LAB_0015ddb0:
        *(undefined8 *)(param_1 + 0x98) = 0;
        FUN_00114910(local_18);
        iVar6 = local_24;
        if (local_24 != 0) goto LAB_0015defc;
      }
      *(undefined1 *)(param_1 + 0x54) = 1;
      *(undefined4 *)(param_1 + 0x56) = 0;
      *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x98);
      *(long *)(param_1 + 0x90) = lVar10;
    }
    if ((*(char *)(lVar10 + 0xc) == '\0') &&
       ((uint)*(ushort *)(lVar10 + 0x14) <= (uint)(iVar3 << 1) / 3)) goto LAB_0015e10c;
    lVar11 = (long)(cVar5 + -1);
    lVar12 = *(long *)(param_1 + (lVar11 + 0x12) * 8);
    sVar4 = *(short *)(param_1 + lVar11 * 2 + 0x58);
    iVar6 = FUN_00158474(*(undefined8 *)(lVar12 + 0x70));
    if (iVar6 == 0) {
      if ((((*(char *)(lVar10 + 3) == '\0') || (*(char *)(lVar10 + 0xc) != '\x01')) ||
          (*(short *)(lVar10 + 0x16) != *(short *)(lVar10 + 0x1a))) ||
         ((*(int *)(lVar12 + 4) == 1 || (*(short *)(lVar12 + 0x16) != sVar4)))) {
        lVar7 = FUN_00129594(*(undefined4 *)(*(long *)(param_1 + 0x20) + 0x30));
        iVar6 = FUN_0015ca2c(lVar12,sVar4,lVar7,cVar5 == '\x01',*(byte *)(param_1 + 3) & 1);
        if (lVar13 != 0) {
          FUN_0011d3bc(lVar13);
        }
      }
      else if (*(short *)(lVar10 + 0x16) == 0) {
        iVar6 = FUN_00142210(0x1104a);
      }
      else {
        lVar13 = *(long *)(lVar10 + 0x48);
        local_28 = FUN_0015b0dc(lVar13,&local_20,&local_24,0,0);
        if (local_28 == 0) {
          local_18 = *(char **)(lVar10 + 0x28);
          local_2a = (**(code **)(lVar10 + 0x78))(lVar10);
          FUN_0014230c(CONCAT44(uStack_1c,local_20),0xd);
          local_28 = FUN_0014365c(CONCAT44(uStack_1c,local_20),1,&local_18,&local_2a);
          iVar6 = local_28;
          if (local_28 != 0) goto LAB_0015ded0;
          *(ushort *)(CONCAT44(uStack_1c,local_20) + 0x14) =
               (((short)*(undefined4 *)(lVar13 + 0x34) -
                *(short *)(CONCAT44(uStack_1c,local_20) + 0x12)) - local_2a) + -2;
          if (*(char *)(lVar13 + 0x21) != '\0') {
            FUN_0015b774(lVar13,local_24,5,*(undefined4 *)(lVar12 + 4),&local_28);
            if (*(ushort *)(CONCAT44(uStack_1c,local_20) + 0x10) < local_2a) {
              FUN_0015b864(CONCAT44(uStack_1c,local_20),local_18,&local_28);
            }
          }
          lVar13 = (long)(int)((*(ushort *)(lVar10 + 0x16) - 1) * 2);
          pcVar1 = (char *)(*(long *)(lVar10 + 0x50) +
                           (long)(int)(uint)(CONCAT11(*(undefined1 *)
                                                       (*(long *)(lVar10 + 0x60) + lVar13),
                                                      *(undefined1 *)
                                                       (*(long *)(lVar10 + 0x60) + lVar13 + 1)) &
                                            *(ushort *)(lVar10 + 0x18)));
          pcVar2 = pcVar1;
          do {
            local_18 = pcVar2;
            pcVar2 = local_18 + 1;
            if (-1 < *local_18) break;
          } while (pcVar2 < pcVar1 + 9);
          pcVar1 = local_18 + 10;
          pcVar8 = acStack_c;
          local_18 = pcVar2;
          do {
            pcVar2 = local_18 + 1;
            cVar5 = *local_18;
            pcVar9 = pcVar8 + 1;
            *pcVar8 = cVar5;
            local_18 = pcVar2;
            if (-1 < cVar5) break;
            pcVar8 = pcVar9;
          } while (pcVar2 < pcVar1);
          if (local_28 == 0) {
            FUN_0015c788(lVar12,*(undefined2 *)(lVar12 + 0x16),auStack_10,
                         (int)pcVar9 - (int)auStack_10,0,*(undefined4 *)(lVar10 + 4),&local_28);
          }
          FUN_001134a8(*(long *)(lVar12 + 0x50) + (ulong)*(byte *)(lVar12 + 9) + 8,local_24);
          FUN_00114910(CONCAT44(uStack_1c,local_20));
        }
        iVar6 = local_28;
      }
    }
LAB_0015ded0:
    *(undefined1 *)(lVar10 + 0xc) = 0;
    FUN_00114910(lVar10);
    cVar5 = *(char *)(param_1 + 0x54) + -1;
    *(char *)(param_1 + 0x54) = cVar5;
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + (long)(int)cVar5 * 8 + 0x90);
    lVar13 = lVar7;
  } while (iVar6 == 0);
LAB_0015defc:
  if (lVar7 != 0) {
    FUN_0011d3bc(lVar7);
  }
  return iVar6;
}

