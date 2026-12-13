// 功能：功能未能确认；根据 (char)param_2[1] 分派处理分支。
// rea decompile_all
// name: FUN_004551ec
// address: 0x4551ec
// body: available
// range: 0x4551ec-0x456133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004551ec(long param_1,uint *param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  byte *pbVar2;
  uint *puVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  short sVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined *puVar15;
  ulong uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar22;
  uint uVar21;
  uint uVar23;
  code *pcVar24;
  uint *puVar25;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  pcVar24 = *(code **)(param_1 + 0x98);
  pbVar2 = param_4;
  if (*param_4 >> 4 != 6) {
    pbVar2 = (byte *)0x0;
  }
  if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < (long)param_2 + 2U)) {
    if (pbVar2 == (byte *)0x0) {
      uVar10 = FUN_00410814(param_1,param_4 + 0xc);
      uVar11 = FUN_00410814(param_1,param_4 + 0x10);
    }
    else {
      uVar10 = FUN_00411038(param_1,pbVar2 + 8);
      uVar11 = FUN_00411038(param_1,pbVar2 + 0x18);
    }
    (*pcVar24)(param_1,"%s > %s: [|pgm]",uVar10,uVar11);
    return;
  }
  uVar7 = CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1));
  uVar8 = CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3));
  if (pbVar2 == (byte *)0x0) {
    if (param_4[9] == 0x71) {
      uVar10 = FUN_00410814(param_1,param_4 + 0xc);
      uVar11 = FUN_004109e8(param_1,uVar7);
      uVar12 = FUN_00410814(param_1,param_4 + 0x10);
      uVar13 = FUN_004109e8(param_1,uVar8);
      goto LAB_00455334;
    }
LAB_0045542c:
    uVar10 = FUN_004109e8(param_1,uVar7);
    uVar11 = FUN_004109e8(param_1,uVar8);
    (*pcVar24)(param_1,"%s > %s: ",uVar10,uVar11);
  }
  else {
    if (pbVar2[6] != 0x71) goto LAB_0045542c;
    uVar10 = FUN_00411038(param_1,pbVar2 + 8);
    uVar11 = FUN_004109e8(param_1,uVar7);
    uVar12 = FUN_00411038(param_1,pbVar2 + 0x18);
    uVar13 = FUN_004109e8(param_1,uVar8);
LAB_00455334:
    (*pcVar24)(param_1,"%s.%s > %s.%s: ",uVar10,uVar11,uVar12,uVar13);
  }
  if ((*(ulong *)(param_1 + 0x80) < 0x10) || ((uint *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2)
     ) goto LAB_004554a0;
  (**(code **)(param_1 + 0x98))
            (param_1,"PGM, length %u",
             CONCAT11(*(undefined1 *)((long)param_2 + 0xe),*(undefined1 *)((long)param_2 + 0xf)));
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  (**(code **)(param_1 + 0x98))
            (param_1," 0x%02x%02x%02x%02x%02x%02x ",(char)param_2[2],
             *(undefined1 *)((long)param_2 + 9),*(undefined1 *)((long)param_2 + 10),
             *(undefined1 *)((long)param_2 + 0xb),(char)param_2[3],
             *(undefined1 *)((long)param_2 + 0xd));
  switch((char)param_2[1]) {
  case '\0':
    uVar16 = *(ulong *)(param_1 + 0x80);
    if ((uVar16 < 0x10) || ((uint *)(uVar16 - 0x10) < param_2 + 4)) goto LAB_004554a0;
    puVar25 = param_2 + 8;
    sVar9 = CONCAT11((char)param_2[7],*(undefined1 *)((long)param_2 + 0x1d));
    if (sVar9 == 1) {
      if ((uint *)(uVar16 - 4) < puVar25) goto LAB_004554a0;
      puVar19 = param_2 + 9;
      FUN_0041119c(puVar25,auStack_30,0x2e);
    }
    else {
      if ((sVar9 != 2) || ((uint *)(uVar16 - 0x10) < puVar25)) goto LAB_004554a0;
      puVar19 = param_2 + 0xc;
      FUN_0041127c(puVar25,auStack_30,0x2e);
    }
    uVar17 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar23 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar20 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"SPM seq %u trail %u lead %u nla %s",uVar23 >> 0x10 | uVar23 << 0x10,
               uVar17 >> 0x10 | uVar17 << 0x10,uVar20 >> 0x10 | uVar20 << 0x10,auStack_30);
    break;
  case '\x01':
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2 + 4)
       ) goto LAB_004554a0;
    pcVar14 = "POLL seq %u round %u";
    pcVar24 = *(code **)(param_1 + 0x98);
    uVar17 = (uint)CONCAT11((char)param_2[5],*(undefined1 *)((long)param_2 + 0x15));
    uVar23 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    goto LAB_00455588;
  case '\x02':
    uVar16 = *(ulong *)(param_1 + 0x80);
    if ((uVar16 < 0xc) || ((uint *)(uVar16 - 0xc) < param_2 + 4)) {
LAB_004554a0:
      pcVar14 = "[|pgm]";
      pcVar24 = *(code **)(param_1 + 0x98);
LAB_00455994:
      (*pcVar24)(param_1,pcVar14);
      return;
    }
    puVar25 = param_2 + 7;
    sVar9 = CONCAT11((char)param_2[6],*(undefined1 *)((long)param_2 + 0x19));
    if (sVar9 == 1) {
      if ((uint *)(uVar16 - 4) < puVar25) goto LAB_004554a0;
      puVar18 = param_2 + 8;
      FUN_0041119c(puVar25,auStack_30,0x2e);
    }
    else {
      if (((sVar9 != 2) || (uVar16 < 0x10)) || ((uint *)(uVar16 - 0x10) < puVar25))
      goto LAB_004554a0;
      puVar18 = param_2 + 0xb;
      FUN_0041127c(puVar25,auStack_30,0x2e);
    }
    if (((*(ulong *)(param_1 + 0x80) < 4) ||
        (puVar25 = (uint *)(*(ulong *)(param_1 + 0x80) - 4), puVar25 < puVar18)) ||
       ((uVar17 = (*puVar18 & 0xff00ff00) >> 8 | (*puVar18 & 0xff00ff) << 8, puVar25 < puVar18 + 1
        || (uVar23 = (puVar18[1] & 0xff00ff00) >> 8 | (puVar18[1] & 0xff00ff) << 8,
           puVar25 < puVar18 + 2)))) goto LAB_004554a0;
    puVar19 = puVar18 + 3;
    uVar20 = (puVar18[2] & 0xff00ff00) >> 8 | (puVar18[2] & 0xff00ff) << 8;
    uVar22 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"POLR seq %u round %u nla %s ivl %u rnd 0x%08x mask 0x%08x",
               uVar22 >> 0x10 | uVar22 << 0x10,
               CONCAT11((char)param_2[5],*(undefined1 *)((long)param_2 + 0x15)),auStack_30,
               uVar17 >> 0x10 | uVar17 << 0x10,uVar23 >> 0x10 | uVar23 << 0x10,
               uVar20 >> 0x10 | uVar20 << 0x10);
    break;
  default:
    (**(code **)(param_1 + 0x98))(param_1,"UNKNOWN type 0x%02x");
    goto LAB_004558d4;
  case '\x04':
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2 + 4)
       ) goto LAB_004554a0;
    pcVar14 = "ODATA trail %u seq %u";
    uVar17 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar23 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    pcVar24 = *(code **)(param_1 + 0x98);
    goto LAB_00455588;
  case '\x05':
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2 + 4)
       ) goto LAB_004554a0;
    pcVar14 = "RDATA trail %u seq %u";
    uVar17 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar23 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    pcVar24 = *(code **)(param_1 + 0x98);
