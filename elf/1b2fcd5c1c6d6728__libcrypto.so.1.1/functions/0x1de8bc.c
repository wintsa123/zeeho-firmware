// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: EC_POINT_oct2point
// address: 0x1de8bc
// body: available
// range: 0x1de8bc-0x1de96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de954 to 0x20a808 FUN_0020a808 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de95c to 0x1d53bc FUN_001d53bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_POINT_oct2point(EC_GROUP *group,EC_POINT *p,uchar *buf,size_t len,BN_CTX *ctx)

{
  int iVar1;
  int line;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar2 = *(uint **)group;
  if ((*(long *)(puVar2 + 0x2a) == 0) && ((*puVar2 & 1) == 0)) {
    line = 0x6a;
    iVar1 = 0x42;
  }
  else {
    iVar1 = FUN_001de700(p,group);
    if (iVar1 != 0) {
      if ((*puVar2 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x001de96c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*UNRECOVERED_JUMPTABLE)(group,p,buf,len);
        return iVar1;
      }
      if (puVar2[1] == 0x196) {
        iVar1 = FUN_0020a808();
        return iVar1;
      }
      iVar1 = FUN_001d53bc(group,p);
      return iVar1;
    }
    line = 0x6e;
    iVar1 = 0x65;
  }
  ERR_put_error(0x10,0x7a,iVar1,"crypto/ec/ec_oct.c",line);
  return 0;
}

