// 功能：功能未能确认；可见调用方 strcasestr。
// rea decompile_all
// name: FUN_0017a810
// address: 0x17a810
// body: available
// range: 0x17a810-0x17a95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017a810(long param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  puVar3 = PTR_00246f08;
  lVar7 = tpidr_el0;
  lVar10 = 1;
  lVar8 = 1;
  lVar7 = *(long *)(puVar3 + lVar7);
  uVar6 = 0;
  uVar9 = 0xffffffffffffffff;
  do {
    lVar12 = param_1 + lVar8;
    uVar4 = uVar6 + lVar8;
    uVar11 = uVar6;
    while( true ) {
      uVar6 = uVar4;
      if (param_2 <= uVar6) {
        lVar12 = 1;
        lVar8 = 1;
        *param_3 = lVar10;
        uVar6 = 0;
        uVar11 = 0xffffffffffffffff;
        do {
          uVar5 = uVar6 + lVar8;
          uVar4 = uVar6;
          while( true ) {
            uVar6 = uVar5;
            if (param_2 <= uVar6) {
              uVar6 = uVar9 + 1;
              if (uVar9 + 1 <= uVar11 + 1) {
                *param_3 = lVar12;
                uVar6 = uVar11 + 1;
              }
              return uVar6;
            }
            uVar1 = *(uint *)(lVar7 + (ulong)*(byte *)(param_1 + uVar11 + lVar8) * 4) & 0xff;
            uVar2 = *(uint *)(lVar7 + (ulong)*(byte *)(param_1 + uVar6) * 4) & 0xff;
            if (uVar2 <= uVar1) break;
            lVar12 = uVar6 - uVar11;
            lVar8 = 1;
            uVar5 = uVar6 + 1;
            uVar4 = uVar6;
          }
          if (uVar2 == uVar1) {
            if (lVar8 == lVar12) {
              lVar8 = 1;
            }
            else {
              lVar8 = lVar8 + 1;
              uVar6 = uVar4;
            }
          }
          else {
            lVar12 = 1;
            lVar8 = 1;
            uVar6 = uVar4 + 1;
            uVar11 = uVar4;
          }
        } while( true );
      }
      uVar1 = *(uint *)(lVar7 + (ulong)*(byte *)(lVar12 + uVar9) * 4) & 0xff;
      uVar2 = *(uint *)(lVar7 + (ulong)*(byte *)(param_1 + uVar6) * 4) & 0xff;
      if (uVar1 <= uVar2) break;
      lVar8 = 1;
      lVar10 = uVar6 - uVar9;
      lVar12 = param_1 + 1;
      uVar4 = uVar6 + 1;
      uVar11 = uVar6;
    }
    if (uVar1 == uVar2) {
      if (lVar8 == lVar10) {
        lVar8 = 1;
      }
      else {
        lVar8 = lVar8 + 1;
        uVar6 = uVar11;
      }
    }
    else {
      lVar10 = 1;
      lVar8 = 1;
      uVar6 = uVar11 + 1;
      uVar9 = uVar11;
    }
  } while( true );
}

