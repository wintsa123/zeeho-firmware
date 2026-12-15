// 功能：功能未能确认；可见对 LZCOUNT、std::__cxx11::string::_M_construct 的调用。
// rea decompile_all
// name: FUN_00432b18
// address: 0x432b18
// body: available
// range: 0x432b18-0x432f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432b18(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined1 *__src;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  undefined8 uVar14;
  ctype *pcVar15;
  collate *pcVar16;
  ulong uVar17;
  char *pcVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  locale *plVar24;
  uint uVar25;
  ulong uVar26;
  ulong local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  ulong uStack_38;
  undefined1 local_30 [16];
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  lVar21 = *param_1;
  lVar20 = param_1[1];
  lVar22 = lVar20;
  if (lVar21 != lVar20) {
    FUN_00431cf0(lVar21,lVar20,(0x3f - LZCOUNT(lVar20 - lVar21)) * 2);
    FUN_0042f330(lVar21,lVar20);
    lVar20 = *param_1;
    lVar22 = param_1[1];
  }
  uVar14 = FUN_0042da50(lVar20,lVar22,0);
  uVar26 = 0;
  FUN_0042dad0(param_1,uVar14,param_1[1]);
  do {
    uVar25 = (uint)uVar26;
    uVar1 = uVar25 & 0xff;
    pbVar23 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    pcVar15 = std::use_facet<std::ctype<char>>((locale *)param_1[0xd]);
    bVar10 = (**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,uVar1);
    for (lVar21 = (long)pbVar5 - (long)pbVar23; 0 < lVar21; lVar21 = (lVar21 - lVar20) + -1) {
      lVar20 = lVar21 >> 1;
      if (bVar10 <= pbVar23[lVar20]) {
        do {
          lVar21 = lVar20;
          if (lVar21 == 0) goto LAB_00432c14;
          lVar20 = lVar21 >> 1;
        } while (bVar10 <= pbVar23[lVar20]);
      }
      pbVar23 = pbVar23 + lVar20 + 1;
    }
LAB_00432c14:
    if ((pbVar5 == pbVar23) || (bVar10 < *pbVar23)) {
      local_40 = local_30;
      std::__cxx11::string::_M_construct((string *)&local_40,1,(char)uVar26);
      uVar2 = uStack_38;
      __src = local_40;
                    /* try { // try from 00432c48 to 00432c4b has its CatchHandler @ 00432f64 */
      pcVar16 = std::use_facet<std::__cxx11::collate<char>>((locale *)param_1[0xd]);
      local_68 = uVar2;
      local_20 = local_10;
      if (uVar2 < 0x10) {
        if (uVar2 == 1) {
          local_10[0] = CONCAT71(local_10[0]._1_7_,*__src);
        }
        else if (uVar2 != 0) goto LAB_00432f3c;
      }
      else {
                    /* try { // try from 00432f2c to 00432f2f has its CatchHandler @ 00432f64 */
        local_20 = (ulong *)FUN_0040b5a0(&local_68,0);
        local_10[0] = local_68;
LAB_00432f3c:
        memcpy(local_20,__src,uVar2);
      }
      *(undefined1 *)((long)local_20 + local_68) = 0;
      local_18 = local_68;
                    /* try { // try from 00432c98 to 00432c9b has its CatchHandler @ 00432f84 */
      (**(code **)(*(long *)pcVar16 + 0x18))(local_60,pcVar16,local_20,(long)local_20 + local_68);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
      puVar6 = (undefined8 *)param_1[7];
      for (puVar3 = (undefined8 *)param_1[6]; puVar3 != puVar6; puVar3 = puVar3 + 8) {
        bVar10 = *(byte *)*puVar3;
        bVar8 = *(byte *)puVar3[4];
        uVar9 = *local_60[0];
        std::locale::locale((locale *)&local_68,(locale *)param_1[0xd]);
                    /* try { // try from 00432d14 to 00432d17 has its CatchHandler @ 00432fa4 */
        pcVar15 = std::use_facet<std::ctype<char>>((locale *)&local_68);
        std::locale::~locale((locale *)&local_68);
                    /* try { // try from 00432d34 to 00432e2f has its CatchHandler @ 00432fc4 */
        bVar11 = (**(code **)(*(long *)pcVar15 + 0x20))(pcVar15,uVar9);
        bVar12 = (**(code **)(*(long *)pcVar15 + 0x10))(pcVar15,uVar9);
        if ((bVar10 <= bVar11 && bVar11 <= bVar8) || (bVar10 <= bVar12 && bVar12 <= bVar8))
        goto LAB_00432d60;
      }
      cVar13 = FUN_0040c1f0(param_1[0xe],uVar1,(short)param_1[0xc],
                            *(undefined1 *)((long)param_1 + 0x62));
      if (cVar13 == '\0') {
        plVar24 = (locale *)param_1[0xe];
        lVar21 = param_1[3];
        lVar20 = param_1[4];
        pcVar15 = std::use_facet<std::ctype<char>>(plVar24);
        pcVar18 = operator_new(1);
        *pcVar18 = (char)uVar26;
                    /* try { // try from 00432e50 to 00432e77 has its CatchHandler @ 00432fcc */
        (**(code **)(*(long *)pcVar15 + 0x28))(pcVar15,pcVar18,pcVar18 + 1);
        pcVar16 = std::use_facet<std::__cxx11::collate<char>>(plVar24);
        local_20 = local_10;
        FUN_0040bb60(&local_20,pcVar18,pcVar18 + 1);
                    /* try { // try from 00432e94 to 00432e97 has its CatchHandler @ 00432fdc */
        (**(code **)(*(long *)pcVar16 + 0x18))(&local_40,pcVar16,local_20,(long)local_20 + local_18)
        ;
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        operator_delete(pcVar18);
        lVar21 = FUN_00430b98(lVar21,lVar20,&local_40,0);
        lVar20 = param_1[4];
        if (local_40 != local_30) {
          operator_delete(local_40);
        }
        if (lVar21 != lVar20) goto LAB_00432d60;
        puVar7 = (undefined2 *)param_1[10];
        for (puVar4 = (undefined2 *)param_1[9]; cVar13 = '\0', puVar4 != puVar7; puVar4 = puVar4 + 2
            ) {
                    /* try { // try from 00432f14 to 00432f17 has its CatchHandler @ 00432fc4 */
          cVar13 = FUN_0040c1f0(param_1[0xe],uVar1,*puVar4,*(undefined1 *)(puVar4 + 1));
          if (cVar13 == '\0') goto LAB_00432d60;
        }
      }
      else {
LAB_00432d60:
        cVar13 = '\x01';
      }
      if (local_60[0] != auStack_50) {
        operator_delete(local_60[0]);
      }
    }
    else {
      cVar13 = '\x01';
    }
    uVar19 = uVar26 >> 6;
    uVar26 = uVar26 + 1;
    uVar17 = 1L << (uVar25 & 0x3f);
    uVar2 = param_1[uVar19 + 0x10] & (uVar17 ^ 0xffffffffffffffff);
    if ((char)param_1[0xf] != cVar13) {
      uVar2 = param_1[uVar19 + 0x10] | uVar17;
    }
    param_1[uVar19 + 0x10] = uVar2;
    if (uVar26 == 0x100) {
      return;
    }
  } while( true );
}

