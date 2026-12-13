// 功能：功能未能确认；可见对 compressBound、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_00409a4c
// address: 0x409a4c
// body: available
// range: 0x409a4c-0x409b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00409a4c(undefined8 param_1,undefined4 param_2,long *param_3,undefined4 *param_4,
            undefined8 *param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  uVar2 = compressBound();
  lVar4 = sqlite3_malloc();
  if (lVar4 == 0) {
    uVar1 = 7;
  }
  else {
    local_4 = 0;
    local_64 = 0;
    uStack_5c = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_34 = 0;
    uStack_2c = 0;
    local_24 = 0;
    uStack_1c = 0;
    local_14 = 0;
    uStack_c = 0;
    uStack_58 = (undefined4)lVar4;
    local_54 = (undefined4)((ulong)lVar4 >> 0x20);
    local_70 = param_1;
    local_68 = param_2;
    uStack_50 = uVar2;
    deflateInit2_(&local_70,9,8,0xfffffff1,8,0,"1.2.11",0x70);
    iVar3 = deflate(&local_70,4);
    uVar1 = iVar3 != 1;
    if ((bool)uVar1) {
      sqlite3_free(lVar4);
      uVar5 = sqlite3_mprintf("zipfile: deflate() error");
      *param_5 = uVar5;
    }
    else {
      *param_3 = lVar4;
      *param_4 = uStack_48;
    }
    deflateEnd(&local_70);
  }
  return uVar1;
}

