// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_002139f0
// address: 0x2139f0
// body: available
// range: 0x2139f0-0x213b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002139f0(uint param_1,uint param_2,undefined8 *param_3,int *param_4,ulong *param_5,
                  int *param_6)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  uint uVar3;
  ulong uVar4;
  
  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    if ((param_1 & param_2) != 0) {
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = &DAT_002c7798;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = 0;
      }
      if (param_5 != (ulong *)0x0) {
        *param_5 = (ulong)&DAT_002c7798;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = 0;
      }
      return 0x44;
    }
    uVar3 = pEVar2->err_line[0xc];
    if (pEVar2->err_line[0xd] != uVar3) {
      if (param_2 == 0) {
        uVar3 = pEVar2->err_line[0xd] + 1;
        uVar1 = -uVar3;
        uVar3 = uVar3 & 0xf;
        if (-1 < (int)uVar1) {
          uVar3 = -(uVar1 & 0xf);
        }
      }
      uVar4 = pEVar2->err_buffer[(long)(int)uVar3 + -2];
      if (param_1 != 0) {
        pEVar2->err_line[0xd] = uVar3;
        pEVar2->err_buffer[(long)(int)uVar3 + -2] = 0;
      }
      if (param_3 != (undefined8 *)0x0 && param_4 != (int *)0x0) {
        if (pEVar2->err_file[(long)(int)uVar3 + -2] == (char *)0x0) {
          *param_3 = &DAT_002c1c5c;
          *param_4 = 0;
        }
        else {
          *param_3 = pEVar2->err_file[(long)(int)uVar3 + -2];
          *param_4 = pEVar2->err_line[(long)(int)uVar3 + -4];
        }
      }
      if (param_5 == (ulong *)0x0) {
        if (param_1 == 0) {
          return uVar4;
        }
        if ((pEVar2->err_data_flags[(long)(int)uVar3 + -4] & 1U) != 0) {
          CRYPTO_free((void *)pEVar2->err_buffer[(long)(int)uVar3 + 0xe]);
          pEVar2->err_buffer[(long)(int)uVar3 + 0xe] = 0;
        }
        pEVar2->err_data_flags[(long)(int)uVar3 + -4] = 0;
        return uVar4;
      }
      if (pEVar2->err_buffer[(long)(int)uVar3 + 0xe] != 0) {
        *param_5 = pEVar2->err_buffer[(long)(int)uVar3 + 0xe];
        if (param_6 == (int *)0x0) {
          return uVar4;
        }
        *param_6 = pEVar2->err_data_flags[(long)(int)uVar3 + -4];
        return uVar4;
      }
      *param_5 = (ulong)&DAT_002c7798;
      if (param_6 == (int *)0x0) {
        return uVar4;
      }
      *param_6 = 0;
      return uVar4;
    }
  }
  return 0;
}