LAB_00455588:
    (*pcVar24)(param_1,pcVar14,uVar23,uVar17);
LAB_00455590:
    puVar19 = param_2 + 6;
    break;
  case '\b':
  case '\t':
  case '\n':
    uVar16 = *(ulong *)(param_1 + 0x80);
    if ((uVar16 < 8) || ((uint *)(uVar16 - 8) < param_2 + 4)) goto LAB_004554a0;
    puVar25 = param_2 + 6;
    sVar9 = CONCAT11((char)param_2[5],*(undefined1 *)((long)param_2 + 0x15));
    if (sVar9 == 1) {
      if ((uint *)(uVar16 - 4) < puVar25) goto LAB_004554a0;
      puVar19 = param_2 + 7;
      FUN_0041119c(puVar25,auStack_60,0x2e);
    }
    else {
      if (((sVar9 != 2) || (uVar16 < 0x10)) || ((uint *)(uVar16 - 0x10) < puVar25))
      goto LAB_004554a0;
      puVar19 = param_2 + 10;
      FUN_0041127c(puVar25,auStack_60,0x2e);
    }
    uVar16 = *(ulong *)(param_1 + 0x80);
    if ((uVar16 < 2) || (puVar25 = puVar19 + 1, (uint *)(uVar16 - 2) < puVar25)) goto LAB_004554a0;
    sVar9 = CONCAT11((char)puVar19[1],*(undefined1 *)((long)puVar19 + 5));
    if (sVar9 == 1) {
      if ((uVar16 < 4) || ((uint *)(uVar16 - 4) < puVar25)) goto LAB_004554a0;
      puVar19 = puVar19 + 2;
      FUN_0041119c(puVar25,auStack_30,0x2e);
    }
    else {
      if (((sVar9 != 2) || (uVar16 < 0x10)) || ((uint *)(uVar16 - 0x10) < puVar25))
      goto LAB_004554a0;
      puVar19 = puVar19 + 5;
      FUN_0041127c(puVar25,auStack_30,0x2e);
    }
    cVar5 = (char)param_2[1];
    if (cVar5 == '\t') {
      puVar15 = &DAT_0049a432;
LAB_0045583c:
      (**(code **)(param_1 + 0x98))(param_1,puVar15);
    }
    else {
      if (cVar5 == '\n') {
        puVar15 = &DAT_0049a438;
        goto LAB_0045583c;
      }
      if (cVar5 == '\b') {
        puVar15 = &DAT_0049a433;
        goto LAB_0045583c;
      }
    }
    uVar17 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"(%s -> %s), seq %u",auStack_60,auStack_30,uVar17 >> 0x10 | uVar17 << 0x10);
    break;
  case '\v':
    if ((*(ulong *)(param_1 + 0x80) < 8) || ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2 + 4)
       ) goto LAB_004554a0;
    uVar17 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1,"ACK seq %u",uVar17 >> 0x10 | uVar17 << 0x10);
    goto LAB_00455590;
  case '\f':
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0049a45b);
LAB_004558d4:
    puVar19 = param_2;
  }
  if ((*(byte *)((long)param_2 + 5) & 1) == 0) {
LAB_004559fc:
    (**(code **)(param_1 + 0x98))(param_1," [%u]",param_3);
    if (*(int *)(param_1 + 0x70) != 0xf) {
      return;
    }
    if ((byte)((char)param_2[1] - 4U) < 2) {
      FUN_0046b5a4(param_1,puVar19,
                   CONCAT11(*(undefined1 *)((long)param_2 + 0xe),
                            *(undefined1 *)((long)param_2 + 0xf)));
      return;
    }
    return;
  }
  pcVar24 = *(code **)(param_1 + 0x98);
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) {
    pcVar14 = "[|OPT]";
LAB_00455524:
    (*pcVar24)(param_1,pcVar14);
    return;
  }
  uVar17 = (byte)*puVar19 & 0x7f;
  if (((byte)*puVar19 & 0x7f) == 0) {
    uVar17 = (uint)*(byte *)((long)puVar19 + 1);
    if (*(byte *)((long)puVar19 + 1) == 4) {
      uVar17 = (uint)CONCAT11(*(undefined1 *)((long)puVar19 + 2),*(undefined1 *)((long)puVar19 + 3))
      ;
      if (3 < uVar17) {
        puVar19 = puVar19 + 1;
        uVar23 = uVar17 - 4;
        (*pcVar24)(param_1," OPTS LEN %d",uVar17);
        do {
          if (uVar23 == 0) break;
          if (uVar23 < 4) {
LAB_00455988:
            pcVar24 = *(code **)(param_1 + 0x98);
            pcVar14 = "[Total option length leaves no room for final option]";
            goto LAB_00455994;
          }
          uVar16 = *(ulong *)(param_1 + 0x80);
          if ((uVar16 < 2) || ((uint *)(uVar16 - 2) < puVar19)) {
LAB_004559b8:
            pcVar14 = " [|OPT]";
            pcVar24 = *(code **)(param_1 + 0x98);
            goto LAB_00455994;
          }
          bVar6 = *(byte *)((long)puVar19 + 1);
          puVar25 = (uint *)((long)puVar19 + 2);
          bVar4 = (byte)*puVar19;
          uVar17 = (uint)bVar6;
          if (bVar6 < 4) {
            (**(code **)(param_1 + 0x98))(param_1,"[Bad option, length %u < %u]",uVar17,4);
            puVar19 = puVar25;
            break;
          }
          uVar20 = (uint)bVar6;
          if (uVar23 < uVar20) goto LAB_00455988;
          if ((uVar16 < (ulong)(long)(int)(uVar20 - 2)) ||
             ((uint *)(uVar16 - (long)(int)(uVar20 - 2)) < puVar25)) goto LAB_004559b8;
          if (0x13 < (bVar4 & 0x7f)) {
switchD_00455a94_caseD_6:
            (**(code **)(param_1 + 0x98))(param_1," OPT_%02X [%d] ",bVar4,uVar17);
            goto LAB_00455e6c;
          }
          uVar21 = (uint)bVar6;
          uVar22 = (uint)bVar6;
          switch(bVar4 & 0x7f) {
          case 0:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar22 != 4) {
              pcVar14 = "[Bad OPT_LENGTH option, length %u != %u]";
              uVar23 = 4;
              goto LAB_00455ab4;
            }
            (*pcVar24)(param_1," OPTS LEN (extra?) %d",
                       CONCAT11(*(undefined1 *)((long)puVar19 + 2),
                                *(undefined1 *)((long)puVar19 + 3)));
            goto LAB_00455ae0;
          case 1:
            if (uVar22 != 0x10) {
              (**(code **)(param_1 + 0x98))
                        (param_1,"[Bad OPT_FRAGMENT option, length %u != %u]",uVar22,0x10);
              return;
            }
            puVar18 = puVar19 + 1;
            puVar3 = puVar19 + 2;
            puVar25 = puVar19 + 3;
            uVar23 = uVar23 - 0x10;
            puVar19 = puVar19 + 4;
            uVar17 = (*puVar25 & 0xff00ff00) >> 8 | (*puVar25 & 0xff00ff) << 8;
            uVar20 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
            uVar22 = (*puVar18 & 0xff00ff00) >> 8 | (*puVar18 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1," FRAG seq %u off %u len %u",uVar22 >> 0x10 | uVar22 << 0x10,
                       uVar20 >> 0x10 | uVar20 << 0x10,uVar17 >> 0x10 | uVar17 << 0x10);
            break;
          case 2:
            iVar1 = uVar23 + (int)(puVar19 + 1);
            (**(code **)(param_1 + 0x98))(param_1," NAK LIST");
            puVar19 = puVar19 + 1;
            while( true ) {
              uVar17 = uVar17 - 4 & 0xff;
              uVar23 = iVar1 - (int)puVar19;
              if (uVar17 == 0) break;
              pcVar24 = *(code **)(param_1 + 0x98);
              if (uVar17 < 4) {
                pcVar14 = "[Option length not a multiple of 4]";
                goto LAB_00455524;
              }
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_004554a0;
              uVar23 = (*puVar19 & 0xff00ff00) >> 8 | (*puVar19 & 0xff00ff) << 8;
              (*pcVar24)(param_1," %u",uVar23 >> 0x10 | uVar23 << 0x10);
              puVar19 = puVar19 + 1;
            }
            break;
          case 3:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar22 != 8) {
              pcVar14 = "[Bad OPT_JOIN option, length %u != %u]";
              uVar23 = 8;
              uVar22 = uVar17;
              goto LAB_00455ab4;
            }
            pcVar14 = " JOIN %u";
            uVar17 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            goto LAB_00455bf4;
          case 4:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar22 != 0xc) {
              pcVar14 = "[Bad OPT_NAK_BO_IVL option, length %u != %u]";
              uVar23 = 0xc;
              goto LAB_00455ab4;
            }
            pcVar14 = " BACKOFF ivl %u ivlseq %u";
            uVar17 = (puVar19[2] & 0xff00ff00) >> 8 | (puVar19[2] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar20 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
            goto LAB_00455c3c;
          case 5:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar21 != 0xc) {
              pcVar14 = "[Bad OPT_NAK_BO_RNG option, length %u != %u]";
              uVar23 = 0xc;
              goto LAB_00455ab4;
            }
            pcVar14 = " BACKOFF max %u min %u";
            uVar17 = (puVar19[2] & 0xff00ff00) >> 8 | (puVar19[2] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar20 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
LAB_00455c3c:
            puVar19 = puVar19 + 3;
            uVar23 = uVar23 - 0xc;
            (*pcVar24)(param_1,pcVar14,uVar20,uVar17);
            break;
          case 6:
            goto switchD_00455a94_caseD_6;
          case 7:
            if (uVar20 < 8) {
              pcVar14 = "[Bad OPT_REDIRECT option, length %u < %u]";
              uVar23 = 8;
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar22 = uVar21;
              goto LAB_00455ab4;
            }
            puVar25 = puVar19 + 2;
            sVar9 = CONCAT11((char)puVar19[1],*(undefined1 *)((long)puVar19 + 5));
            if (sVar9 == 1) {
              if (uVar20 == 0xc) {
                if ((3 < uVar16) && (puVar25 <= (uint *)(uVar16 - 4))) {
                  puVar19 = puVar19 + 3;
                  uVar23 = uVar23 - 0xc;
                  FUN_0041119c(puVar25,auStack_30,0x2e);
                  goto LAB_00455d2c;
                }
                goto LAB_004554a0;
              }
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar23 = 8;
            }
            else {
              if (sVar9 != 2) goto LAB_004554a0;
              if (uVar22 == 0x18) {
                if ((0xf < uVar16) && (puVar25 <= (uint *)(uVar16 - 0x10))) {
                  puVar19 = puVar19 + 6;
                  FUN_0041127c(puVar25,auStack_30,0x2e);
                  uVar23 = uVar23 - 0x18;
LAB_00455d2c:
                  (**(code **)(param_1 + 0x98))(param_1," REDIRECT %s",auStack_30);
                  break;
                }
                goto LAB_004554a0;
              }
              uVar20 = 8;
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar23 = uVar22;
            }
            pcVar14 = "[Bad OPT_REDIRECT option, length %u != %u + address size]";
            uVar22 = uVar20;
LAB_00455ab4:
            (*pcVar24)(param_1,pcVar14,uVar22,uVar23);
            return;
          case 8:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar22 != 8) {
              pcVar14 = "[Bad OPT_PARITY_PRM option, length %u != %u]";
              uVar23 = 8;
              goto LAB_00455ab4;
            }
            pcVar14 = " PARITY MAXTGS %u";
            uVar17 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            goto LAB_00455bf4;
          case 9:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar22 != 8) {
              pcVar14 = "[Bad OPT_PARITY_GRP option, length %u != %u]";
              uVar23 = 8;
              goto LAB_00455ab4;
            }
            pcVar14 = " PARITY GROUP %u";
            uVar17 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            goto LAB_00455bf4;
          case 10:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar22 != 8) {
              pcVar14 = "[Bad OPT_CURR_TGSIZE option, length %u != %u]";
              uVar23 = 8;
              goto LAB_00455ab4;
            }
            pcVar14 = " PARITY ATGS %u";
            uVar17 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
