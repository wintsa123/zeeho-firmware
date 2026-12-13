// 功能：功能未能确认；可见对 gethostname、geteuid 的调用。
// rea decompile_all
// name: authunix_create_default
// address: 0x1f20b0
// body: available
// range: 0x1f20b0-0x1f2213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1f2210 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authunix_create_default(void)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  __uid_t __uid;
  __gid_t __gid;
  uint __size;
  ulong __size_00;
  __gid_t *__list;
  AUTH *pAVar9;
  undefined1 auStack_1d0 [128];
  char acStack_100 [255];
  undefined1 local_1;
  
  iVar8 = gethostname(acStack_100,0xff);
  if (iVar8 != -1) {
    local_1 = 0;
    __uid = geteuid();
    __gid = getegid();
    puVar3 = PTR_00246e40;
    lVar1 = tpidr_el0;
    bVar5 = false;
    puVar7 = auStack_1d0 + 0x80;
    while( true ) {
      __size = getgroups(0,(__gid_t *)0x0);
      __size_00 = -(ulong)(__size >> 0x1f) & 0xfffffffc00000000 | (ulong)__size << 2;
      if ((bool)(__size < 0x100 & (bVar5 ^ 1U))) {
        lVar2 = -(__size_00 + 0x1e & 0xfffffffffffffff0);
        puVar6 = puVar7 + lVar2;
        __list = (__gid_t *)(puVar7 + lVar2);
      }
      else {
        __list = malloc(__size_00);
        puVar6 = puVar7;
        if (__list == (__gid_t *)0x0) {
          return (AUTH *)0x0;
        }
      }
      iVar8 = getgroups(__size,__list);
      if (iVar8 != -1) {
        if (0x10 < iVar8) {
          iVar8 = 0x10;
        }
        pAVar9 = authunix_create(acStack_100,__uid,__gid,iVar8,__list);
        if (__size < 0x100 && !bVar5) {
          return pAVar9;
        }
        free(__list);
        return pAVar9;
      }
      if (*(int *)(puVar3 + lVar1) != 0x16) break;
      bVar4 = (bool)(bVar5 | 0xff < __size);
      bVar5 = true;
      puVar7 = puVar6;
      if (bVar4) {
        free(__list);
        bVar5 = true;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

