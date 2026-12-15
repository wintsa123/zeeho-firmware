// 功能：功能未能确认；检查 uVar4 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0016fa30
// address: 0x16fa30
// body: available
// range: 0x16fa30-0x16fb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016fa30(long param_1,ulong param_2,uint *param_3,ulong *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar4 = (ulong)*param_3;
  uVar6 = *param_4;
LAB_0016fa40:
  uVar3 = (uint)uVar4;
  if (param_2 <= uVar6) {
LAB_0016fac8:
    *param_3 = uVar3;
    *param_4 = uVar6;
    return uVar4 >> 3 & 1;
  }
  bVar1 = *(byte *)(param_1 + uVar6);
  if (bVar1 == 0x30) {
    uVar5 = 8;
  }
  else if (bVar1 < 0x31) {
    if (bVar1 == 0x2d) {
      uVar5 = 0x84;
    }
    else if (bVar1 == 0x2e) {
      uVar5 = 0x10;
    }
    else {
      if (bVar1 != 0x2b) goto LAB_0016fac8;
      uVar5 = 4;
    }
  }
  else {
    if (bVar1 != 0x45) {
      if (bVar1 < 0x46) {
        if (bVar1 < 0x3a) {
          uVar5 = 0x108;
          goto LAB_0016fa74;
        }
        goto LAB_0016fac8;
      }
      if (bVar1 != 0x65) goto LAB_0016fac8;
    }
    uVar5 = 0x20;
  }
LAB_0016fa74:
  uVar2 = uVar3 & 3 | uVar5 & 0x3c;
  if (uVar2 == 9) {
    uVar3 = uVar3 | 0x40;
  }
  else {
    if (9 < uVar2) {
      if (uVar2 == 0x10) {
        if ((uVar3 >> 4 & 1) != 0) goto LAB_0016fac8;
        uVar2 = uVar3 & 0x1c0 | 1;
        if ((uVar4 & 8) != 0) {
          uVar2 = uVar3;
        }
        uVar4 = (ulong)(uVar5 | uVar2);
      }
      else if (uVar2 < 0x11) {
        if (uVar2 != 10) goto LAB_0016fac8;
        uVar4 = (ulong)(uVar3 | 0x48);
      }
      else {
        if (((uVar2 != 0x20) && (uVar2 != 0x21)) || ((uVar3 >> 3 & 1) == 0)) goto LAB_0016fac8;
        uVar4 = (ulong)(uVar3 & 0x1c0 | 2);
      }
      goto LAB_0016fb64;
    }
    if (uVar2 == 6) {
      if ((uVar4 & 0x3c) != 0) goto LAB_0016fac8;
      uVar4 = (ulong)(uVar3 | 4);
      goto LAB_0016fb64;
    }
    if (uVar2 != 8) {
      if ((uVar2 == 4) && ((uVar4 & 0x3c) == 0)) goto LAB_0016faac;
      goto LAB_0016fac8;
    }
    if ((uVar3 >> 4 & 1) != 0) {
      uVar3 = uVar3 & 0x1c0 | 0x11;
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_0016faac:
  uVar4 = (ulong)(uVar3 | uVar5);
LAB_0016fb64:
  uVar6 = uVar6 + 1;
  goto LAB_0016fa40;
}

