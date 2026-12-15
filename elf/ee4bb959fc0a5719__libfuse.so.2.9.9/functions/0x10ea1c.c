// 功能：功能未能确认；可见对 fuse_fs_create、fuse_fs_release 的调用。
// rea decompile_all
// name: FUN_0010ea1c
// address: 0x10ea1c
// body: available
// range: 0x10ea1c-0x10eb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ea1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                 undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [160];
  
  lVar2 = FUN_00109e68();
  iVar1 = FUN_00109f5c(lVar2,param_2,param_3,&local_110,0);
  if (iVar1 != 0) goto LAB_0010eb60;
  FUN_0010a260(*(undefined4 *)(lVar2 + 0xfc),param_1,auStack_e0);
  if ((param_4 & 0xf000) == 0x8000) {
    local_104 = 0;
    uStack_fc = 0;
    local_f4 = 0;
    uStack_ec = 0;
    local_108 = 0xc1;
    local_e4 = 0;
    iVar1 = fuse_fs_create(*(undefined8 *)(lVar2 + 0x118),local_110,param_4,&local_108);
    if (iVar1 == 0) {
      iVar1 = FUN_0010b364(lVar2,param_2,param_3,local_110,auStack_a0,&local_108);
      fuse_fs_release(*(undefined8 *)(lVar2 + 0x118),local_110,&local_108);
    }
    if (iVar1 == -0x26) goto LAB_0010ea90;
  }
  else {
LAB_0010ea90:
    iVar1 = fuse_fs_mknod(*(undefined8 *)(lVar2 + 0x118),local_110,param_4,param_5);
    if (iVar1 == 0) {
      iVar1 = FUN_0010b364(lVar2,param_2,param_3,local_110,auStack_a0,0);
    }
  }
  FUN_0010939c(lVar2,param_1,auStack_e0);
  FUN_00109de0(lVar2,param_2,local_110);
LAB_0010eb60:
  FUN_0010ad18(param_1,auStack_a0,iVar1);
  return;
}

