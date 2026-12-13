// 功能：功能未能确认；可见对 LZCOUNT、std::__cxx11::string::_M_construct 的调用。
// rea decompile_all
// name: FUN_004336a8
// address: 0x4336a8
// body: available
// range: 0x4336a8-0x433b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004336a8(long *param_1)

{
  uint uVar1;
  size_t sVar2;
  ulong uVar3;
  undefined2 *puVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  undefined8 uVar10;
  collate *pcVar11;
  ulong uVar12;
  ctype *pcVar13;
  char *pcVar14;
  long lVar15;
  byte *pbVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined1 *puVar23;
  locale *plVar24;
  ulong local_68;
  undefined1 *local_60;
  ulong uStack_58;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  ulong uStack_38;
  undefined1 local_30 [16];
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  lVar17 = *param_1;
  lVar15 = param_1[1];
  lVar18 = lVar15;
  if (lVar17 != lVar15) {
    FUN_00431cf0(lVar17,lVar15,(0x3f - LZCOUNT(lVar15 - lVar17)) * 2);
    FUN_0042f330(lVar17,lVar15);
    lVar15 = *param_1;
    lVar18 = param_1[1];
  }
  uVar10 = FUN_0042da50(lVar15,lVar18,0);
  uVar20 = 0;
  FUN_0042dad0(param_1,uVar10,param_1[1]);
  do {
    pbVar16 = (byte *)*param_1;
    uVar19 = (uint)uVar20;
    uVar1 = uVar19 & 0xff;
    for (lVar17 = param_1[1] - (long)pbVar16; 0 < lVar17; lVar17 = (lVar17 - lVar15) + -1) {
      lVar15 = lVar17 >> 1;
      if (uVar1 <= pbVar16[lVar15]) {
        do {
          lVar17 = lVar15;
          if (lVar17 == 0) goto LAB_00433784;
          lVar15 = lVar17 >> 1;
        } while (uVar1 <= pbVar16[lVar15]);
      }
      pbVar16 = pbVar16 + lVar15 + 1;
    }
LAB_00433784:
    if (((byte *)param_1[1] == pbVar16) || (uVar1 < *pbVar16)) {
      local_40 = local_30;
      std::__cxx11::string::_M_construct((string *)&local_40,1,(char)uVar20);
      uVar3 = uStack_38;
      puVar23 = local_40;
                    /* try { // try from 004337b8 to 004337bb has its CatchHandler @ 00433b04 */
      pcVar11 = std::use_facet<std::__cxx11::collate<char>>((locale *)param_1[0xd]);
      local_68 = uVar3;
      local_20 = local_10;
      if (uVar3 < 0x10) {
        if (uVar3 == 1) {
          local_10[0] = CONCAT71(local_10[0]._1_7_,*puVar23);
        }
        else if (uVar3 != 0) goto LAB_00433a9c;
      }
      else {
                    /* try { // try from 00433a8c to 00433a8f has its CatchHandler @ 00433b04 */
        local_20 = (ulong *)FUN_0040b5a0(&local_68,0);
        local_10[0] = local_68;
LAB_00433a9c:
        memcpy(local_20,puVar23,uVar3);
      }
      *(undefined1 *)((long)local_20 + local_68) = 0;
      local_18 = local_68;
                    /* try { // try from 00433808 to 0043380b has its CatchHandler @ 00433b24 */
      (**(code **)(*(long *)pcVar11 + 0x18))(&local_60,pcVar11,local_20,(long)local_20 + local_68);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
      uVar3 = uStack_58;
      puVar23 = local_60;
      puVar22 = (undefined8 *)param_1[6];
      puVar5 = (undefined8 *)param_1[7];
      if (puVar22 != puVar5) {
        do {
          uVar21 = puVar22[1];
          sVar2 = uVar21;
          if (uVar3 < uVar21) {
            sVar2 = uVar3;
          }
          if (sVar2 == 0) {
LAB_004338cc:
            uVar12 = uVar21 - uVar3;
            if ((long)uVar12 < 0x80000000) {
              if (-0x80000001 < (long)uVar12) goto LAB_00433864;
              goto LAB_0043386c;
            }
          }
          else {
            uVar9 = memcmp((void *)*puVar22,puVar23,sVar2);
            uVar12 = (ulong)uVar9;
            if (uVar9 == 0) goto LAB_004338cc;
LAB_00433864:
            if ((int)uVar12 < 1) {
LAB_0043386c:
              uVar21 = puVar22[5];
              sVar2 = uVar3;
              if (uVar21 < uVar3) {
                sVar2 = uVar21;
              }
              if (sVar2 == 0) {
LAB_00433894:
                uVar12 = uVar3 - uVar21;
                if ((long)uVar12 < 0x80000000) {
                  if (-0x80000001 < (long)uVar12) goto LAB_004338a8;
                  goto LAB_00433ac4;
                }
              }
              else {
                uVar9 = memcmp(puVar23,(void *)puVar22[4],sVar2);
                uVar12 = (ulong)uVar9;
                if (uVar9 == 0) goto LAB_00433894;
LAB_004338a8:
                if ((int)uVar12 < 1) {
LAB_00433ac4:
                  cVar7 = '\x01';
                  goto LAB_00433980;
                }
              }
            }
          }
          puVar22 = puVar22 + 8;
        } while (puVar5 != puVar22);
      }
                    /* try { // try from 00433970 to 004339bf has its CatchHandler @ 00433b44 */
      cVar7 = FUN_0040c1f0(param_1[0xe],uVar1,(short)param_1[0xc],
                           *(undefined1 *)((long)param_1 + 0x62));
      if (cVar7 == '\0') {
        lVar17 = param_1[3];
        plVar24 = (locale *)param_1[0xe];
        lVar15 = param_1[4];
        pcVar13 = std::use_facet<std::ctype<char>>(plVar24);
        pcVar14 = operator_new(1);
        *pcVar14 = (char)uVar20;
                    /* try { // try from 004339e0 to 00433a07 has its CatchHandler @ 00433b5c */
        (**(code **)(*(long *)pcVar13 + 0x28))(pcVar13,pcVar14,pcVar14 + 1);
        pcVar11 = std::use_facet<std::__cxx11::collate<char>>(plVar24);
        local_20 = local_10;
        FUN_0040bb60(&local_20,pcVar14,pcVar14 + 1);
                    /* try { // try from 00433a24 to 00433a27 has its CatchHandler @ 00433b6c */
        (**(code **)(*(long *)pcVar11 + 0x18))(&local_40,pcVar11,local_20,(long)local_20 + local_18)
        ;
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        operator_delete(pcVar14);
        lVar17 = FUN_00430b98(lVar17,lVar15,&local_40,0);
        lVar15 = param_1[4];
        if (local_40 != local_30) {
          operator_delete(local_40);
        }
        if (lVar15 == lVar17) {
          puVar6 = (undefined2 *)param_1[10];
          for (puVar4 = (undefined2 *)param_1[9]; puVar4 != puVar6; puVar4 = puVar4 + 2) {
                    /* try { // try from 00433ae8 to 00433aeb has its CatchHandler @ 00433b44 */
            cVar8 = FUN_0040c1f0(param_1[0xe],uVar1,*puVar4,*(undefined1 *)(puVar4 + 1));
            if (cVar8 == '\0') goto LAB_00433a78;
          }
          goto LAB_0043397c;
        }
LAB_00433a78:
        cVar7 = '\x01';
        puVar23 = local_60;
      }
      else {
LAB_0043397c:
        puVar23 = local_60;
      }
LAB_00433980:
      if (puVar23 != auStack_50) {
        operator_delete(puVar23);
      }
    }
    else {
      cVar7 = '\x01';
    }
    uVar21 = uVar20 >> 6;
    uVar20 = uVar20 + 1;
    uVar12 = 1L << (uVar19 & 0x3f);
    uVar3 = param_1[uVar21 + 0x10] & (uVar12 ^ 0xffffffffffffffff);
    if ((char)param_1[0xf] != cVar7) {
      uVar3 = uVar12 | param_1[uVar21 + 0x10];
    }
    param_1[uVar21 + 0x10] = uVar3;
    if (uVar20 == 0x100) {
      return;
    }
  } while( true );
}

