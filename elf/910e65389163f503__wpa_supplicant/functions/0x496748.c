// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00496748
// address: 0x496748
// body: available
// range: 0x496748-0x496d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00496748(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 param_4,char param_5,
            char *param_6,ulong param_7)

{
  ushort *__s1;
  ushort *puVar1;
  size_t __n;
  ushort *puVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  uint uVar9;
  char *pcVar10;
  char cVar11;
  undefined8 uVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  uint uVar18;
  undefined8 *puVar19;
  uint uVar20;
  ushort *puVar21;
  char cVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint local_4;
  
  if (param_1 == (undefined8 *)0x0 || param_7 < 4) {
    return 0xffffffff;
  }
  cVar17 = *param_6;
  cVar22 = param_6[1];
  if (cVar17 != '\v' && cVar17 != '\r') {
    return 0xffffffff;
  }
  iVar6 = FUN_00495d10(*param_1,param_3);
  if (iVar6 == 0 && param_5 == '\t') {
    pcVar10 = "GAS: Drop unexpected protected GAS frame when PMF is disabled";
    goto LAB_004967bc;
  }
  if (iVar6 != 0 && param_5 != '\t') {
    pcVar10 = "GAS: Drop unexpected unprotected GAS frame when PMF is enabled";
    goto LAB_004967bc;
  }
  puVar19 = (undefined8 *)param_1[1];
  while( true ) {
    if (puVar19 == param_1 + 1) {
      FUN_004161dc(2,"GAS: No pending query found for %02x:%02x:%02x:%02x:%02x:%02x dialog token %u"
                   ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],cVar22);
      return 0xffffffff;
    }
    iVar6 = memcmp(puVar19 + 3,param_3,6);
    if ((iVar6 == 0) && (*(char *)((long)puVar19 + 0x1e) == cVar22)) break;
    puVar19 = (undefined8 *)*puVar19;
  }
  uVar7 = FUN_00495f70(puVar19 + 9);
  uVar9 = (uint)(byte)param_3[5];
  FUN_004161dc(2,"GAS: Response in %d ms from %02x:%02x:%02x:%02x:%02x:%02x",uVar7,*param_3,
               param_3[1],param_3[2],param_3[3],param_3[4],uVar9);
  if ((*(byte *)(puVar19 + 4) & 1) == 0) {
    if (cVar17 == '\r') {
      cVar17 = param_3[5];
      pcVar10 = 
      "GAS: Unexpected comeback response from %02x:%02x:%02x:%02x:%02x:%02x dialog token %u when waiting for initial response"
      ;
      cVar16 = param_3[4];
      cVar15 = param_3[3];
      cVar14 = param_3[2];
      cVar13 = param_3[1];
      cVar11 = *param_3;
      goto LAB_004968a0;
    }
  }
  else if (cVar17 == '\v') {
    pcVar10 = 
    "GAS: Unexpected initial response from %02x:%02x:%02x:%02x:%02x:%02x dialog token %u when waiting for comeback response"
    ;
    cVar17 = param_3[5];
    cVar16 = param_3[4];
    cVar15 = param_3[3];
    cVar14 = param_3[2];
    cVar13 = param_3[1];
    cVar11 = *param_3;
    goto LAB_004968a0;
  }
  sVar4 = *(short *)(param_6 + 2);
  *(short *)(puVar19 + 5) = sVar4;
  if (sVar4 == 0x5f) {
    if (cVar17 != '\r') goto LAB_00496904;
    FUN_004161dc(2,"GAS: Allow non-zero status for outstanding comeback response");
LAB_004968dc:
    puVar21 = (ushort *)(param_6 + 5);
    if (param_6 + param_7 < puVar21) {
      return 0;
    }
    uVar18 = (byte)param_6[4] & 0x7f;
    local_4 = (uint)((byte)param_6[4] >> 7);
  }
  else {
    if (sVar4 != 0) {
LAB_00496904:
      FUN_004161dc(2,
                   "GAS: Query to %02x:%02x:%02x:%02x:%02x:%02x dialog token %u failed - status code %u"
                   ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],cVar22,sVar4);
      uVar12 = 1;
      goto LAB_00496938;
    }
    if (cVar17 == '\r') goto LAB_004968dc;
    puVar21 = (ushort *)(param_6 + 4);
    uVar18 = 0;
    local_4 = 0;
  }
  __s1 = puVar21 + 1;
  puVar2 = (ushort *)(param_6 + param_7);
  if (puVar2 < __s1) {
    return 0;
  }
  if ((puVar2 < puVar21 + 2) ||
     (puVar2 < (ushort *)((long)__s1 + (ulong)*(byte *)((long)puVar21 + 3) + 2))) {
    cVar17 = param_3[5];
    pcVar10 = 
    "GAS: No room for Advertisement Protocol element in the response from %02x:%02x:%02x:%02x:%02x:%02x"
    ;
    cVar22 = param_3[4];
    cVar16 = param_3[3];
    cVar15 = param_3[2];
    cVar14 = param_3[1];
    cVar13 = *param_3;
LAB_004969b0:
    FUN_004161dc(2,pcVar10,cVar13,cVar14,cVar15,cVar16,cVar22,cVar17,uVar9);
    return 0;
  }
  cVar11 = (char)puVar21[1];
  if (cVar11 != 'l') {
    cVar22 = param_3[5];
    pcVar10 = 
    "GAS: Unexpected Advertisement Protocol element ID %u in response from %02x:%02x:%02x:%02x:%02x:%02x"
    ;
    cVar17 = param_3[4];
    cVar16 = param_3[3];
    cVar15 = param_3[2];
    cVar14 = param_3[1];
    cVar13 = *param_3;
LAB_004968a0:
    FUN_004161dc(2,pcVar10,cVar11,cVar13,cVar14,cVar15,cVar16,cVar17,cVar22);
    return 0;
  }
  lVar8 = (long)(int)(*(byte *)((long)puVar21 + 3) + 2);
  puVar1 = (ushort *)((long)__s1 + lVar8 + 2);
  if (puVar2 < puVar1) {
    FUN_004161dc(2,"GAS: No room for GAS Response Length");
    return 0;
  }
  uVar20 = (int)puVar2 - (int)puVar1;
  uVar3 = (uint)CONCAT11(*(char *)((long)__s1 + lVar8 + 1),*(char *)((long)__s1 + lVar8));
  if (uVar3 >= uVar20 && uVar3 != uVar20) {
    pcVar10 = "GAS: Truncated Query Response in response from %02x:%02x:%02x:%02x:%02x:%02x";
    cVar17 = param_3[5];
    cVar22 = param_3[4];
    cVar16 = param_3[3];
    cVar15 = param_3[2];
    cVar14 = param_3[1];
    cVar13 = *param_3;
    goto LAB_004969b0;
  }
  uVar5 = *puVar21;
  if (uVar3 < uVar20) {
    FUN_004161dc(2,
                 "GAS: Ignore %u octets of extra data after Query Response from %02x:%02x:%02x:%02x:%02x:%02x"
                 ,uVar20 - uVar3,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  uVar9 = (uint)uVar5;
  uVar20 = (uint)*(byte *)((long)puVar19 + 0x1e);
  if (cVar17 != '\r') {
    FUN_004161dc(2,
                 "GAS: Received initial response from %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u comeback_delay=%u)"
                 ,*(undefined1 *)(puVar19 + 3),*(undefined1 *)((long)puVar19 + 0x19),
                 *(undefined1 *)((long)puVar19 + 0x1a),*(undefined1 *)((long)puVar19 + 0x1b),
                 *(undefined1 *)((long)puVar19 + 0x1c),*(undefined1 *)((long)puVar19 + 0x1d),uVar20,
                 uVar9);
    lVar8 = FUN_00417254(__s1,(ulong)*(byte *)((long)puVar21 + 3) + 2);
    puVar19[7] = lVar8;
    if (lVar8 != 0) {
      if (uVar9 != 0) {
        FUN_0041bce8(FUN_00496488,param_1,puVar19);
        *(byte *)(puVar19 + 4) = *(byte *)(puVar19 + 4) | 1;
        FUN_00495bd0(param_1,puVar19,uVar9);
        return 0;
      }
      iVar6 = FUN_00495efc(puVar19,puVar1,uVar3);
      if (-1 < iVar6) {
        uVar12 = 0;
        goto LAB_00496938;
      }
    }
    uVar12 = 4;
LAB_00496938:
    FUN_004961cc(param_1,puVar19,uVar12);
    return 0;
  }
  uVar23 = uVar18;
  uVar24 = local_4;
  uVar25 = uVar9;
  FUN_004161dc(2,
               "GAS: Received comeback response from %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u frag_id=%u more_frags=%u comeback_delay=%u)"
               ,*(undefined1 *)(puVar19 + 3),*(undefined1 *)((long)puVar19 + 0x19),
               *(undefined1 *)((long)puVar19 + 0x1a),*(undefined1 *)((long)puVar19 + 0x1b),
               *(undefined1 *)((long)puVar19 + 0x1c),*(undefined1 *)((long)puVar19 + 0x1d),uVar20,
               uVar18,local_4,uVar9);
  FUN_0041bce8(FUN_00496394,param_1,puVar19);
  __n = (ulong)*(byte *)((long)puVar21 + 3) + 2;
  if ((__n != *(size_t *)(puVar19[7] + 8)) ||
     (iVar6 = memcmp(__s1,*(void **)(puVar19[7] + 0x10),__n), iVar6 != 0)) {
    FUN_004161dc(2,
                 "GAS: Advertisement Protocol changed between initial and comeback response from %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(puVar19 + 3),*(undefined1 *)((long)puVar19 + 0x19),
                 *(undefined1 *)((long)puVar19 + 0x1a),*(undefined1 *)((long)puVar19 + 0x1b),
                 *(undefined1 *)((long)puVar19 + 0x1c),*(undefined1 *)((long)puVar19 + 0x1d),uVar20,
                 uVar23,uVar24,uVar25);
    uVar12 = 3;
    goto LAB_00496938;
  }
  if (uVar9 == 0) {
    if (*(byte *)((long)puVar19 + 0x1f) == uVar18) {
      *(char *)((long)puVar19 + 0x1f) = (char)(uVar18 + 1);
      iVar6 = FUN_00495efc(puVar19,puVar1,uVar3);
      if (iVar6 < 0) {
        uVar12 = 4;
      }
      else {
        if (local_4 != 0) {
          FUN_004964ec(param_1,puVar19);
          return 0;
        }
        uVar12 = 0;
      }
      goto LAB_00496b9c;
    }
    FUN_004161dc(2,"GAS: Unexpected frag_id in response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(puVar19 + 3),*(undefined1 *)((long)puVar19 + 0x19),
                 *(undefined1 *)((long)puVar19 + 0x1a),*(undefined1 *)((long)puVar19 + 0x1b),
                 *(undefined1 *)((long)puVar19 + 0x1c),*(undefined1 *)((long)puVar19 + 0x1d),uVar20,
                 uVar23,uVar24,uVar25);
    if (uVar18 + 1 == (uint)*(byte *)((long)puVar19 + 0x1f)) {
      pcVar10 = "GAS: Drop frame as possible retry of previous fragment";
LAB_004967bc:
      FUN_004161dc(2,pcVar10);
      return 0;
    }
  }
  else {
    if (uVar18 == 0) {
      FUN_00495bd0(param_1,puVar19,uVar9);
      return 0;
    }
    FUN_004161dc(2,
                 "GAS: Invalid comeback response with non-zero frag_id and comeback_delay from %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(puVar19 + 3),*(undefined1 *)((long)puVar19 + 0x19),
                 *(undefined1 *)((long)puVar19 + 0x1a),*(undefined1 *)((long)puVar19 + 0x1b),
                 *(undefined1 *)((long)puVar19 + 0x1c),*(undefined1 *)((long)puVar19 + 0x1d),uVar20,
                 uVar23,uVar24,uVar25);
  }
  uVar12 = 3;
LAB_00496b9c:
  FUN_004961cc(param_1,puVar19,uVar12);
  return 0;
}

