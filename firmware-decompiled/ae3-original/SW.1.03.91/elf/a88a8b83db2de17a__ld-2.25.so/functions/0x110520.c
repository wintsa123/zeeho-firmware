// 功能：功能未能确认；可见对 __assert_fail、_dl_resize_dtv 的调用。
// rea decompile_all
// name: _dl_update_slotinfo
// address: 0x110520
// body: available
// range: 0x110520-0x11073f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11071c to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11073c to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _dl_update_slotinfo(ulong param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long local_8;
  
  plVar2 = (long *)tpidr_el0;
  uVar4 = *DAT_0012cfe0;
  puVar11 = (ulong *)*plVar2;
  uVar5 = param_1;
  puVar6 = DAT_0012cfe0;
  if (uVar4 <= param_1) {
    uVar7 = uVar4;
    do {
      puVar6 = (ulong *)puVar6[1];
      uVar5 = uVar5 - uVar7;
      uVar7 = *puVar6;
    } while (uVar7 <= uVar5);
  }
  uVar5 = puVar6[uVar5 * 2 + 2];
  if (uVar5 <= *puVar11) {
    return 0;
  }
  uVar7 = 0;
  local_8 = 0;
  puVar6 = DAT_0012cfe0;
  do {
    uVar9 = (ulong)(local_8 == 0);
    if (uVar9 < uVar4) {
      puVar8 = puVar6 + uVar9 * 2;
      lVar3 = local_8 * 0x10 - (long)puVar6;
      do {
        while ((uVar5 < puVar8[2] || (puVar8[2] <= *puVar11))) {
LAB_0011062c:
          uVar4 = *puVar6;
          uVar9 = uVar9 + 1;
          puVar8 = puVar8 + 2;
          if (uVar4 <= uVar9) goto LAB_001106a8;
        }
        uVar4 = puVar8[3];
        if (uVar4 != 0) {
          uVar10 = *(ulong *)(uVar4 + 0x440);
          if (uVar10 != local_8 + uVar9) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("total + cnt == modid","dl-tls.c",0x2c2,"_dl_update_slotinfo");
          }
          if (puVar11[-2] < uVar10) {
            puVar11 = (ulong *)_dl_resize_dtv(puVar11);
            if (puVar11[-2] < uVar10) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("modid <= dtv[-1].counter","dl-tls.c",0x2c8,"_dl_update_slotinfo");
            }
            *plVar2 = (long)puVar11;
          }
          lVar1 = (long)puVar8 + lVar3;
          free(*(void **)((long)puVar11 + lVar1 + 8));
          *(undefined8 *)((long)puVar11 + lVar1) = 0xffffffffffffffff;
          *(undefined8 *)((long)puVar11 + lVar1 + 8) = 0;
          if (param_1 == uVar10) {
            uVar7 = uVar4;
          }
          goto LAB_0011062c;
        }
        if (puVar11[-2] < local_8 + uVar9) goto LAB_0011062c;
        uVar9 = uVar9 + 1;
        lVar1 = (long)puVar8 + lVar3;
        puVar8 = puVar8 + 2;
        free(*(void **)((long)puVar11 + lVar1 + 8));
        *(undefined8 *)((long)puVar11 + lVar1) = 0xffffffffffffffff;
        uVar4 = *puVar6;
        *(undefined8 *)((long)puVar11 + lVar1 + 8) = 0;
      } while (uVar9 < uVar4);
    }
LAB_001106a8:
    puVar6 = (ulong *)puVar6[1];
    local_8 = local_8 + uVar4;
    if (puVar6 == (ulong *)0x0) {
      *puVar11 = uVar5;
      return uVar7;
    }
    uVar4 = *puVar6;
  } while( true );
}

