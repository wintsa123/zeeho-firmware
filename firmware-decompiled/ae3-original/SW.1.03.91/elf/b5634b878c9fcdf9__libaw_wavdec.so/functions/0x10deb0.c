// 功能：功能未能确认；可见对 calloc、gsm610IsValidFormat 的调用。
// rea decompile_all
// name: gsm610Init
// address: 0x10deb0
// body: available
// range: 0x10deb0-0x10dfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * gsm610Init(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *__ptr;
  
  __ptr = calloc(0x2fa,1);
  if (__ptr == (undefined2 *)0x0) {
    __ptr = (undefined2 *)0x0;
  }
  else {
    uVar3 = param_1[1];
    uVar4 = param_1[6];
    uVar5 = param_1[7];
    uVar6 = param_1[8];
    uVar7 = param_1[9];
    uVar1 = *(undefined4 *)(param_1 + 2);
    uVar2 = *(undefined4 *)(param_1 + 4);
    *__ptr = *param_1;
    __ptr[1] = uVar3;
    __ptr[6] = uVar4;
    __ptr[7] = uVar5;
    __ptr[8] = uVar6;
    __ptr[9] = uVar7;
    *(undefined4 *)(__ptr + 2) = uVar1;
    *(undefined4 *)(__ptr + 4) = uVar2;
    iVar9 = gsm610IsValidFormat();
    if (iVar9 == 0) {
      free(__ptr);
      __ptr = (undefined2 *)0x0;
    }
    else {
      __ptr[10] = 1;
      __ptr[0xb] = __ptr[1];
      __ptr[0x11] = 0x10;
      uVar8 = 2 << (ulong)((ushort)__ptr[1] >> 1 & 0x1f);
      __ptr[0x10] = (short)uVar8;
      *(int *)(__ptr + 0xc) = *(int *)(__ptr + 2);
      *(uint *)(__ptr + 0xe) = (uVar8 & 0xffff) * *(int *)(__ptr + 2);
      gsm610Reset(__ptr + 0x36);
      *(undefined4 *)(__ptr + 0x12) = 0x20;
      *(undefined2 **)(__ptr + 0x14) = __ptr;
      *(undefined2 **)(__ptr + 0x18) = __ptr + 10;
      *(undefined2 **)(__ptr + 0x1e) = __ptr + 0x36;
      *(undefined4 *)(__ptr + 0x22) = 0x28;
      *(uint *)(__ptr + 0x2e) = (uint)(ushort)__ptr[9] * 2 * (uint)(ushort)__ptr[0xb];
    }
  }
  return __ptr;
}

