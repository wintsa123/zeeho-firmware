// 功能：功能未能确认；可见对 _M_new_elements_at_back 的调用。
// rea decompile_all
// name: FUN_00184050
// address: 0x184050
// body: available
// range: 0x184050-0x18416f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00184050(deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>
                  *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar6 = *(undefined8 **)(param_1 + 0x40);
  puVar4 = *(undefined8 **)(param_1 + 0x30);
  uVar1 = ((long)puVar6 - (long)puVar4 >> 6) - 1;
  if (uVar1 < param_2) {
    std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
    _M_new_elements_at_back(param_1,param_2 - uVar1);
    puVar4 = *(undefined8 **)(param_1 + 0x30);
    puVar6 = *(undefined8 **)(param_1 + 0x40);
  }
  lVar8 = *(long *)(param_1 + 0x38);
  puVar9 = *(undefined8 **)(param_1 + 0x48);
  uVar1 = param_2 + ((long)puVar4 - lVar8 >> 6);
  if ((long)uVar1 < 0) {
    uVar3 = ~(~uVar1 >> 3);
    lVar8 = puVar9[uVar3];
    puVar10 = puVar9 + uVar3;
    puVar7 = (undefined8 *)(lVar8 + 0x200);
    puVar5 = (undefined8 *)(lVar8 + (uVar1 + uVar3 * -8) * 0x40);
  }
  else {
    lVar2 = (long)uVar1 >> 3;
    if ((long)uVar1 < 8) {
      puVar5 = puVar4 + param_2 * 8;
      puVar7 = puVar6;
      puVar10 = puVar9;
    }
    else {
      lVar8 = puVar9[lVar2];
      puVar5 = (undefined8 *)(lVar8 + (uVar1 + lVar2 * -8) * 0x40);
      puVar7 = (undefined8 *)(lVar8 + 0x200);
      puVar10 = puVar9 + lVar2;
    }
  }
  while (puVar4 != puVar5) {
    if (puVar4 != (undefined8 *)0x0) {
      puVar4[2] = 0;
      puVar4[3] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[3] = puVar4 + 5;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
    }
    puVar4 = puVar4 + 8;
    if (puVar6 == puVar4) {
      puVar9 = puVar9 + 1;
      puVar4 = (undefined8 *)*puVar9;
      puVar6 = puVar4 + 0x40;
    }
  }
  *(long *)(param_1 + 0x38) = lVar8;
  *(undefined8 **)(param_1 + 0x30) = puVar4;
  *(undefined8 **)(param_1 + 0x48) = puVar10;
  *(undefined8 **)(param_1 + 0x40) = puVar7;
  return;
}