LAB_00455bf4:
            puVar19 = puVar19 + 2;
            uVar23 = uVar23 - 8;
            (*pcVar24)(param_1,pcVar14,uVar17);
            break;
          case 0xb:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar22 != 4) {
              pcVar14 = "[Bad OPT_NBR_UNREACH option, length %u != %u]";
              uVar23 = 4;
              goto LAB_00455ab4;
            }
            pcVar14 = " NBR_UNREACH";
            goto LAB_00455e48;
          case 0xc:
            (**(code **)(param_1 + 0x98))(param_1," PATH_NLA [%d]",uVar21);
            goto LAB_00455e6c;
          case 0xd:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar21 != 4) {
              pcVar14 = "[Bad OPT_SYN option, length %u != %u]";
              uVar23 = 4;
              uVar22 = uVar21;
              goto LAB_00455ab4;
            }
            pcVar14 = " SYN";
            goto LAB_00455e48;
          case 0xe:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar21 != 4) {
              pcVar14 = "[Bad OPT_FIN option, length %u != %u]";
              uVar23 = 4;
              uVar22 = uVar21;
              goto LAB_00455ab4;
            }
            pcVar14 = " FIN";
            goto LAB_00455e48;
          case 0xf:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar21 != 4) {
              pcVar14 = "[Bad OPT_RST option, length %u != %u]";
              uVar23 = 4;
              uVar22 = uVar21;
              goto LAB_00455ab4;
            }
            pcVar14 = " RST";
            goto LAB_00455e48;
          case 0x10:
            (**(code **)(param_1 + 0x98))(param_1,&DAT_0049a8be);
