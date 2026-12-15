// 功能：功能未能确认；可见对 DES_set_key、DES_ecb_encrypt 的调用。
// rea decompile_all
// name: FUN_00485e94
// address: 0x485e94
// body: available
// range: 0x485e94-0x485f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00485e94(const_DES_cblock *param_1,long param_2,DES_cblock *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uchar auStack_88 [7];
  byte local_81;
  DES_key_schedule DStack_80;
  
  lVar4 = 0;
  uVar2 = 0;
  do {
    bVar1 = *(byte *)(param_2 + lVar4);
    uVar3 = (uint)lVar4;
    (*(const_DES_cblock *)auStack_88)[lVar4] =
         (byte)((int)(uint)bVar1 >> (uVar3 & 0x1f)) | (byte)uVar2 | 1;
    lVar4 = lVar4 + 1;
    uVar3 = (uint)bVar1 << (ulong)(7 - uVar3 & 0x1f);
    uVar2 = uVar3 & 0xff;
  } while (lVar4 != 7);
  local_81 = (byte)uVar3 | 1;
  DES_set_key((const_DES_cblock *)auStack_88,&DStack_80);
  DES_ecb_encrypt(param_1,param_3,&DStack_80,1);
  return 0;
}

