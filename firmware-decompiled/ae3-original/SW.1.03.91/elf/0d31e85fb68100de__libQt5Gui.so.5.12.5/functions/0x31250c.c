// 功能：功能未能确认；可见对 QGuiApplicationPrivate::colorProfileForA8Text 的调用。
// rea decompile_all
// name: FUN_0031250c
// address: 0x31250c
// body: available
// range: 0x31250c-0x312787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031250c(long param_1,int param_2,int param_3,ulong *param_4,long param_5,int param_6,
                 int param_7,int param_8,long param_9,char param_10)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong local_10;
  undefined8 local_8;
  
  uVar9 = FUN_0023e0bc(param_4);
  if ((*param_4 & 0xffff000000000000) != 0) {
    uVar6 = *(uint *)(param_1 + 0x28);
    if (param_10 == '\0') {
      lVar10 = 0;
    }
    else {
      lVar10 = QGuiApplicationPrivate::colorProfileForA8Text();
    }
    local_10 = *param_4;
    if (lVar10 != 0) {
      if ((local_10 & 0xffff000000000000) == 0xffff000000000000) {
        local_10 = FUN_00316268(lVar10);
      }
      else {
        uVar11 = FUN_0023e180(&local_10);
        local_8 = FUN_00316268(lVar10,uVar11);
        local_10 = FUN_0023e114(&local_8);
      }
    }
    if (param_9 == 0) {
      lVar13 = *(long *)(param_1 + 0x30) +
               (long)param_3 * (long)*(int *)(param_1 + 0x28) + (long)param_2 * 4;
      while (param_7 = param_7 + -1, param_7 != -1) {
        for (lVar16 = 0; (int)lVar16 < param_6; lVar16 = lVar16 + 1) {
          FUN_003123c8(lVar13 + lVar16 * 4,*(undefined1 *)(param_5 + lVar16),local_10,uVar9,lVar10);
        }
        lVar13 = lVar13 + ((long)((ulong)uVar6 << 0x20) >> 0x22) * 4;
        param_5 = param_5 + param_8;
      }
    }
    else {
      iVar3 = param_7 + param_3;
      if (*(int *)(param_1 + 0x24) < param_7 + param_3) {
        iVar3 = *(int *)(param_1 + 0x24);
      }
      iVar4 = param_3;
      if (param_3 < 0) {
        iVar4 = 0;
      }
      FUN_0032bd00(param_9);
      param_5 = param_5 + ((long)((iVar4 - param_3) * param_8) - (long)param_2);
      for (lVar13 = 0; iVar4 + (int)lVar13 < iVar3; lVar13 = lVar13 + 1) {
        iVar8 = *(int *)(param_1 + 0x28);
        lVar14 = *(long *)(param_1 + 0x30);
        piVar2 = (int *)(*(long *)(param_9 + 8) + (iVar4 + lVar13) * 0x10);
        for (lVar16 = 0; (int)lVar16 < *piVar2; lVar16 = lVar16 + 1) {
          lVar12 = *(long *)(piVar2 + 2);
          sVar7 = *(short *)(lVar12 + lVar16 * 8);
          iVar5 = (int)sVar7;
          if (sVar7 < param_2) {
            iVar5 = param_2;
          }
          iVar1 = (uint)*(ushort *)(lVar12 + lVar16 * 8 + 2) + (int)sVar7;
          lVar12 = (long)iVar5;
          if (param_6 + param_2 < iVar1) {
            iVar1 = param_6 + param_2;
          }
          lVar15 = lVar14 + (long)iVar8 * (iVar4 + lVar13) + (long)iVar5 * 4;
          for (; (int)lVar12 < iVar1; lVar12 = lVar12 + 1) {
            FUN_003123c8(lVar15,*(undefined1 *)(param_5 + lVar12),local_10,uVar9,lVar10);
            lVar15 = lVar15 + 4;
          }
        }
        param_5 = param_5 + param_8;
      }
    }
  }
  return;
}

