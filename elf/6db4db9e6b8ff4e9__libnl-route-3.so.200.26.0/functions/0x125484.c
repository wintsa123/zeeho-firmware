// 功能：功能未能确认；可见对 nla_is_nested、nla_len 的调用。
// rea decompile_all
// name: FUN_00125484
// address: 0x125484
// body: available
// range: 0x125484-0x125613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00125484(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  
  iVar3 = nla_is_nested(param_2);
  if (iVar3 == 0) {
    iVar3 = 0;
    iVar4 = nla_len(param_2);
    if (iVar4 < 1) {
      iVar3 = -8;
    }
    else {
      uVar1 = nla_get_u8(param_2);
      *param_3 = uVar1;
      *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 1;
    }
  }
  else {
    iVar3 = nla_parse_nested(auStack_e0,0x1b,param_2,&DAT_00169b18);
    if (-1 < iVar3) {
      param_3[1] = param_3[1] | 1;
      if (local_d8 != 0) {
        uVar1 = nla_get_u8();
        *param_3 = uVar1;
        *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 1;
      }
      if (local_d0 != 0) {
        uVar2 = nla_get_u16();
        *(undefined2 *)(param_3 + 4) = uVar2;
        *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 2;
      }
      if (local_c8 != 0) {
        uVar5 = nla_get_u32();
        *(undefined4 *)(param_3 + 8) = uVar5;
        *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 4;
      }
      FUN_0012543c(param_1,auStack_e0,4,1);
      iVar3 = 0;
      FUN_0012543c(param_1,auStack_e0,5,2);
      FUN_0012543c(param_1,auStack_e0,6,4);
      FUN_0012543c(param_1,auStack_e0,7,8);
      FUN_0012543c(param_1,auStack_e0,9,0x10);
      FUN_0012543c(param_1,auStack_e0,8,0x20);
      FUN_0012543c(param_1,auStack_e0,0xb,0x40);
    }
  }
  return iVar3;
}

