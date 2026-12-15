// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001996ac
// address: 0x1996ac
// body: available
// range: 0x1996ac-0x199c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001996ac(long *param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  size_t sVar14;
  ulong uVar15;
  ulong uVar16;
  int extraout_w9;
  int extraout_w9_00;
  void *extraout_x10;
  void *pvVar17;
  void *extraout_x10_00;
  long lVar18;
  int iVar19;
  long lVar20;
  int local_ac;
  int local_a8;
  undefined1 auStack_a4 [4];
  int local_a0;
  undefined1 auStack_9c [4];
  long local_98;
  char *local_90;
  void *local_88;
  long local_80;
  long local_78 [2];
  undefined1 *local_68;
  int local_60;
  int local_50;
  char local_2f;
  
  lVar18 = param_1[3];
  local_ac = 0;
  local_98 = FUN_00196570();
  if (*(int *)((long)param_1 + 0x34) == 0) {
    if (*(int *)(local_98 + 0x10) < 2000) {
      iVar7 = FUN_001219d0();
    }
    else {
      *(undefined4 *)((long)param_1 + 0x34) = 0xd;
      iVar7 = 0;
    }
  }
  else {
    iVar7 = 0;
  }
  FUN_00120b68(param_1 + 0x10);
  if (iVar7 != 0) {
    iVar3 = *(int *)(*param_1 + 0x7c);
    iVar4 = *(int *)(*param_1 + 0x5c);
    FUN_0018864c(param_1,local_78,iVar7);
    if (*(int *)((long)param_1 + 0x34) == 0) {
      uVar8 = FUN_001311d0(lVar18,0,0,lVar18 + 0x18);
      *(undefined4 *)((long)param_1 + 0x34) = uVar8;
      while ((*(int *)((long)param_1 + 0x34) == 0 && (*(long *)(lVar18 + 0x18) != 0))) {
        FUN_00123f54(lVar18,&local_90,&local_88,&local_a8);
        pcVar5 = local_90;
        sVar14 = strlen(local_90);
        FUN_0018e24c(param_1,local_78,sVar14 & 0xffffffff,pcVar5);
        if (local_60 + local_50 + local_a8 < iVar3) {
          memcpy(local_68 + local_60,local_88,(long)local_a8);
          local_60 = local_60 + local_a8;
        }
        else {
          lVar13 = 0;
          local_80 = 0;
          iVar10 = 0;
          while ((*(int *)((long)param_1 + 0x34) == 0 && (iVar10 < local_a8))) {
            uVar9 = FUN_00113324((long)local_88 + (long)iVar10,&local_80);
            iVar1 = iVar10 + (uVar9 & 0xff);
            lVar13 = lVar13 + local_80;
            if (local_2f == '\0') {
              iVar10 = FUN_00123d6c(local_68 + local_60);
              local_60 = local_60 + iVar10;
            }
            else {
              local_68[1] = (char)local_60;
              *local_68 = (char)((uint)local_60 >> 8);
              iVar10 = FUN_00123d6c(local_68 + local_60,lVar13);
              local_2f = '\0';
              local_60 = local_60 + iVar10;
              FUN_0018da74(param_1,local_78,lVar13);
            }
            if (iVar4 == 1) {
              iVar10 = iVar1;
              if ((iVar1 < local_a8) && (*(char *)((long)local_88 + (long)iVar1) == '\0')) {
                local_68[local_60] = 0;
                iVar10 = iVar1 + 1;
                if ((iVar10 < local_a8) && (*(char *)((long)local_88 + (long)iVar10) == '\0')) {
                  iVar10 = iVar1 + 2;
                  local_68[local_60 + 1] = 0;
                  local_60 = local_60 + 2;
                }
                else {
                  local_60 = local_60 + 1;
                }
              }
              if (iVar3 <= local_60 + local_50) {
                FUN_0018dc74(param_1,local_78);
              }
            }
            else {
              lVar20 = (long)iVar1;
              iVar10 = FUN_001210ac((long)local_88 + lVar20,&local_a0,auStack_a4);
              pvVar6 = local_88;
              iVar10 = iVar10 + local_a0;
              iVar19 = 0;
              if (iVar3 < local_60 + local_50 + iVar10) {
                do {
                  if (*(int *)((long)param_1 + 0x34) != 0) break;
                  iVar11 = iVar10 - iVar19;
                  pvVar17 = (void *)((long)pvVar6 + lVar20 + iVar19);
                  if ((iVar3 - local_60) - local_50 < iVar11) {
                    iVar11 = FUN_0012102c(pvVar17,auStack_9c);
                    pvVar17 = extraout_x10;
                    if (iVar11 < extraout_w9) {
                      while( true ) {
                        iVar12 = FUN_0012102c((long)pvVar17 + (long)iVar11,auStack_9c);
                        pvVar17 = extraout_x10_00;
                        if (extraout_w9_00 < iVar11 + iVar12) break;
                        iVar11 = iVar11 + iVar12;
                      }
                    }
                  }
                  memcpy(local_68 + local_60,pvVar17,(long)iVar11);
                  iVar19 = iVar19 + iVar11;
                  local_60 = iVar11 + local_60;
                  if (iVar3 <= local_60 + local_50) {
                    FUN_0018dc74(param_1,local_78);
                  }
                } while (iVar19 < iVar10);
              }
              else {
                memcpy(local_68 + local_60,(void *)((long)local_88 + lVar20),(long)iVar10);
                local_60 = local_60 + iVar10;
              }
              iVar10 = iVar1 + iVar10;
            }
          }
        }
        *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)(*(long *)(lVar18 + 0x18) + 8);
      }
    }
    FUN_0011c404(lVar18);
    FUN_0018e190(param_1,local_78,&local_ac);
    if (*(int *)(local_98 + 0x14) == 0) {
      FUN_00133c40((long)param_1 + 0x34,&local_98);
    }
    if (*(int *)((long)param_1 + 0x34) == 0) {
      FUN_00136df8((long)param_1 + 0x34,local_98,0,0);
    }
    if (*(int *)((long)param_1 + 0x34) == 0) {
      iVar3 = *(int *)(local_98 + 0x1c);
      *(int *)(local_98 + 0x1c) = iVar3 + 1;
      lVar13 = (long)iVar3 * 0xc;
      lVar18 = *(long *)(local_98 + 0x20) + lVar13;
      *(int *)(*(long *)(local_98 + 0x20) + lVar13) = iVar7;
      *(undefined4 *)(lVar18 + 4) = 1;
      *(int *)(lVar18 + 8) = local_ac;
      *(int *)(local_98 + 0x10) = *(int *)(local_98 + 0x10) + 1;
      FUN_00136e90(param_1,0);
    }
  }
  if ((*(int *)((long)param_1 + 0x34) == 0) && (0 < *(int *)(*param_1 + 0x80))) {
    lVar18 = param_1[2];
    uVar15 = *(ulong *)(local_98 + 8);
    uVar16 = (ulong)(int)lVar18;
    uVar2 = (long)local_ac + uVar15;
    *(ulong *)(local_98 + 8) = uVar2;
    iVar7 = 0;
    if (uVar16 != 0) {
      iVar7 = (int)(uVar15 / uVar16);
    }
    iVar3 = 0;
    if (uVar16 != 0) {
      iVar3 = (int)(uVar2 / uVar16);
    }
    FUN_00199594(param_1,&local_98,(iVar3 - iVar7) * (int)lVar18 * *(int *)(local_98 + 0x14));
  }
  iVar7 = 0;
  iVar3 = *(int *)(*param_1 + 0x84);
  local_78[0] = local_98;
  while ((*(int *)((long)param_1 + 0x34) == 0 &&
         (iVar3 <= *(int *)(local_78[0] + (long)iVar7 * 0x10 + 0x1c)))) {
    FUN_00198de8(param_1,local_78,iVar7,0);
    iVar7 = iVar7 + 1;
    if (*(int *)((long)param_1 + 0x34) == 0) {
      FUN_00136e90(param_1,iVar7,local_78[0]);
    }
  }
  local_98 = local_78[0];
  FUN_0018de60(param_1);
  FUN_00120b04(local_98);
  return;
}

