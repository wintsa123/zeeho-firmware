// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// rea decompile_all
// name: FUN_0012919c
// address: 0x12919c
// body: available
// range: 0x12919c-0x129337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0012919c(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_48 [8];
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (2 < _nl_debug) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(_stderr,"DBG<3>%20s:%-4u %s: Parsing CAN link info\n","lib/route/link/can.c",0x60,
            "can_parse");
    *piVar3 = iVar1;
  }
  uVar4 = nla_parse_nested(auStack_48,8,param_2,&DAT_00169ef8);
  if ((-1 < (int)uVar4) && (uVar4 = FUN_00129134(param_1), -1 < (int)uVar4)) {
    puVar5 = *(undefined4 **)(param_1 + 0x440);
    if (local_28 != 0) {
      uVar2 = nla_get_u32();
      *puVar5 = uVar2;
      puVar5[0x1b] = puVar5[0x1b] | 8;
    }
    if (local_10 != 0) {
      uVar2 = nla_get_u32();
      puVar5[1] = uVar2;
      puVar5[0x1b] = puVar5[0x1b] | 0x40;
    }
    if (local_18 != 0) {
      uVar2 = nla_get_u32();
      puVar5[2] = uVar2;
      puVar5[0x1b] = puVar5[0x1b] | 0x20;
    }
    if (local_20 != 0) {
      nla_memcpy(puVar5 + 3,local_20,8);
      puVar5[0x1b] = puVar5[0x1b] | 0x10;
    }
    if (local_40 != 0) {
      nla_memcpy(puVar5 + 5,local_40,0x20);
      puVar5[0x1b] = puVar5[0x1b] | 1;
    }
    if (local_38 != 0) {
      nla_memcpy(puVar5 + 0xd,local_38,0x30);
      puVar5[0x1b] = puVar5[0x1b] | 2;
    }
    if (local_30 != 0) {
      nla_memcpy(puVar5 + 0x19,local_30,4);
      puVar5[0x1b] = puVar5[0x1b] | 4;
    }
    if (local_8 != 0) {
      nla_memcpy(puVar5 + 0x1a,local_8,4);
      puVar5[0x1b] = puVar5[0x1b] | 0x80;
    }
    uVar4 = 0;
  }
  return uVar4;
}

