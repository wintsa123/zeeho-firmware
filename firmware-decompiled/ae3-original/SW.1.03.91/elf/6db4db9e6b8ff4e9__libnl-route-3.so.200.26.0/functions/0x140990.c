// 功能：功能未能确认；可见对 nla_parse、nla_memcpy 的调用。
// rea decompile_all
// name: FUN_00140990
// address: 0x140990
// body: available
// range: 0x140990-0x140adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00140990(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_30 [8];
  long local_28;
  long local_18;
  long local_10;
  
  uVar3 = **(ulong **)(param_1 + 0x80);
  if (uVar3 < 0x18) {
    iVar1 = -7;
  }
  else {
    puVar2 = (undefined4 *)(*(ulong **)(param_1 + 0x80))[1];
    iVar1 = (int)uVar3 + -0x18;
    *param_2 = *puVar2;
    param_2[1] = puVar2[1];
    param_2[2] = puVar2[2];
    param_2[3] = puVar2[3];
    param_2[4] = puVar2[4];
    param_2[5] = puVar2[5];
    param_2[6] = 0x3f;
    if (0 < iVar1) {
      iVar1 = nla_parse(auStack_30,5,puVar2 + 6,iVar1,&DAT_0016b8d8);
      if (iVar1 < 0) {
        free(param_2);
        return iVar1;
      }
      if (local_28 != 0) {
        nla_memcpy(&local_40,local_28,0xc);
        param_2[7] = local_40;
        param_2[8] = local_3c;
        param_2[9] = local_38;
        param_2[6] = param_2[6] | 0x1c0;
      }
      if (local_18 != 0) {
        nla_memcpy(&local_40,local_18,8);
        param_2[10] = local_40;
        param_2[0xb] = local_3c;
        param_2[6] = param_2[6] | 0x600;
      }
      if (local_10 != 0) {
        nla_memcpy(&local_40,local_10,8);
        param_2[0xc] = local_40;
        param_2[0xd] = local_3c;
        param_2[6] = param_2[6] | 0x1800;
      }
      *(undefined8 *)(param_2 + 0xe) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}

