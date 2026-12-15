// 功能：功能未能确认；可见对 strlen、writex 的调用。
// rea decompile_all
// name: sync_ls
// address: 0x2c9fe8
// body: available
// range: 0x2c9fe8-0x2ca133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* sync_ls(int, char const*, void (*)(unsigned int, unsigned int, unsigned int, char const*, void*),
   void*) */

undefined4
sync_ls(int param_1,char *param_2,_func_void_uint_uint_uint_char_ptr_void_ptr *param_3,void *param_4
       )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int local_120;
  uint local_11c;
  uint uStack_118;
  uint local_114;
  int local_110;
  char acStack_108 [264];
  
  sVar4 = strlen(param_2);
  uVar1 = (uint)sVar4;
  if ((int)uVar1 < 0x401) {
    local_120 = 0x5453494c;
    local_11c = uVar1;
    iVar2 = writex(param_1,&local_120,8);
    if ((iVar2 == 0) && (iVar2 = writex(param_1,param_2,(long)(int)uVar1), iVar2 == 0)) {
      while( true ) {
        iVar3 = readx(param_1,&local_120,0x14);
        iVar2 = local_110;
        if (iVar3 != 0) break;
        if (local_120 == 0x454e4f44) {
          return 0;
        }
        if (((local_120 != 0x544e4544) || (0x100 < local_110)) ||
           (iVar3 = readx(param_1,acStack_108,(long)local_110), iVar3 != 0)) break;
        acStack_108[iVar2] = '\0';
        (*param_3)(local_11c,uStack_118,local_114,acStack_108,param_4);
      }
    }
  }
  close(param_1);
  return 0xffffffff;
}