LAB_00455e6c:
            puVar19 = (uint *)((long)puVar25 + (ulong)bVar6);
            uVar23 = uVar23 - uVar17;
            break;
          case 0x11:
            pcVar24 = *(code **)(param_1 + 0x98);
            if (uVar21 != 4) {
              pcVar14 = "[Bad OPT_CRQST option, length %u != %u]";
              uVar23 = 4;
              uVar22 = uVar21;
              goto LAB_00455ab4;
            }
            pcVar14 = " CRQST";
LAB_00455e48:
            (*pcVar24)(param_1,pcVar14);
LAB_00455ae0:
            puVar19 = puVar19 + 1;
            uVar23 = uVar23 - 4;
            break;
          case 0x12:
            if (uVar21 < 0xc) {
              pcVar14 = "[Bad OPT_PGMCC_DATA option, length %u < %u]";
              uVar23 = 0xc;
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar22 = uVar21;
              goto LAB_00455ab4;
            }
            puVar25 = puVar19 + 3;
            sVar9 = CONCAT11((char)puVar19[2],*(undefined1 *)((long)puVar19 + 9));
            uVar17 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            if (sVar9 == 1) {
              if (uVar22 != 0x10) goto LAB_00455fd8;
              if ((uVar16 < 4) || ((uint *)(uVar16 - 4) < puVar25)) goto LAB_004554a0;
              puVar19 = puVar19 + 4;
              uVar23 = uVar23 - 0x10;
              FUN_0041119c(puVar25,auStack_30,0x2e);
            }
            else {
              if (sVar9 != 2) goto LAB_004554a0;
              if (uVar21 != 0x1c) {
LAB_00455fd8:
                pcVar14 = "[Bad OPT_PGMCC_DATA option, length %u != %u + address size]";
                uVar23 = 0xc;
                pcVar24 = *(code **)(param_1 + 0x98);
                uVar22 = uVar21;
                goto LAB_00455ab4;
              }
              if ((uVar16 < 0x10) || ((uint *)(uVar16 - 0x10) < puVar25)) goto LAB_004554a0;
              puVar19 = puVar19 + 7;
              FUN_0041127c(puVar25,auStack_30,0x2e);
              uVar23 = uVar23 - 0x1c;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            pcVar14 = " PGMCC DATA %u %s";
            goto LAB_0045602c;
          case 0x13:
            if (uVar20 < 0xc) {
              pcVar14 = "[Bad PGM_OPT_PGMCC_FEEDBACK option, length %u < %u]";
              uVar23 = 0xc;
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar22 = uVar21;
              goto LAB_00455ab4;
            }
            puVar25 = puVar19 + 3;
            sVar9 = CONCAT11((char)puVar19[2],*(undefined1 *)((long)puVar19 + 9));
            uVar17 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            if (sVar9 == 1) {
              if (uVar22 != 0x10) goto LAB_004560c0;
              if ((uVar16 < 4) || ((uint *)(uVar16 - 4) < puVar25)) goto LAB_004554a0;
              puVar19 = puVar19 + 4;
              uVar23 = uVar23 - 0x10;
              FUN_0041119c(puVar25,auStack_30,0x2e);
            }
            else {
              if (sVar9 != 2) goto LAB_004554a0;
              if (uVar22 != 0x1c) {
LAB_004560c0:
                pcVar14 = "[Bad OPT_PGMCC_FEEDBACK option, length %u != %u + address size]";
                uVar23 = 0xc;
                pcVar24 = *(code **)(param_1 + 0x98);
                goto LAB_00455ab4;
              }
              if ((uVar16 < 0x10) || ((uint *)(uVar16 - 0x10) < puVar25)) goto LAB_004554a0;
              puVar19 = puVar19 + 7;
              FUN_0041127c(puVar25,auStack_30,0x2e);
              uVar23 = uVar23 - 0x1c;
            }
            pcVar14 = " PGMCC FEEDBACK %u %s";
            pcVar24 = *(code **)(param_1 + 0x98);
LAB_0045602c:
            (*pcVar24)(param_1,pcVar14,uVar17,auStack_30);
          }
        } while (-1 < (char)bVar4);
        goto LAB_004559fc;
      }
      pcVar14 = "[Bad total option length %u < 4]";
    }
    else {
      pcVar14 = "[Bad OPT_LENGTH option, length %u != 4]";
    }
  }
  else {
    pcVar14 = "[First option bad, should be PGM_OPT_LENGTH, is %u]";
  }
  (*pcVar24)(param_1,pcVar14,uVar17);
  return;
}

