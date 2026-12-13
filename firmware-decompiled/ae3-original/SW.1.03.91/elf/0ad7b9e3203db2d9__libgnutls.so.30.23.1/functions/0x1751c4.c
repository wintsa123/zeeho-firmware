// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001751c4
// address: 0x1751c4
// body: available
// range: 0x1751c4-0x1752f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001751c4(long param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = FUN_00174ffc();
  if ((long)uVar2 < 1) {
    if (uVar2 == 0) goto LAB_001752cc;
    if (_gnutls_log_level < 3) goto LAB_00175250;
    uVar3 = 0x95;
  }
  else {
    local_70 = param_1 + 0x18f8;
    local_68 = 0x40;
    iVar1 = FUN_001750a0(uVar2,&local_70,&local_40);
    if (-1 < iVar1) {
      if (*(code **)(param_1 + 0x1960) != (code *)0x0) {
        local_58 = 0x40;
        local_60 = param_1 + 0x1878;
        local_48 = 0x40;
        local_50 = &local_40;
        (**(code **)(param_1 + 0x1960))(&local_60,&local_50,uVar2);
      }
      *(ulong *)(param_1 + 0x1950) = uVar2;
      *(undefined8 *)(param_1 + 0x1878) = local_40;
      *(undefined8 *)(param_1 + 0x1880) = uStack_38;
      *(undefined8 *)(param_1 + 0x1888) = local_30;
      *(undefined8 *)(param_1 + 0x1890) = uStack_28;
      *(undefined8 *)(param_1 + 0x1898) = local_20;
      *(undefined8 *)(param_1 + 0x18a0) = uStack_18;
      *(undefined8 *)(param_1 + 0x18a8) = local_10;
      *(undefined8 *)(param_1 + 0x18b0) = uStack_8;
      *(undefined1 *)(param_1 + 0x1958) = 1;
LAB_001752cc:
      uVar2 = 0;
      goto LAB_00175250;
    }
    uVar2 = 0xffffffc8;
    if (_gnutls_log_level < 3) goto LAB_00175250;
    uVar3 = 0x8a;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","stek.c","rotate",uVar3);
LAB_00175250:
  return uVar2 & 0xffffffff;
}

