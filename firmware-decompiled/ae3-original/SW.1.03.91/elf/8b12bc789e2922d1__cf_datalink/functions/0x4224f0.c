// 功能：功能未能确认；可见对 strtoull 的调用。
// rea decompile_all
// name: FUN_004224f0
// address: 0x4224f0
// body: available
// range: 0x4224f0-0x42283f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004224f0(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  uint uVar9;
  code **ppcVar11;
  code **ppcVar10;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  code **local_20;
  long lStack_18;
  code *local_10 [2];
  
  cVar3 = FUN_0041a8e8(*param_1 + 0x90);
  if (cVar3 == '\0') {
    lVar15 = *param_1;
    FUN_0040cdd8(&local_20,"Content-Length");
    if (local_20 == (code **)((long)local_20 + lStack_18)) goto LAB_00422624;
    uVar9 = 0;
    ppcVar11 = local_20;
    do {
      ppcVar10 = (code **)((long)ppcVar11 + 1);
      uVar9 = (uint)*(byte *)ppcVar11 ^ uVar9 * 0x21 & 0x3ffffff;
      ppcVar11 = ppcVar10;
    } while ((code **)((long)local_20 + lStack_18) != ppcVar10);
    if (uVar9 == 0x1023988) {
LAB_00422710:
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
LAB_00422720:
      lVar15 = param_1[1];
      uVar14 = *(undefined8 *)param_1[2];
      FUN_0040e930(&local_20,param_2);
                    /* try { // try from 00422740 to 00422743 has its CatchHandler @ 00422840 */
      iVar4 = FUN_0040da68(lVar15,uVar14,&local_20);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])(&local_20,&local_20,3);
      }
      goto joined_r0x00422760;
    }
    if (uVar9 < 0x1023989) {
      if (uVar9 == 0xf9e4e2) goto LAB_00422710;
    }
    else if ((uVar9 == 0x2e536ab) || (uVar9 == 0x2f09981)) goto LAB_00422710;
LAB_00422624:
    lVar15 = FUN_00419a68(lVar15 + 0x90,&local_20);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (lVar15 == 0) goto LAB_00422720;
    lVar15 = *param_1;
    FUN_0040cdd8(&local_20,"Content-Length");
    auVar16 = FUN_00419ce0(lVar15 + 0x90,&local_20);
    lVar15 = auVar16._0_8_;
    if (lVar15 == auVar16._8_8_) {
      uVar7 = 0xffffffffffffffff;
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
LAB_00422794:
      puVar12 = (undefined8 *)param_1[4];
      uVar14 = *puVar12;
      uVar2 = puVar12[1];
      lVar15 = param_1[1];
      *puVar12 = local_40;
      puVar12[1] = uStack_38;
      local_30 = (code *)puVar12[2];
      uVar13 = puVar12[3];
      puVar12[2] = 0;
      puVar12[3] = uStack_28;
      local_40 = uVar14;
      uStack_38 = uVar2;
      uStack_28 = uVar13;
                    /* try { // try from 004227cc to 004227cf has its CatchHandler @ 00422864 */
      FUN_0040e930(&local_20,param_2);
                    /* try { // try from 004227e8 to 004227eb has its CatchHandler @ 004228a4 */
      iVar4 = FUN_004142c0(lVar15,uVar7,&local_40,&local_20,*(undefined8 *)param_1[2]);
      if (local_10[0] != (code *)0x0) {
        (*local_10[0])(&local_20,&local_20,3);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      if (iVar4 != 1) {
        if (iVar4 == 0) {
          return 1;
        }
LAB_0042268c:
        pcVar5 = (char *)param_1[3];
        goto LAB_0042257c;
      }
      pcVar5 = (char *)param_1[3];
      goto LAB_00422770;
    }
                    /* try { // try from 004226ac to 004226af has its CatchHandler @ 004228c4 */
    if ((*(long *)(lVar15 + 0x30) != 0) &&
       (lVar1 = *(long *)(lVar15 + 0x28) + *(long *)(lVar15 + 0x30),
       lVar6 = FUN_00419620(*(long *)(lVar15 + 0x28),lVar1,&LAB_0040a090,0), lVar1 == lVar6)) {
      uVar7 = strtoull(*(char **)(lVar15 + 0x28),(char **)0x0,10);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (uVar7 == 0) {
        return 1;
      }
      goto LAB_00422794;
    }
    if (local_20 == local_10) goto LAB_0042268c;
    operator_delete(local_20);
    pcVar5 = (char *)param_1[3];
LAB_0042257c:
    if (*pcVar5 == '\0') {
      uVar8 = 400;
      goto LAB_00422588;
    }
  }
  else {
    lVar15 = *param_1;
    lVar1 = param_1[1];
    uVar14 = *(undefined8 *)param_1[2];
    FUN_0040e930(&local_20,param_2);
                    /* try { // try from 0042254c to 0042254f has its CatchHandler @ 00422884 */
    iVar4 = FUN_00422340(lVar1,lVar15,uVar14,&local_20);
    if (local_10[0] != (code *)0x0) {
      (*local_10[0])(&local_20,&local_20,3);
    }
joined_r0x00422760:
    if (iVar4 == 0) {
      return 1;
    }
    pcVar5 = (char *)param_1[3];
    if (iVar4 != 1) goto LAB_0042257c;
LAB_00422770:
    *pcVar5 = '\x01';
  }
  uVar8 = 0x19d;
LAB_00422588:
  *(undefined4 *)param_1[5] = uVar8;
  return 0;
}

