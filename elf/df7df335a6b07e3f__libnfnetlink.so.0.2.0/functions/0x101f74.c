// 功能：功能未能确认；可见对 time、__assert_fail 的调用。
// rea decompile_all
// name: nfnl_fill_hdr
// address: 0x101f74
// body: available
// range: 0x101f74-0x102063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101fa8 to 0x1018b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nfnl_fill_hdr(long *param_1,int *param_2,int param_3,undefined1 param_4,uint param_5,
                  ushort param_6,undefined2 param_7)

{
  int iVar1;
  byte bVar2;
  char *__assertion;
  time_t tVar3;
  long lVar4;
  uint uVar5;
  
  if (param_1 == (long *)0x0) {
    __assertion = "ssh";
    uVar5 = 0x1bb;
  }
  else {
    if (param_2 != (int *)0x0) {
      lVar4 = *param_1;
      *param_2 = param_3 + 0x14;
      bVar2 = *(byte *)((long)param_1 + 0xc);
      *(undefined2 *)((long)param_2 + 6) = param_7;
      uVar5 = *(uint *)(lVar4 + 0x2c);
      *(ushort *)(param_2 + 1) = param_6 | (ushort)bVar2 << 8;
      param_2[3] = 0;
      if ((uVar5 & 1) == 0) {
        param_2[2] = 0;
      }
      else {
        iVar1 = *(int *)(lVar4 + 0x20) + 1;
        *(int *)(lVar4 + 0x20) = iVar1;
        param_2[2] = iVar1;
        if (iVar1 == 0) {
          tVar3 = time((time_t *)0x0);
          *(int *)(*param_1 + 0x20) = (int)tVar3;
          param_2[2] = (int)tVar3;
        }
      }
      *(undefined1 *)(param_2 + 4) = param_4;
      *(undefined1 *)((long)param_2 + 0x11) = 0;
      *(ushort *)((long)param_2 + 0x12) =
           (ushort)(param_5 >> 8) & 0xff | (ushort)((param_5 & 0xff) << 8);
      return;
    }
    __assertion = "nlh";
    uVar5 = 0x1bc;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libnfnetlink.c",uVar5,"nfnl_fill_hdr");
}

