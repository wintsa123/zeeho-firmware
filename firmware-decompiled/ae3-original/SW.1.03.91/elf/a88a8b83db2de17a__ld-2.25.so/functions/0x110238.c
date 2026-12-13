// 功能：功能未能确认；可见对 _dl_resize_dtv、__assert_fail 的调用。
// rea decompile_all
// name: _dl_allocate_tls_init
// address: 0x110238
// body: available
// range: 0x110238-0x110467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1103d8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x110424 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x110444 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x110464 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * _dl_allocate_tls_init(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  void *__src;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *local_8;
  
  if (param_1 != (undefined8 *)0x0) {
    puVar12 = (ulong *)*param_1;
    uVar8 = DAT_0012cfd8;
    if (puVar12[-2] < DAT_0012cfd8) {
      puVar12 = (ulong *)_dl_resize_dtv(puVar12);
      uVar8 = DAT_0012cfd8;
      *param_1 = puVar12;
    }
    uVar11 = 0;
    uVar9 = 0;
    local_8 = DAT_0012cfe0;
    while( true ) {
      uVar10 = (ulong)(uVar9 == 0);
      lVar1 = uVar9 + 1;
      uVar2 = uVar9 + uVar10;
      uVar7 = *local_8;
      uVar9 = uVar2;
      if (uVar10 < uVar7) break;
LAB_001103a4:
      if (uVar8 <= uVar9) goto LAB_001103dc;
      local_8 = (ulong *)local_8[1];
      if (local_8 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("listp != NULL","dl-tls.c",0x20c,"_dl_allocate_tls_init");
      }
    }
    if (uVar2 <= uVar8) {
      puVar13 = local_8 + (uVar10 + 1) * 2;
      while( true ) {
        uVar8 = puVar13[1];
        if (uVar8 != 0) {
          uVar5 = *puVar13;
          if (DAT_0012d010 < uVar5) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("listp->slotinfo[cnt].gen <= GL(dl_tls_generation)","dl-tls.c",0x1e8,
                          "_dl_allocate_tls_init");
          }
          uVar6 = *(ulong *)(uVar8 + 0x440);
          lVar3 = *(long *)(uVar8 + 0x438);
          if (uVar11 < uVar5) {
            uVar11 = uVar5;
          }
          puVar12[uVar6 * 2] = 0xffffffffffffffff;
          (puVar12 + uVar6 * 2)[1] = 0;
          if (1 < lVar3 + 1U) {
            if (uVar6 != uVar9) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("map->l_tls_modid == total + cnt","dl-tls.c",0x1f2,
                            "_dl_allocate_tls_init");
            }
            uVar7 = *(ulong *)(uVar8 + 0x418);
            if (*(ulong *)(uVar8 + 0x420) < uVar7) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("map->l_tls_blocksize >= map->l_tls_initimage_size","dl-tls.c",499,
                            "_dl_allocate_tls_init");
            }
            __src = *(void **)(uVar8 + 0x410);
            pvVar4 = (void *)((long)param_1 + lVar3);
            puVar12[uVar6 * 2] = (ulong)pvVar4;
            pvVar4 = memcpy(pvVar4,__src,uVar7);
            memset((void *)((long)pvVar4 + uVar7),0,
                   *(long *)(uVar8 + 0x420) - *(long *)(uVar8 + 0x418));
            uVar7 = *local_8;
          }
        }
        lVar3 = uVar9 - uVar2;
        uVar9 = uVar9 + ((uVar10 + lVar1) - uVar2);
        uVar8 = DAT_0012cfd8;
        if (uVar7 <= lVar3 + uVar10 + 1) break;
        puVar13 = puVar13 + 2;
        if (DAT_0012cfd8 < uVar9) goto LAB_001103dc;
      }
      goto LAB_001103a4;
    }
LAB_001103dc:
    *puVar12 = uVar11;
  }
  return param_1;
}

