// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_004aa714
// address: 0x4aa714
// body: available
// range: 0x4aa714-0x4aa947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004aa714(int param_1,long param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  char cVar7;
  int *piVar8;
  long lVar9;
  undefined4 uVar10;
  uint local_84;
  undefined1 auStack_80 [128];
  
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  lVar9 = DAT_00529370;
  if (param_1 == 2) {
    do {
      iVar4 = DAT_005292e4;
      *(undefined4 *)(lVar9 + 0x48) = 0;
      uVar10 = 3;
      if (iVar4 == 0) {
        uVar10 = 1;
      }
      iVar4 = FUN_004452f0(0xffffffff,&local_84,uVar10);
      if (iVar4 != 0) goto LAB_004aa7f8;
      FUN_00419cb0(auStack_80);
      FUN_00419aa8(2,auStack_80);
      while ((*(int *)(lVar9 + 0x48) == 0 && (*(int *)(lVar9 + 0x4c) == 0))) {
        FUN_00419b68(auStack_80);
      }
      FUN_00419aa8(2,auStack_80,0);
    } while (*(int *)(lVar9 + 0x48) != 0);
    lVar9 = 0;
  }
  else {
    bVar2 = param_1 == 0 | 2;
    if (DAT_005292e4 == 0) {
      bVar2 = param_1 == 0;
    }
    iVar4 = FUN_004452f0(0xffffffff,&local_84,bVar2);
LAB_004aa7f8:
    lVar9 = 0;
    if (0 < iVar4) {
      for (lVar6 = DAT_00526e48; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x28)) {
        if (*(char *)(lVar6 + 0x20) != '\x02') {
          cVar7 = '\x02';
          piVar8 = *(int **)(lVar6 + 0x10);
          lVar9 = 0;
          piVar1 = piVar8 + (ulong)*(uint *)(lVar6 + 0x1c) * 4;
          do {
            if (iVar4 == *piVar8) {
              piVar8[1] = local_84;
              lVar9 = lVar6;
            }
            uVar3 = piVar8[1];
            if (uVar3 == 0xffffffff || cVar7 == '\0') {
              cVar7 = '\0';
            }
            else if ((uVar3 & 0xff) == 0x7f) {
              cVar7 = '\x01';
              *(uint *)(lVar6 + 0x18) = uVar3;
            }
            piVar8 = piVar8 + 4;
          } while (piVar8 < piVar1);
          if (lVar9 != 0) {
            if (((cVar7 != '\0') &&
                (*(byte *)(lVar9 + 0x21) = *(byte *)(lVar9 + 0x21) | 0x10,
                cVar7 != *(char *)(lVar9 + 0x20))) &&
               (*(char *)(lVar9 + 0x20) = cVar7, cVar7 == '\x01')) {
              FUN_004a7854(lVar9,0);
            }
            goto LAB_004aa8e4;
          }
        }
      }
      lVar9 = 0;
      if ((char)local_84 != '\x7f') {
        DAT_005292c0 = DAT_005292c0 + -1;
      }
    }
  }
LAB_004aa8e4:
  FUN_004a8358();
  if ((lVar9 != 0 && lVar9 == param_2) && (iVar5 = FUN_004aa654(auStack_80,local_84,1), iVar5 != 0))
  {
    auStack_80[iVar5] = 10;
    auStack_80[iVar5 + 1] = 0;
    FUN_004aa430(auStack_80);
  }
  return iVar4;
}

