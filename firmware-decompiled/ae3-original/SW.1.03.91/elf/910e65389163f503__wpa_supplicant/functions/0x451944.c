// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x120 处的操作。
// rea decompile_all
// name: FUN_00451944
// address: 0x451944
// body: available
// range: 0x451944-0x451b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00451944(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_8;
  
  local_8 = 0;
  FUN_004161dc(2,"WPS:  * Public Key");
  FUN_00417154(param_1[0x1c]);
  param_1[0x1c] = 0;
  if ((((short)param_1[0x2c] == 0) || (*(long *)(*param_1 + 0x128) == 0)) ||
     (*(long *)(*param_1 + 0x120) == 0)) {
    FUN_004161dc(2,"WPS: Generate new DH keys");
    FUN_00486f18(param_1[0x66]);
    lVar1 = FUN_00486ba8(param_1 + 0x1c,&local_8);
    param_1[0x66] = lVar1;
    local_8 = FUN_00417320(local_8,0xc0);
  }
  else {
    FUN_004161dc(2,"WPS: Using pre-configured DH keys");
    if (*(long *)(*param_1 + 0x130) == 0) {
      FUN_004161dc(2,"WPS: wps->wps->dh_pubkey == NULL");
      return 0xffffffff;
    }
    lVar1 = FUN_004171fc(*(undefined8 *)(*param_1 + 0x128));
    param_1[0x1c] = lVar1;
    lVar1 = *param_1;
    param_1[0x66] = *(long *)(lVar1 + 0x120);
    *(undefined8 *)(lVar1 + 0x120) = 0;
    local_8 = FUN_004171fc(*(undefined8 *)(lVar1 + 0x130));
  }
  if (((param_1[0x66] == 0) || (lVar1 = param_1[0x1c], lVar1 == 0)) || (local_8 == 0)) {
    FUN_004161dc(2,"WPS: Failed to initialize Diffie-Hellman handshake");
    FUN_0041711c(local_8);
    return 0xffffffff;
  }
  FUN_004162d4(2,"WPS: DH Private Key",*(undefined8 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 8));
  if (local_8 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(local_8 + 8);
    uVar2 = *(undefined8 *)(local_8 + 0x10);
  }
  FUN_004162a8(2,"WPS: DH own Public Key",uVar2,uVar3);
  FUN_004518b0(param_2,0x1032);
  FUN_004518b0(param_2,*(undefined2 *)(local_8 + 8));
  FUN_00451938(param_2,*(undefined8 *)(local_8 + 0x10),*(undefined8 *)(local_8 + 8));
  if ((int)param_1[1] == 0) {
    FUN_0041711c(param_1[0x1d]);
    param_1[0x1d] = local_8;
    return 0;
  }
  FUN_0041711c(param_1[0x1e]);
  param_1[0x1e] = local_8;
  return 0;
}

