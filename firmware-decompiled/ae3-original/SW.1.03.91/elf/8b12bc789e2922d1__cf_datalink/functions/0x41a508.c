// 功能：功能未能确认；可见对 length、compare 的调用。
// rea decompile_all
// name: FUN_0041a508
// address: 0x41a508
// body: available
// range: 0x41a508-0x41a82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0041a508(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  code **ppcVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  code **ppcVar10;
  code **ppcVar9;
  undefined4 uVar11;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined8 local_68;
  undefined1 *local_60;
  long lStack_58;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  code **local_20;
  ulong uStack_18;
  code *local_10;
  undefined1 *puStack_8;
  
  FUN_0040cdd8(&local_60,"Content-Type");
                    /* try { // try from 0041a544 to 0041a553 has its CatchHandler @ 0041a8a0 */
  uVar7 = FUN_00419e48(param_2 + 0x48,&local_60,"",0);
  FUN_0040cdd8(&local_40,uVar7);
                    /* try { // try from 0041a560 to 0041a563 has its CatchHandler @ 0041a87c */
  FUN_0040e478(&local_20,&local_40,0);
  ppcVar3 = local_20;
  if (local_20 == (code **)((long)local_20 + uStack_18)) goto LAB_0041a728;
  uVar5 = 0;
  ppcVar10 = local_20;
  do {
    ppcVar9 = (code **)((long)ppcVar10 + 1);
    uVar5 = (uint)*(byte *)ppcVar10 ^ uVar5 * 0x21 & 0x3ffffff;
    ppcVar10 = ppcVar9;
  } while ((code **)((long)local_20 + uStack_18) != ppcVar9);
  if (uVar5 != 0xf77233) {
    if (uVar5 < 0xf77234) {
      if (uVar5 != 0xa41035) {
        if (uVar5 < 0xa41036) {
          if ((uVar5 != 0xcb462) && (uVar5 != 0x1accd8)) goto LAB_0041a728;
        }
        else if (uVar5 != 0xa74526) {
          bVar4 = false;
          if (uVar5 == 0xb66a0f) goto LAB_0041a5e0;
          goto LAB_0041a728;
        }
      }
    }
    else if (uVar5 != 0x2bb6a6c) {
      if (uVar5 < 0x2bb6a6d) {
        if (uVar5 != 0x192a014) {
          if (uVar5 == 0x2348aed) {
            bVar4 = true;
            goto LAB_0041a5e0;
          }
          goto LAB_0041a728;
        }
      }
      else if (((uVar5 != 0x2f34b2e) && (uVar5 != 0x3014450)) && (uVar5 != 0x2c726b2)) {
LAB_0041a728:
        bVar4 = false;
        uVar8 = std::char_traits<char>::length("text/");
        if (uVar8 <= uStack_18) {
          iVar6 = std::char_traits<char>::compare((char *)ppcVar3,"text/",uVar8);
          bVar4 = iVar6 == 0;
        }
        goto LAB_0041a5e0;
      }
    }
  }
  bVar4 = true;
LAB_0041a5e0:
  if (ppcVar3 != &local_10) {
    operator_delete(ppcVar3);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != auStack_50) {
    operator_delete(local_60);
  }
  uVar11 = 0;
  if (bVar4) {
    FUN_0040cdd8(&local_20,"Accept-Encoding");
                    /* try { // try from 0041a65c to 0041a66b has its CatchHandler @ 0041a8a8 */
    uVar7 = FUN_00419e48(param_1 + 0x90,&local_20,"",0);
    FUN_0040cdd8(&local_60,uVar7);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    puVar2 = local_60;
    uVar11 = 0;
    if (lStack_58 != 0) {
      local_40 = local_30;
      puVar1 = local_60 + lStack_58;
      local_6c = 0;
      local_68 = 0;
      uStack_38 = 0;
      local_30[0] = 0;
      local_10 = (code *)0x0;
                    /* try { // try from 0041a7ac to 0041a7af has its CatchHandler @ 0041a830 */
      local_20 = operator_new(0x20);
      *local_20 = (code *)&local_40;
      local_20[1] = (code *)&local_68;
      local_20[2] = (code *)auStack_70;
      local_20[3] = (code *)&local_6c;
      local_10 = FUN_0040b6b0;
      puStack_8 = &LAB_00418ab0;
                    /* try { // try from 0041a7f4 to 0041a7f7 has its CatchHandler @ 0041a8c8 */
      FUN_0040d588(puVar2,puVar1,0x2c,&local_20);
      if (local_10 != (code *)0x0) {
        (*local_10)(&local_20,&local_20,3);
      }
      uVar11 = local_6c;
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
    }
    if (local_60 != auStack_50) {
      operator_delete(local_60);
      return uVar11;
    }
  }
  return uVar11;
}

