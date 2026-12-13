// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_00125a74
// address: 0x125a74
// body: available
// range: 0x125a74-0x125c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x125b70 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00125a74(undefined8 *param_1,int param_2,void *param_3,ulong param_4,undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined8 uVar7;
  size_t __n;
  ulong __n_00;
  ulong local_78;
  size_t local_70;
  undefined1 auStack_68 [104];
  
  local_78 = (ulong)(param_2 + 7U >> 3);
  local_70 = 100;
  uVar2 = FUN_0011fe00(param_5);
  __n_00 = (ulong)uVar2;
  iVar3 = FUN_0011fffc(param_5,10,auStack_68,&local_70);
  if (iVar3 == 0) {
    if (__n_00 == param_4) {
      if ((__n_00 != 0) && (local_70 + 4 + __n_00 <= local_78)) {
        puVar5 = (undefined2 *)FUN_0010ef94();
        if (puVar5 == (undefined2 *)0x0) {
          iVar3 = gpg_err_code_from_syserror();
          return iVar3;
        }
        *puVar5 = 0x100;
        iVar3 = ((int)local_78 + -3) - (uVar2 + (int)local_70);
        if (iVar3 < 2) {
          pcVar6 = "i > 1";
          uVar7 = 0x12f;
        }
        else {
          __n = (size_t)iVar3;
          memset(puVar5 + 1,0xff,__n);
          *(undefined1 *)((long)puVar5 + __n + 2) = 0;
          memcpy((void *)((long)puVar5 + __n + 3),auStack_68,local_70);
          lVar1 = __n + 3 + local_70;
          memcpy((void *)((long)puVar5 + lVar1),param_3,__n_00);
          if (local_78 == __n_00 + lVar1) {
            iVar3 = FUN_00165974(param_1,5,puVar5,local_78,&local_78);
            if ((iVar3 == 0) && (iVar4 = FUN_0010fc48(1), iVar4 != 0)) {
              FUN_0010e1fc("PKCS#1 block type 1 encoded data",*param_1);
            }
            FUN_0010f0e4(puVar5);
            return iVar3;
          }
          pcVar6 = "n == nframe";
          uVar7 = 0x137;
        }
                    /* WARNING: Subroutine does not return */
        FUN_0010dd34(pcVar6,"rsa-common.c",uVar7,"_gcry_rsa_pkcs1_encode_for_sig");
      }
      iVar3 = 0x42;
    }
    else {
      iVar3 = 0x46;
    }
  }
  else {
    iVar3 = 0x45;
  }
  return iVar3;
}

