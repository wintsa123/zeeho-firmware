// 功能：功能未能确认；可见对 length、std::__cxx11::string::find 的调用。
// rea decompile_all
// name: FUN_00426a88
// address: 0x426a88
// body: available
// range: 0x426a88-0x426d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00426a88(string *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  char local_3d;
  undefined4 local_3c;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined8 local_28;
  long *local_20 [2];
  code *local_10;
  code *pcStack_8;
  
  puVar5 = (undefined8 *)*param_2;
  puVar8 = (undefined8 *)param_2[1];
  if (puVar5 != puVar8) {
    puVar4 = puVar5;
    do {
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 4;
    } while (puVar8 != puVar4);
  }
  param_2[1] = (long)puVar5;
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 == 0) {
    return 1;
  }
  pcVar7 = *(char **)param_1;
  if ((*pcVar7 == ',') || ((pcVar7 + lVar1)[-1] == ',')) {
    return 0;
  }
  uVar2 = std::char_traits<char>::length(",,");
  lVar3 = std::__cxx11::string::find(param_1,",,",0,uVar2);
  if (lVar3 != -1) {
    return 0;
  }
  local_3d = '\0';
  local_3c = 0;
  local_38 = (undefined8 *)0x0;
  puStack_30 = (undefined8 *)0x0;
  local_28 = 0;
  local_10 = (code *)0x0;
                    /* try { // try from 00426b4c to 00426b4f has its CatchHandler @ 00426d88 */
  local_20[0] = operator_new(0x18);
  *local_20[0] = (long)&local_3d;
  local_20[0][1] = (long)&local_3c;
  local_20[0][2] = (long)&local_38;
  local_10 = FUN_0040b800;
  pcStack_8 = FUN_00418f20;
                    /* try { // try from 00426b90 to 00426b93 has its CatchHandler @ 00426d68 */
  FUN_0040d588(pcVar7,pcVar7 + lVar1,0x2c,local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(local_20,local_20,3);
  }
  puVar8 = puStack_30;
  puVar5 = local_38;
  if (local_3d == '\0') {
    lVar3 = (long)puStack_30 - (long)local_38;
    lVar1 = (lVar3 >> 4) * -0x5555555555555555;
    if (local_38 != puStack_30) {
      FUN_00426320(local_38,puStack_30,(0x3f - LZCOUNT(lVar1)) * 2,0);
      if (lVar3 < 0x301) {
        FUN_0041f820(puVar5,puVar8,0);
      }
      else {
        puVar4 = puVar5 + 0x60;
        FUN_0041f820(puVar5,puVar4,0);
        if (puVar8 != puVar4) {
          do {
            puVar5 = puVar4 + 6;
            FUN_0041f688(puVar4,0);
            puVar4 = puVar5;
          } while (puVar8 != puVar5);
          lVar1 = ((long)puStack_30 - (long)local_38 >> 4) * -0x5555555555555555;
          goto LAB_00426c48;
        }
      }
      lVar1 = ((long)puStack_30 - (long)local_38 >> 4) * -0x5555555555555555;
    }
LAB_00426c48:
                    /* try { // try from 00426c4c to 00426c6b has its CatchHandler @ 00426d28 */
    FUN_0040fd00(param_2,lVar1);
    puVar8 = puStack_30;
    puVar5 = local_38;
    if (puStack_30 == local_38) {
      uVar6 = 1;
      puVar8 = local_38;
      goto LAB_00426cac;
    }
    do {
      FUN_004152e8(param_2,puVar5);
      puVar5 = puVar5 + 6;
    } while (puVar8 != puVar5);
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  puVar8 = puStack_30;
  puVar5 = local_38;
  if (local_38 != puStack_30) {
    do {
      if ((undefined8 *)*puVar5 != puVar5 + 2) {
        operator_delete((undefined8 *)*puVar5);
      }
      puVar5 = puVar5 + 6;
    } while (puVar8 != puVar5);
    puVar8 = local_38;
  }
LAB_00426cac:
  if (puVar8 != (undefined8 *)0x0) {
    operator_delete(puVar8);
  }
  return uVar6;
}

