// 功能：功能未能确认；可见对 EVP_MD_size、memcpy 的调用。
// rea decompile_all
// name: FUN_00157750
// address: 0x157750
// body: available
// range: 0x157750-0x157847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00157750(long param_1,int param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  EVP_MD *md;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_40 [64];
  
  md = (EVP_MD *)FUN_0012d974();
  iVar1 = EVP_MD_size(md);
  __dest = (void *)(param_1 + 0x334);
  if (*(int *)(param_1 + 0x38) == param_2) {
    __dest = (void *)(param_1 + 0x374);
  }
  if (param_2 == 0) {
    lVar4 = param_1 + 0x440;
    uVar5 = *(undefined8 *)(param_1 + 0x438);
    FUN_001223b0(param_1 + 0x818);
  }
  else {
    *(undefined4 *)(param_1 + 0x7c) = 1;
    lVar4 = param_1 + 0x470;
    uVar5 = *(undefined8 *)(param_1 + 0x468);
    FUN_001223b8();
  }
  uVar3 = FUN_0012d974(param_1);
  iVar2 = FUN_0015695c(param_1,param_2,uVar3,*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x278),
                       __dest,0,"traffic upd",0xb,auStack_40,lVar4,uVar5);
  if (iVar2 != 0) {
    memcpy(__dest,auStack_40,(long)iVar1);
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  OPENSSL_cleanse(auStack_40,0x40);
  return iVar2 != 0;
}

