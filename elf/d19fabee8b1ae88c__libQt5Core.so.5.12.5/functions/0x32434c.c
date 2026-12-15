// 功能：功能未能确认；可见对 QTextDecoder::hasFailure、QString::clear 的调用。
// rea decompile_all
// name: FUN_0032434c
// address: 0x32434c
// body: available
// range: 0x32434c-0x326cdb inclusive
// range: 0x326dc8-0x326ee7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0032434c(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  void *pvVar16;
  uint uVar17;
  char *pcVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  QStringRef *pQVar24;
  int iVar25;
  long lVar26;
  char cVar27;
  undefined1 auVar28 [16];
  undefined1 auStack_88 [12];
  int local_7c;
  QStringRef aQStack_78 [16];
  long local_68;
  int local_60;
  int iStack_5c;
  long local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  undefined1 local_28 [12];
  undefined4 uStack_1c;
  undefined1 local_18 [12];
  undefined4 uStack_c;
  byte local_8;
  
  switch(*(undefined4 *)(param_1 + 0xc4)) {
  case 0:
  case 1:
    goto switchD_0032438c_caseD_0;
  case 2:
    *(byte *)(param_1 + 0x229) = *(byte *)(param_1 + 0x229) | 8;
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
    if ((*(QTextDecoder **)(param_1 + 0xb8) != (QTextDecoder *)0x0) &&
       (cVar2 = QTextDecoder::hasFailure(*(QTextDecoder **)(param_1 + 0xb8)), cVar2 != '\0')) {
      FUN_0032766c(local_18,"Encountered incorrectly encoded content.",0,0xffffffff);
                    /* try { // try from 00324580 to 00324583 has its CatchHandler @ 00326cdc */
      FUN_0031e450(param_1,local_18);
      FUN_00198570(local_18);
      QString::clear((QString *)(param_1 + 0x60));
      return 0;
    }
    break;
  case 4:
    *(undefined8 *)(param_1 + 0x178) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    FUN_0032972c(param_1 + 0x148,0);
    FUN_00329b18(param_1 + 0xf8,0);
    if ((*(byte *)(param_1 + 0x228) & 1) != 0) {
      if (*(int *)(param_1 + 0xc4) != 1) {
        *(undefined4 *)(param_1 + 0xc4) = 5;
      }
      puVar13 = (undefined8 *)FUN_00327774(param_1);
      uVar10 = *(undefined4 *)((long)puVar13 + 0x3c);
      *(undefined8 *)(param_1 + 0x188) = puVar13[6];
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)(puVar13 + 7);
      *(undefined4 *)(param_1 + 0x194) = uVar10;
      *(undefined8 *)(param_1 + 0x1a8) = *puVar13;
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(puVar13 + 1);
      *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)((long)puVar13 + 0xc);
      *(undefined8 *)(param_1 + 0x198) = puVar13[2];
      uVar10 = *(undefined4 *)((long)puVar13 + 0x1c);
      *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(puVar13 + 3);
      *(undefined4 *)(param_1 + 0x1a4) = uVar10;
      *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) & 0xfe;
      return 1;
    }
    break;
  case 5:
    *(undefined8 *)(param_1 + 0x178) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    goto LAB_00324444;
  case 8:
    FUN_00328f54(param_1 + 0x140,0);
    FUN_00329340(param_1 + 0x160,0);
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    *(undefined8 *)(param_1 + 0x1f0) = 0;
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    *(undefined8 *)(param_1 + 0x200) = 0;
  case 6:
  case 7:
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) & 0xfb | 2;
    break;
  case 9:
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined8 *)(param_1 + 0x170) = 0;
LAB_00324444:
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    break;
  case 10:
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    *(undefined8 *)(param_1 + 0x1d0) = 0;
  }
  FUN_003278e0(param_1);
switchD_0032438c_caseD_0:
  if (*(int *)(param_1 + 0xc4) != 1) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  uVar22 = *(uint *)(param_1 + 0x22c);
  lVar11 = (long)*(int *)(param_1 + 0x230) * 4;
  if (uVar22 == 0) {
    uVar22 = *(uint *)(*(long *)(param_1 + 0x240) + lVar11);
    goto LAB_003245b4;
  }
  iVar8 = *(int *)(*(long *)(param_1 + 0x240) + lVar11 + -4);
  *(undefined4 *)(param_1 + 0x22c) = 0;
LAB_003244bc:
  iVar9 = (int)param_3;
  if (uVar22 == 0x82) {
LAB_00324cf0:
    iVar9 = FUN_003285a4(param_1);
    lVar11 = FUN_003278c4(param_1,1);
    *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + iVar9;
    if ((*(char *)(param_1 + 0xc0) != '\0') && (-1 < *(char *)(param_1 + 0x228))) {
      uVar22 = 0x82;
      goto LAB_00324d28;
    }
    goto LAB_00324954;
  }
  if ((int)uVar22 < 0x83) {
    if (uVar22 == 0x54) {
      if (*(int *)(param_1 + 300) <= *(int *)(param_1 + 0x128) + 1) {
        iVar25 = *(int *)(param_1 + 300) * 2;
        iVar9 = *(int *)(param_1 + 0x128) + 2;
        if (iVar9 < iVar25) {
          iVar9 = iVar25;
        }
        *(int *)(param_1 + 300) = iVar9;
        pvVar16 = realloc(*(void **)(param_1 + 0x120),(long)iVar9 * 0x58);
        *(void **)(param_1 + 0x120) = pvVar16;
        if (pvVar16 == (void *)0x0) {
          qBadAlloc();
        }
      }
      iVar9 = *(int *)(param_1 + 0x128) + 1;
      *(int *)(param_1 + 0x128) = iVar9;
      lVar19 = (long)iVar9 * 0x58;
      lVar11 = *(long *)(param_1 + 0x120) + lVar19;
      *(undefined8 *)(*(long *)(param_1 + 0x120) + lVar19) = 0;
      *(undefined8 *)(lVar11 + 8) = 0;
      *(undefined1 *)(lVar11 + 0x50) = *(undefined1 *)(param_1 + 0x118);
      FUN_003279d8(local_28,param_1,1);
      FUN_00327728(local_18,param_1,local_28);
      *(undefined8 *)(lVar11 + 0x20) = local_18._0_8_;
      *(undefined4 *)(lVar11 + 0x28) = local_18._8_4_;
      *(undefined4 *)(lVar11 + 0x2c) = uStack_c;
      FUN_00327918(local_28,param_1,1);
      FUN_00327728(local_18,param_1,local_28);
      *(undefined8 *)(lVar11 + 0x30) = local_18._0_8_;
      *(undefined4 *)(lVar11 + 0x38) = local_18._8_4_;
      *(undefined4 *)(lVar11 + 0x3c) = uStack_c;
      FUN_003279a0(local_28,param_1,1);
      FUN_00327728(local_18,param_1,local_28);
      *(undefined8 *)(lVar11 + 0x10) = local_18._0_8_;
      *(undefined4 *)(lVar11 + 0x18) = local_18._8_4_;
      *(undefined4 *)(lVar11 + 0x1c) = uStack_c;
      FUN_0019e71c(local_28,"xmlns");
      cVar2 = operator==(local_28._0_8_,stack0xffffffffffffffe0,lVar11 + 0x20);
      if ((cVar2 == '\0') && (*(int *)(lVar11 + 0x2c) == 0)) {
        FUN_0019e71c(local_18,"xmlns");
        cVar2 = operator==(local_18._0_8_,stack0xfffffffffffffff0,lVar11 + 0x30);
      }
      *(char *)(lVar11 + 0x51) = cVar2;
      cVar2 = FUN_0031e02c(*(undefined8 *)(param_1 + 0x108));
      if (cVar2 == '\0') {
        if (*(char *)(lVar11 + 0x50) == '\0') {
          QStringRef::toString();
                    /* try { // try from 003256ac to 003256af has its CatchHandler @ 00326d0c */
          QString::simplified_helper((QString *)local_38);
                    /* try { // try from 003256bc to 003256bf has its CatchHandler @ 00326cf8 */
          FUN_00327c20(local_18,param_1,local_28);
          *(undefined8 *)(lVar11 + 0x40) = local_18._0_8_;
          *(undefined4 *)(lVar11 + 0x48) = local_18._8_4_;
          *(undefined4 *)(lVar11 + 0x4c) = uStack_c;
          FUN_00198570(local_28);
          FUN_00198570((QString *)local_38);
        }
        else {
          FUN_00327728(local_18,param_1,param_1 + 0x108);
          *(undefined8 *)(lVar11 + 0x40) = local_18._0_8_;
          *(undefined4 *)(lVar11 + 0x48) = local_18._8_4_;
          *(undefined4 *)(lVar11 + 0x4c) = uStack_c;
        }
      }
      else {
        *(undefined8 *)(lVar11 + 0x40) = 0;
        *(undefined8 *)(lVar11 + 0x48) = 0;
      }
      goto LAB_00324954;
    }
    if (0x54 < (int)uVar22) {
      if (uVar22 == 0x61) {
        if (*(int *)(param_1 + 0xc4) != 1) {
          *(undefined4 *)(param_1 + 0xc4) = 10;
        }
        FUN_00327918(local_18,param_1,3);
        *(undefined8 *)(param_1 + 0x1b8) = local_18._0_8_;
        *(undefined4 *)(param_1 + 0x1c0) = local_18._8_4_;
        *(undefined4 *)(param_1 + 0x1c4) = uStack_c;
        FUN_0019e71c(local_18,&DAT_00440fac);
        iVar9 = QStringRef::compare(param_1 + 0x1b8,local_18._0_8_,stack0xfffffffffffffff0,0);
        if (iVar9 == 0) {
          FUN_0032766c(local_18,"Invalid processing instruction name.",0,0xffffffff);
                    /* try { // try from 00325c14 to 00325c17 has its CatchHandler @ 00326d5c */
          FUN_0031e450(param_1,local_18);
          FUN_00198570(local_18);
        }
        goto LAB_00324954;
      }
      if ((int)uVar22 < 0x62) {
        if (uVar22 == 0x5c) {
          cVar2 = FUN_00321114(param_1);
          if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) goto LAB_00324a28;
          lVar11 = *(long *)(param_1 + 0x150) + (long)*(int *)(param_1 + 0x158) * 0x58;
          FUN_00327918(local_18,param_1,3);
          *(undefined8 *)(lVar11 + 0x20) = local_18._0_8_;
          *(undefined4 *)(lVar11 + 0x28) = local_18._8_4_;
          *(undefined4 *)(lVar11 + 0x2c) = uStack_c;
          FUN_0031e704(param_1);
          FUN_00327918(local_18,param_1,5);
          *(undefined8 *)(lVar11 + 0x30) = local_18._0_8_;
          *(undefined4 *)(lVar11 + 0x38) = local_18._8_4_;
          *(undefined4 *)(lVar11 + 0x3c) = uStack_c;
          *(undefined1 *)(lVar11 + 0x51) = 1;
        }
        else if ((int)uVar22 < 0x5d) {
          if (uVar22 == 0x59) {
            cVar2 = FUN_00321250(param_1);
            if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) {
              uVar22 = 0x59;
              goto LAB_00324a28;
            }
            puVar13 = (undefined8 *)FUN_00327c60(param_1 + 0x150);
            *(undefined1 *)(puVar13 + 10) = 0;
            *(undefined1 *)((long)puVar13 + 0x51) = 0;
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[2] = 0;
            puVar13[3] = 0;
            puVar13[4] = 0;
            puVar13[5] = 0;
            puVar13[6] = 0;
            puVar13[7] = 0;
            puVar13[8] = 0;
            puVar13[9] = 0;
            FUN_00327918(local_18,param_1,3);
            *puVar13 = local_18._0_8_;
            *(undefined4 *)(puVar13 + 1) = local_18._8_4_;
            *(undefined4 *)((long)puVar13 + 0xc) = uStack_c;
          }
          else if ((int)uVar22 < 0x5a) {
            if ((uVar22 == 0x58) && ((*(ushort *)(param_1 + 0x228) & 0x108) != 0x100)) {
              iVar9 = *(int *)(param_1 + 0x128);
              FUN_003279a0(local_18,param_1,3);
              FUN_00327728(local_28,param_1,local_18);
              lVar11 = (long)(iVar9 + 1) * 0x58;
              for (; lVar11 = lVar11 + -0x58, iVar9 != -1; iVar9 = iVar9 + -1) {
                lVar21 = *(long *)(param_1 + 0x120);
                lVar19 = lVar21 + lVar11;
                cVar2 = FUN_0031e02c(*(undefined8 *)(lVar21 + lVar11));
                if (cVar2 == '\0') break;
                *(undefined8 *)(lVar21 + lVar11) = local_28._0_8_;
                *(undefined4 *)(lVar19 + 8) = local_28._8_4_;
                *(undefined4 *)(lVar19 + 0xc) = uStack_1c;
                for (lVar21 = 0; (int)lVar21 < iVar9; lVar21 = lVar21 + 1) {
                  lVar26 = lVar21 * 0x58;
                  pQVar24 = (QStringRef *)(*(long *)(param_1 + 0x120) + lVar26);
                  cVar2 = FUN_0031e02c(*(undefined8 *)(*(long *)(param_1 + 0x120) + lVar26));
                  if (cVar2 == '\0') {
                    cVar2 = operator==(pQVar24,local_28);
                    if (cVar2 != '\0') goto LAB_00324b5c;
                  }
                  else {
LAB_00324b5c:
                    cVar2 = operator==((QStringRef *)(*(long *)(param_1 + 0x120) + lVar26 + 0x10),
                                       (QStringRef *)(lVar19 + 0x10));
                    if (cVar2 != '\0') {
                      *(undefined8 *)(lVar19 + 0x10) = 0;
                      *(undefined8 *)(lVar19 + 0x18) = 0;
                      break;
                    }
                  }
                }
              }
            }
          }
          else if (uVar22 == 0x5a) {
            cVar2 = FUN_00321250(param_1);
            if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) goto LAB_00324a28;
            puVar13 = (undefined8 *)FUN_00327c60(param_1 + 0x150);
            *(undefined1 *)(puVar13 + 10) = 0;
            *(undefined1 *)((long)puVar13 + 0x51) = 0;
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[2] = 0;
            puVar13[3] = 0;
            puVar13[4] = 0;
            puVar13[5] = 0;
            puVar13[6] = 0;
            puVar13[7] = 0;
            puVar13[8] = 0;
            puVar13[9] = 0;
            FUN_00327918(local_18,param_1,5);
            *puVar13 = local_18._0_8_;
            *(undefined4 *)(puVar13 + 1) = local_18._8_4_;
            *(undefined4 *)((long)puVar13 + 0xc) = uStack_c;
            *(undefined1 *)(puVar13 + 10) = 1;
          }
          else if (uVar22 == 0x5b) {
            cVar2 = FUN_00321114(param_1);
            if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) goto LAB_00324a28;
            lVar11 = *(long *)(param_1 + 0x150) + (long)*(int *)(param_1 + 0x158) * 0x58;
            FUN_00327918(local_18,param_1,3);
            *(undefined8 *)(lVar11 + 0x30) = local_18._0_8_;
            *(undefined4 *)(lVar11 + 0x38) = local_18._8_4_;
            *(undefined4 *)(lVar11 + 0x3c) = uStack_c;
            *(undefined1 *)(lVar11 + 0x51) = 1;
          }
        }
        else if ((int)uVar22 < 0x60) {
          if ((int)uVar22 < 0x5e) {
            lVar11 = *(long *)(param_1 + 0x150) + (long)*(int *)(param_1 + 0x158) * 0x58;
            FUN_00327918(local_18,param_1,3);
            *(undefined8 *)(lVar11 + 0x10) = local_18._0_8_;
            *(undefined4 *)(lVar11 + 0x18) = local_18._8_4_;
            *(undefined4 *)(lVar11 + 0x1c) = uStack_c;
            if (*(char *)(lVar11 + 0x50) != '\0') {
              FUN_0032766c(local_18,"NDATA in parameter entity declaration.",0,0xffffffff);
                    /* try { // try from 003258e8 to 003258eb has its CatchHandler @ 00326d14 */
              FUN_0031e450(param_1,local_18);
              FUN_00198570(local_18);
            }
          }
          if ((*(ushort *)(param_1 + 0x228) & 0x108) == 0x100) {
            *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + -1;
          }
          else {
            lVar11 = *(long *)(param_1 + 0x150) + (long)*(int *)(param_1 + 0x158) * 0x58;
            if (*(char *)(lVar11 + 0x51) == '\0') {
              FUN_00327918(local_18,param_1,2);
              *(undefined8 *)(lVar11 + 0x40) = local_18._0_8_;
              *(undefined4 *)(lVar11 + 0x48) = local_18._8_4_;
              *(undefined4 *)(lVar11 + 0x4c) = uStack_c;
            }
            lVar19 = param_1 + 0x80;
            if (*(char *)(lVar11 + 0x50) != '\0') {
              lVar19 = param_1 + 0x88;
            }
            uVar20 = FUN_001e8404(lVar11);
            local_18._0_8_ = SEXT48(*(int *)(lVar11 + 0xc));
            unique0x10003f51 = (QChar *)uVar20;
            cVar2 = FUN_00328934(lVar19,local_18);
            if (cVar2 == '\0') {
              QStringRef::toString();
                    /* try { // try from 0032598c to 0032598f has its CatchHandler @ 00326d1c */
              QStringRef::toString();
              local_18._0_8_ = local_38._0_8_;
              FUN_001945ac();
              stack0xfffffffffffffff0 = (QChar *)local_28._0_8_;
              FUN_001945ac();
              local_8 = local_8 & 0xe0;
              FUN_00198570(local_28);
              FUN_00198570(local_38);
              bVar3 = FUN_0031e02c(*(undefined8 *)(lVar11 + 0x10));
              local_8 = local_8 & 0xfc | ((bVar3 ^ 1) & 1) << 1 | *(byte *)(lVar11 + 0x51) & 1;
              auVar28 = FUN_001d9b14(local_18);
              _local_28 = auVar28;
                    /* try { // try from 00325a00 to 00325a03 has its CatchHandler @ 00326d28 */
              FUN_00328a50(lVar19,local_28,local_18);
              FUN_003277b0(local_18);
            }
          }
        }
        else {
          if (*(int *)(param_1 + 0xc4) != 1) {
            *(undefined4 *)(param_1 + 0xc4) = 10;
          }
          piVar15 = (int *)FUN_003278c4(param_1,4);
          lVar11 = param_1 + 0x1b8;
          iVar9 = *piVar15;
          iVar25 = piVar15[1];
          FUN_00327918(local_18,param_1,3);
          *(undefined8 *)(param_1 + 0x1b8) = local_18._0_8_;
          *(undefined4 *)(param_1 + 0x1c0) = local_18._8_4_;
          *(undefined4 *)(param_1 + 0x1c4) = uStack_c;
          cVar2 = FUN_00321530(param_1,"?>",0xffffffff);
          if (cVar2 == '\0') {
            if (*(int *)(param_1 + 0xc4) != 1) {
              uVar22 = 0x60;
              goto LAB_00324a28;
            }
          }
          else {
            iVar1 = *(int *)(*(long *)(param_1 + 0x248) + 4);
            *(long *)(param_1 + 0x1c8) = param_1 + 0x248;
            *(int *)(param_1 + 0x1d0) = iVar9 + iVar25;
            *(int *)(param_1 + 0x1d4) = (iVar1 - (iVar9 + iVar25)) + -2;
            FUN_0019e71c(local_18,&DAT_00440fac);
            iVar9 = QStringRef::compare(lVar11,local_18._0_8_,stack0xfffffffffffffff0,0);
            if (iVar9 == 0) {
              FUN_0032766c(local_18,"XML declaration not at start of document.",0,0xffffffff);
                    /* try { // try from 00325ae8 to 00325aeb has its CatchHandler @ 00326d38 */
              FUN_0031e450(param_1,local_18);
              FUN_00198570(local_18);
            }
            else {
              FUN_001e86d8(local_18,lVar11);
              cVar2 = QXmlUtils::isNCName((QXmlUtils *)local_18._0_8_,stack0xfffffffffffffff0);
              if (cVar2 == '\0') {
                FUN_0032766c(local_38,"%1 is an invalid processing instruction name.",0,0xffffffff);
                FUN_001e86d8(local_18,lVar11);
                    /* try { // try from 00325b54 to 00325b57 has its CatchHandler @ 00326d58 */
                QString::arg(local_28,local_38,local_18._0_8_,stack0xfffffffffffffff0,0,0x20);
                    /* try { // try from 00325b60 to 00325b63 has its CatchHandler @ 00326d44 */
                FUN_0031e450(param_1,local_28);
                FUN_00198570(local_28);
                FUN_00198570(local_38);
              }
            }
          }
        }
        goto LAB_00324954;
      }
      if (uVar22 == 0x66) {
        cVar2 = FUN_00321250(param_1);
        if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) goto LAB_00324a28;
        if (*(int *)(param_1 + 0x13c) <= *(int *)(param_1 + 0x138) + 1) {
          iVar25 = *(int *)(param_1 + 0x13c) * 2;
          iVar9 = *(int *)(param_1 + 0x138) + 2;
          if (iVar9 < iVar25) {
            iVar9 = iVar25;
          }
          *(int *)(param_1 + 0x13c) = iVar9;
          pvVar16 = realloc(*(void **)(param_1 + 0x130),(long)iVar9 * 0x30);
          *(void **)(param_1 + 0x130) = pvVar16;
          if (pvVar16 == (void *)0x0) {
            qBadAlloc();
          }
        }
        lVar21 = *(long *)(param_1 + 0x130);
        iVar9 = *(int *)(param_1 + 0x138) + 1;
        *(int *)(param_1 + 0x138) = iVar9;
        lVar19 = (long)iVar9 * 0x30;
        FUN_00327918(local_18,param_1,3);
        lVar11 = lVar21 + lVar19;
        *(undefined8 *)(lVar21 + lVar19) = local_18._0_8_;
        *(undefined4 *)(lVar11 + 8) = local_18._8_4_;
        *(undefined4 *)(lVar11 + 0xc) = uStack_c;
        goto LAB_00324954;
      }
      if ((int)uVar22 < 0x67) {
        if (uVar22 != 99) {
          if ((int)uVar22 < 99) {
            cVar2 = FUN_00321170(param_1);
            if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) {
              uVar22 = 0x62;
              goto LAB_00324a28;
            }
          }
          else if (uVar22 == 100) {
            if (*(int *)(param_1 + 0xc4) != 1) {
              *(undefined4 *)(param_1 + 0xc4) = 7;
            }
            piVar15 = (int *)FUN_003278c4(param_1,1);
            iVar9 = *piVar15;
            iVar25 = *(int *)(*(long *)(param_1 + 0x248) + 4);
            *(long *)(param_1 + 0x168) = param_1 + 0x248;
            *(int *)(param_1 + 0x170) = iVar9 + 4;
            *(int *)(param_1 + 0x174) = (iVar25 - (iVar9 + 4)) + -3;
          }
          else if (uVar22 == 0x65) {
            if (*(int *)(param_1 + 0xc4) != 1) {
              *(undefined4 *)(param_1 + 0xc4) = 6;
            }
            *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) & 0xfd | 4;
            piVar15 = (int *)FUN_003278c4(param_1,2);
            iVar9 = *piVar15;
            cVar2 = FUN_00321530(param_1,&DAT_00440fdb,0xffffffff);
            if (cVar2 == '\0') {
              uVar22 = 0x65;
              goto LAB_00324a28;
            }
            iVar25 = *(int *)(*(long *)(param_1 + 0x248) + 4);
            *(long *)(param_1 + 0x168) = param_1 + 0x248;
            *(int *)(param_1 + 0x170) = iVar9;
            *(int *)(param_1 + 0x174) = (iVar25 - iVar9) + -3;
          }
          goto LAB_00324954;
        }
        cVar2 = FUN_00321530(param_1,&DAT_00440ffb,0xffffffff);
        if (cVar2 != '\0') goto LAB_00324954;
        uVar22 = 99;
        goto LAB_00324a28;
      }
      if (uVar22 == 0x68) {
        lVar11 = *(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 0x30;
        *(undefined8 *)(lVar11 + 0x20) = 0;
        *(undefined8 *)(lVar11 + 0x28) = 0;
        FUN_00327918(local_18,param_1,3);
        *(undefined8 *)(lVar11 + 0x10) = local_18._0_8_;
        *(undefined4 *)(lVar11 + 0x18) = local_18._8_4_;
        *(undefined4 *)(lVar11 + 0x1c) = uStack_c;
        FUN_0031e704(param_1);
        goto LAB_00324954;
      }
      if ((int)uVar22 < 0x68) {
        lVar11 = *(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 0x30;
        FUN_00327918(local_18,param_1,3);
        *(undefined8 *)(lVar11 + 0x20) = local_18._0_8_;
        *(undefined4 *)(lVar11 + 0x28) = local_18._8_4_;
        *(undefined8 *)(lVar11 + 0x10) = 0;
        *(undefined8 *)(lVar11 + 0x18) = 0;
        *(undefined4 *)(lVar11 + 0x2c) = uStack_c;
        goto LAB_00324954;
      }
      if (uVar22 == 0x69) {
        lVar11 = *(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 0x30;
        FUN_00327918(local_18,param_1,3);
        *(undefined8 *)(lVar11 + 0x10) = local_18._0_8_;
        *(undefined4 *)(lVar11 + 0x18) = local_18._8_4_;
        *(undefined4 *)(lVar11 + 0x1c) = uStack_c;
        FUN_0031e704(param_1);
        FUN_00327918(local_18,param_1,5);
        *(undefined8 *)(lVar11 + 0x20) = local_18._0_8_;
        *(undefined4 *)(lVar11 + 0x28) = local_18._8_4_;
        *(undefined4 *)(lVar11 + 0x2c) = uStack_c;
        goto LAB_00324954;
      }
      if (uVar22 != 0x81) goto LAB_00324954;
      *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) & 0xfd;
      goto LAB_00324cf0;
    }
    if ((int)uVar22 < 0x13) {
      if (0x10 < (int)uVar22) {
        FUN_00327918(local_18,param_1,3);
        *(undefined8 *)(param_1 + 0x1d8) = local_18._0_8_;
        *(undefined4 *)(param_1 + 0x1e0) = local_18._8_4_;
        *(undefined4 *)(param_1 + 0x1e4) = uStack_c;
LAB_00325430:
        if (*(int *)(param_1 + 0xc4) != 1) {
          *(undefined4 *)(param_1 + 0xc4) = 8;
        }
        *(long *)(param_1 + 0x168) = param_1 + 0x248;
        *(undefined4 *)(param_1 + 0x170) = 0;
        *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(*(long *)(param_1 + 0x248) + 4);
        goto LAB_00324954;
      }
      if (uVar22 != 0xb) {
        if (0xb < (int)uVar22) {
          if (uVar22 == 0xd) {
            *(byte *)(param_1 + 0x229) = *(byte *)(param_1 + 0x229) | 4;
            FUN_00327918(local_18,param_1,2);
            *(undefined8 *)(param_1 + 0x1f8) = local_18._0_8_;
            *(undefined4 *)(param_1 + 0x200) = local_18._8_4_;
            *(undefined4 *)(param_1 + 0x204) = uStack_c;
          }
          else if ((int)uVar22 < 0xd) {
            if (*(int *)(param_1 + 0xc4) != 1) {
              *(undefined4 *)(param_1 + 0xc4) = 2;
            }
            FUN_00327918(local_18,param_1,6);
            *(undefined8 *)(param_1 + 0x208) = local_18._0_8_;
            *(undefined4 *)(param_1 + 0x210) = local_18._8_4_;
            *(undefined4 *)(param_1 + 0x214) = uStack_c;
            FUN_00320604(param_1);
          }
          else if (uVar22 == 0xe) {
            FUN_00327918(local_18,param_1,2);
            FUN_0031e704(param_1,local_18);
            FUN_00327918(local_18,param_1,2);
            *(undefined8 *)(param_1 + 0x1e8) = local_18._0_8_;
            *(undefined4 *)(param_1 + 0x1f0) = local_18._8_4_;
            *(undefined4 *)(param_1 + 500) = uStack_c;
            FUN_00327918(local_18,param_1,4);
            *(undefined8 *)(param_1 + 0x1f8) = local_18._0_8_;
            *(undefined4 *)(param_1 + 0x200) = local_18._8_4_;
            *(undefined4 *)(param_1 + 0x204) = uStack_c;
            *(byte *)(param_1 + 0x229) = *(byte *)(param_1 + 0x229) | 4;
          }
          else if (uVar22 == 0x10) {
            cVar2 = FUN_00321250(param_1);
            if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) goto LAB_00324a28;
            FUN_00327918(local_18,param_1,3);
            *(undefined8 *)(param_1 + 0x1d8) = local_18._0_8_;
            *(undefined4 *)(param_1 + 0x1e0) = local_18._8_4_;
            *(undefined4 *)(param_1 + 0x1e4) = uStack_c;
          }
          goto LAB_00324954;
        }
        if (uVar22 == 1) {
          if (*(int *)(param_1 + 0xc4) == 1) goto LAB_00324954;
          if ((*(byte *)(param_1 + 0x228) & 0xc0) == 0) {
            FUN_0032766c(local_18,"Start tag expected.",0,0xffffffff);
                    /* try { // try from 00325240 to 00325243 has its CatchHandler @ 00326cf4 */
            FUN_0031e3a4(param_1,3,local_18);
            FUN_00198570(local_18);
            puVar12 = *(undefined4 **)(param_1 + 0x240);
            *(undefined4 *)(param_1 + 0x230) = 1;
            *puVar12 = 0;
            puVar12[*(int *)(param_1 + 0x230)] = 0;
            return 0;
          }
        }
        else {
          if (uVar22 == 10) {
            lVar11 = *(long *)(*(long *)(param_1 + 0x90) + (long)*(int *)(param_1 + 0x98) * 8);
            bVar3 = *(byte *)(lVar11 + 0x10);
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
            *(byte *)(lVar11 + 0x10) = bVar3 & 0xef;
            FUN_00327a24(param_1);
            goto LAB_00324954;
          }
          if ((uVar22 != 0) || (*(int *)(param_1 + 0xc4) == 1)) goto LAB_00324954;
        }
        *(undefined4 *)(param_1 + 0xc4) = 3;
        goto LAB_00324954;
      }
      pcVar18 = "version";
      uVar20 = 0x37;
LAB_003252a4:
      cVar2 = FUN_00320ff4(param_1,pcVar18,uVar20,0);
    }
    else {
      if (uVar22 == 0x25) {
        cVar2 = FUN_00320ff4(param_1,"EMPTY",0x28,0);
        if (cVar2 != '\0') goto LAB_00324954;
        pcVar18 = "ANY";
        uVar20 = 0x29;
        goto LAB_003252a4;
      }
      if ((int)uVar22 < 0x26) {
        if (uVar22 == 0x15) {
          *(undefined1 *)(param_1 + 0x100) = 1;
          goto LAB_00324954;
        }
        if (0x14 < (int)uVar22) {
          if (uVar22 == 0x16) {
            *(undefined1 *)(param_1 + 0x100) = 0;
          }
          goto LAB_00324954;
        }
        goto LAB_00325430;
      }
      if (uVar22 == 0x44) {
        *(undefined1 *)(param_1 + 0x118) = 1;
        goto LAB_00324954;
      }
      if ((int)uVar22 < 0x45) {
        if (uVar22 == 0x2b) {
          cVar2 = FUN_00320ff4(param_1,"PCDATA",0x2a,0);
          if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) {
            uVar22 = 0x2b;
            goto LAB_00324a28;
          }
        }
        goto LAB_00324954;
      }
      if (uVar22 == 0x4e) {
        cVar2 = FUN_003212b8(param_1);
        if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) {
          uVar22 = 0x4e;
          goto LAB_00324a28;
        }
        goto LAB_00324954;
      }
      if (uVar22 != 0x53) goto LAB_00324954;
      puVar13 = (undefined8 *)FUN_003278c4(param_1,2);
      puVar14 = (undefined8 *)FUN_003278c4(param_1,1);
      uVar20 = puVar13[1];
      *puVar14 = *puVar13;
      puVar14[1] = uVar20;
      *(undefined8 *)(param_1 + 0x108) = 0;
      *(undefined8 *)(param_1 + 0x110) = 0;
      *(undefined1 *)(param_1 + 0x118) = 0;
      cVar2 = FUN_0032133c(param_1);
    }
    if ((cVar2 == '\0') && (*(char *)(param_1 + 0xc0) != '\0')) {
LAB_00324a28:
      FUN_0031ecd4(param_1,uVar22);
      return 0;
    }
    goto LAB_00324954;
  }
  if ((int)uVar22 < 0xd9) {
    if (0xd6 < (int)uVar22) {
      puVar13 = (undefined8 *)FUN_003278c4(param_1,2);
      puVar14 = (undefined8 *)FUN_003278c4(param_1,1);
      uVar20 = puVar13[1];
      *puVar14 = *puVar13;
      puVar14[1] = uVar20;
      FUN_00327918(local_18,param_1,1);
      *(undefined8 *)(param_1 + 0x108) = local_18._0_8_;
      *(undefined4 *)(param_1 + 0x110) = local_18._8_4_;
      *(undefined4 *)(param_1 + 0x114) = uStack_c;
      goto LAB_00324954;
    }
    if (uVar22 != 0xae) {
      if ((int)uVar22 < 0xaf) {
        if (0x8f < (int)uVar22) {
          if ((int)uVar22 < 0x94) {
            lVar11 = FUN_003278c4(param_1,2);
            lVar19 = FUN_003278c4(param_1,1);
            *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4);
          }
          else if ((uVar22 == 0xad) && ((*(byte *)(param_1 + 0x228) >> 5 & 1) != 0)) {
            cVar2 = FUN_0019a450(*(undefined8 *)(param_1 + 0x248));
            if ((cVar2 != '\0') || (*(long *)(*(long *)(param_1 + 0x248) + 0x10) != 0x18)) {
              QString::reallocData
                        ((QString *)(param_1 + 0x248),*(int *)(*(long *)(param_1 + 0x248) + 4) + 1,
                         false);
            }
            lVar11 = *(long *)(param_1 + 0x248);
            *(undefined2 *)(lVar11 + *(long *)(lVar11 + 0x10) + -2 + (long)*(int *)(lVar11 + 4) * 2)
                 = 0x20;
          }
          goto LAB_00324954;
        }
        if (0x8d < (int)uVar22) {
          puVar13 = (undefined8 *)FUN_003278c4(param_1,2);
          puVar14 = (undefined8 *)FUN_003278c4(param_1,1);
          uVar20 = puVar13[1];
          *puVar14 = *puVar13;
          puVar14[1] = uVar20;
          goto LAB_00324954;
        }
        if (uVar22 == 0x8b) {
          iVar9 = *(int *)(*(long *)(param_1 + 0x248) + 4);
          if (iVar9 != 0) {
            if (*(int *)(param_1 + 0xc4) != 1) {
              *(undefined4 *)(param_1 + 0xc4) = 6;
            }
            *(long *)(param_1 + 0x168) = param_1 + 0x248;
            *(undefined4 *)(param_1 + 0x170) = 0;
            *(int *)(param_1 + 0x174) = iVar9;
          }
          goto LAB_00324954;
        }
        if ((int)uVar22 < 0x8b) goto LAB_00324954;
      }
      else if ((int)uVar22 < 0xb4) {
        if (0xb1 < (int)uVar22) {
          puVar13 = (undefined8 *)FUN_003278c4(param_1,2);
          puVar14 = (undefined8 *)FUN_003278c4(param_1,1);
          uVar20 = puVar13[1];
          *puVar14 = *puVar13;
          puVar14[1] = uVar20;
          goto LAB_00324954;
        }
        if (uVar22 == 0xaf) {
          FUN_00327918(local_28,param_1,1);
          FUN_001e86d8(local_18,local_28);
          cVar2 = QXmlUtils::isPublicID((QXmlUtils *)local_18._0_8_,stack0xfffffffffffffff0);
          if (cVar2 == '\0') {
            FUN_0032766c(&local_48,"%1 is an invalid PUBLIC identifier.",0,0xffffffff);
            FUN_00327918(local_28,param_1,1);
            FUN_001e86d8(local_18,local_28);
                    /* try { // try from 00324e84 to 00324e87 has its CatchHandler @ 00326d70 */
            QString::arg(local_38,&local_48,local_18._0_8_,stack0xfffffffffffffff0,0,0x20);
                    /* try { // try from 00325f28 to 00325f2b has its CatchHandler @ 00326d60 */
            FUN_0031e450(param_1,local_38);
            FUN_00198570(local_38);
            FUN_00198570(&local_48);
            uVar22 = 0xaf;
            goto LAB_00324a28;
          }
          goto LAB_00324954;
        }
      }
      else {
        if ((int)uVar22 < 0xb8) {
          lVar11 = FUN_003278c4(param_1,2);
          lVar19 = FUN_003278c4(param_1,1);
          *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4);
          goto LAB_00324954;
        }
        if ((int)uVar22 < 0xd5) goto LAB_00324954;
      }
      FUN_00327a24(param_1);
      goto LAB_00324954;
    }
    iVar9 = FUN_00328120(param_1);
LAB_00325ef4:
    lVar11 = FUN_003278c4(param_1,1);
    *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + iVar9;
    if (*(char *)(param_1 + 0xc0) != '\0') {
LAB_00324d28:
      FUN_0031ecd4(param_1,uVar22);
      return 0;
    }
    goto LAB_00324954;
  }
  if (uVar22 == 0xf1) {
    lVar11 = FUN_003278c4(param_1,2);
    lVar19 = FUN_003278c4(param_1,1);
    *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4) + 1;
    auVar28 = FUN_0032795c(param_1,2);
    local_38 = auVar28;
    cVar2 = FUN_00328934(param_1 + 0x88,local_38);
    if (cVar2 == '\0') {
      cVar2 = FUN_00327898(param_1);
      if (cVar2 != '\0') {
        FUN_0032766c(&local_58,"Entity \'%1\' not declared.",0,0xffffffff);
        FUN_00327918(local_28,param_1,2);
        FUN_001e86d8(local_18,local_28);
                    /* try { // try from 00326920 to 00326923 has its CatchHandler @ 00326da4 */
        QString::arg(&local_48,&local_58,local_18._0_8_,stack0xfffffffffffffff0,0,0x20);
                    /* try { // try from 0032692c to 0032692f has its CatchHandler @ 00326da0 */
        FUN_0031e450(param_1,&local_48);
        FUN_00198570(&local_48);
        FUN_00198570(&local_58);
      }
    }
    else {
      *(byte *)(param_1 + 0x229) = *(byte *)(param_1 + 0x229) | 2;
      lVar11 = FUN_00328b6c(param_1 + 0x88,local_38);
      if ((*(byte *)(lVar11 + 0x10) & 3) == 0) {
        cVar2 = FUN_00327fc8(param_1,lVar11);
        if (cVar2 != '\0') {
          FUN_00320f7c(param_1,lVar11 + 8,0);
        }
        lVar11 = FUN_003278c4(param_1,2);
        QString::chop((QString *)(param_1 + 0x248),*(int *)(lVar11 + 4) + 2);
        FUN_00327a24(param_1);
      }
      else {
        *(byte *)(param_1 + 0x229) = *(byte *)(param_1 + 0x229) | 1;
      }
    }
    goto LAB_00324954;
  }
  if (0xf1 < (int)uVar22) {
    if ((int)uVar22 < 0xf9) {
      if ((int)uVar22 < 0xf7) {
        if (uVar22 == 0xf3) {
          lVar11 = FUN_003278c4(param_1,2);
          lVar19 = FUN_003278c4(param_1,1);
          *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4) + 1;
          auVar28 = FUN_0032795c(param_1,2);
          _local_18 = auVar28;
          cVar2 = FUN_00328934(param_1 + 0x80,local_18);
          if (cVar2 == '\0') {
            if (*(long *)(param_1 + 0x270) != 0) {
              QString::QString((QString *)local_28,stack0xfffffffffffffff0,local_18._0_4_);
                    /* try { // try from 00326b04 to 00326b07 has its CatchHandler @ 00326db0 */
              FUN_0031e068(local_38,param_1,(QString *)local_28);
              FUN_00198570((QString *)local_28);
              if ((undefined4 *)local_38._0_8_ != &QArrayData::shared_null) {
                    /* try { // try from 00326b2c to 00326b4b has its CatchHandler @ 00326db4 */
                FUN_00321760(param_1,local_38);
                lVar11 = FUN_003278c4(param_1,2);
                QString::chop((QString *)(param_1 + 0x248),*(int *)(lVar11 + 4) + 2);
                FUN_00327a24(param_1);
                FUN_00198570(local_38);
                goto LAB_00324954;
              }
              FUN_00198570(local_38);
            }
            cVar2 = FUN_00327898(param_1);
            if (cVar2 != '\0') {
              FUN_0032766c(local_38,"Entity \'%1\' not declared.",0,0xffffffff);
                    /* try { // try from 00326bac to 00326baf has its CatchHandler @ 00326dbc */
              QString::arg(local_28,local_38,local_18._0_8_,stack0xfffffffffffffff0,0,0x20);
                    /* try { // try from 00326bb8 to 00326bbb has its CatchHandler @ 00326db8 */
              FUN_0031e450(param_1,local_28);
              FUN_00198570(local_28);
              FUN_00198570(local_38);
            }
          }
          else {
            lVar11 = FUN_00328b6c(param_1 + 0x80,local_18);
            if (((*(byte *)(lVar11 + 0x10) >> 1 & 1) == 0) &&
               (lVar19 = lVar11 + 8, *(undefined4 **)(lVar11 + 8) != &QArrayData::shared_null)) {
              if ((*(byte *)(lVar11 + 0x10) >> 3 & 1) == 0) {
                FUN_00326ee8(param_1,lVar19);
                *(byte *)(lVar11 + 0x10) = *(byte *)(lVar11 + 0x10) | 8;
              }
              if ((*(byte *)(lVar11 + 0x10) >> 2 & 1) == 0) {
                cVar2 = FUN_00327fc8(param_1,lVar11);
                if (cVar2 != '\0') {
                  FUN_003217f0(param_1,lVar19);
                }
              }
              else {
                FUN_003216e4(param_1,lVar19);
              }
              lVar11 = FUN_003278c4(param_1,2);
              QString::chop((QString *)(param_1 + 0x248),*(int *)(lVar11 + 4) + 2);
              FUN_00327a24(param_1);
            }
            else {
              FUN_0032766c(local_38,"Reference to external entity \'%1\' in attribute value.",0,
                           0xffffffff);
                    /* try { // try from 00326a90 to 00326a93 has its CatchHandler @ 00326dac */
              QString::arg(local_28,local_38,local_18._0_8_,stack0xfffffffffffffff0,0,0x20);
                    /* try { // try from 00326a9c to 00326a9f has its CatchHandler @ 00326da8 */
              FUN_0031e450(param_1,local_28);
              FUN_00198570(local_28);
              FUN_00198570(local_38);
            }
          }
        }
        else if ((int)uVar22 < 0xf3) {
          lVar11 = FUN_003278c4(param_1,2);
          lVar19 = FUN_003278c4(param_1,1);
          *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4) + 1;
        }
        else if (uVar22 == 0xf4) {
          uVar7 = FUN_0031e2b0(param_1,3);
          local_28._0_4_ = uVar7;
          if (uVar7 == 0) {
            FUN_0032766c(local_18,"Invalid character reference.",0,0xffffffff);
                    /* try { // try from 00326c38 to 00326c3b has its CatchHandler @ 00326dc4 */
            FUN_0031e450(param_1,local_18);
            FUN_00198570(local_18);
          }
          else {
            if (uVar7 < 0xffff) {
              FUN_00327f7c(param_1,uVar7 | 0x1a0000);
            }
            else {
              QString::fromUcs4((QString *)local_28,(uint *)0x1,iVar9);
                    /* try { // try from 0032515c to 0032515f has its CatchHandler @ 00326dc0 */
              FUN_003216e4(param_1,local_18);
              FUN_00198570(local_18);
            }
            lVar11 = FUN_003278c4(param_1,3);
            QString::chop((QString *)(param_1 + 0x248),*(int *)(lVar11 + 4) + 3);
            FUN_00327a24(param_1);
          }
        }
      }
      else {
        lVar11 = FUN_003278c4(param_1,2);
        lVar19 = FUN_003278c4(param_1,1);
        *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4);
      }
      goto LAB_00324954;
    }
    if (uVar22 != 0x107) {
      if (0x107 < (int)uVar22) {
        if ((int)uVar22 < 0x10d) {
          iVar9 = FUN_003284c8(param_1);
          lVar11 = FUN_003278c4(param_1,1);
          *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + iVar9;
          if (*(char *)(param_1 + 0xc0) != '\0') {
            uVar22 = 0x10c;
            goto LAB_00324d28;
          }
        }
        goto LAB_00324954;
      }
      if (uVar22 != 0x103) {
        if (uVar22 == 0x106) {
          lVar11 = FUN_003278c4(param_1,1);
          iVar9 = FUN_00328368(param_1,lVar11 + 8);
          lVar11 = FUN_003278c4(param_1,1);
          *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + iVar9;
          if (*(char *)(param_1 + 0xc0) != '\0') {
            uVar22 = 0x106;
            goto LAB_00324d28;
          }
        }
        goto LAB_00324954;
      }
      iVar9 = FUN_0032823c(param_1);
      lVar11 = FUN_003278c4(param_1,1);
      *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + iVar9;
      if (*(char *)(param_1 + 0xc0) == '\0') goto LAB_00324954;
      uVar22 = 0x103;
      goto LAB_00324d28;
    }
    iVar9 = FUN_00328368(param_1,0);
    goto LAB_00325ef4;
  }
  if (uVar22 == 0xec) {
    *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) | 1;
LAB_00326474:
    if (*(int *)(param_1 + 0xc4) != 1) {
      *(undefined4 *)(param_1 + 0xc4) = 4;
    }
    FUN_00323b24(param_1);
    if ((*(int *)(param_1 + 0x30) == 0) && ((*(byte *)(param_1 + 0x228) & 0xc0) == 0x40)) {
      FUN_0032766c(local_18,"Extra content at end of document.",0,0xffffffff);
                    /* try { // try from 003264cc to 003264cf has its CatchHandler @ 00326d80 */
      FUN_0031e450(param_1,local_18);
      FUN_00198570(local_18);
    }
    *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) | 0x40;
    goto LAB_00324954;
  }
  if (0xec < (int)uVar22) {
    if (uVar22 == 0xee) {
      if (*(int *)(param_1 + 0xc4) != 1) {
        *(undefined4 *)(param_1 + 0xc4) = 5;
      }
      puVar13 = (undefined8 *)FUN_00327774(param_1);
      uVar10 = *(undefined4 *)((long)puVar13 + 0x3c);
      *(undefined8 *)(param_1 + 0x188) = puVar13[6];
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)(puVar13 + 7);
      *(undefined4 *)(param_1 + 0x194) = uVar10;
      *(undefined8 *)(param_1 + 0x1a8) = *puVar13;
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(puVar13 + 1);
      uVar20 = puVar13[2];
      *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)((long)puVar13 + 0xc);
      *(undefined8 *)(param_1 + 0x198) = uVar20;
      *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(puVar13 + 3);
      *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)((long)puVar13 + 0x1c);
      FUN_003279a0(local_18,param_1,3);
      cVar2 = operator==((QStringRef *)(param_1 + 0x198),local_18);
      if (cVar2 == '\0') {
        FUN_0032766c(local_18,"Opening and ending tag mismatch.",0,0xffffffff);
                    /* try { // try from 0032659c to 0032659f has its CatchHandler @ 00326d84 */
        FUN_0031e450(param_1,local_18);
        FUN_00198570(local_18);
      }
      goto LAB_00324954;
    }
    if (0xed < (int)uVar22) {
      if (uVar22 == 0xef) {
        cVar2 = FUN_00327898(param_1);
        if (cVar2 == '\0') {
          if (*(int *)(param_1 + 0xc4) != 1) {
            *(undefined4 *)(param_1 + 0xc4) = 9;
          }
          uVar10 = *(undefined4 *)(*(long *)(param_1 + 0xd8) + 4);
          *(long *)(param_1 + 0x1a8) = param_1 + 0xd8;
          *(undefined4 *)(param_1 + 0x1b0) = 0;
          *(undefined4 *)(param_1 + 0x1b4) = uVar10;
        }
        else {
          FUN_0032766c(local_28,"Entity \'%1\' not declared.",0,0xffffffff);
                    /* try { // try from 003265f4 to 003265f7 has its CatchHandler @ 00326d8c */
          QString::arg(local_18,local_28,param_1 + 0xd8,0,0x20);
                    /* try { // try from 00326600 to 00326603 has its CatchHandler @ 00326d88 */
          FUN_0031e450(param_1,local_18);
          FUN_00198570(local_18);
          FUN_00198570(local_28);
        }
      }
      else if (uVar22 == 0xf0) {
        lVar11 = FUN_003278c4(param_1,2);
        lVar19 = FUN_003278c4(param_1,1);
        *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4) + 1;
        auVar28 = FUN_0032795c(param_1,2);
        _local_28 = auVar28;
        cVar2 = FUN_00328934(param_1 + 0x80,local_28);
        if (cVar2 == '\0') {
          if (*(long *)(param_1 + 0x270) != 0) {
            QString::QString((QString *)local_18,stack0xffffffffffffffe0,local_28._0_4_);
                    /* try { // try from 00326710 to 00326713 has its CatchHandler @ 00326d98 */
            FUN_0031e068(local_38,param_1,(QString *)local_18);
            FUN_00198570((QString *)local_18);
            if ((undefined4 *)local_38._0_8_ != &QArrayData::shared_null) {
                    /* try { // try from 00326738 to 00326757 has its CatchHandler @ 00326d9c */
              FUN_00321760(param_1,local_38);
              lVar11 = FUN_003278c4(param_1,2);
              QString::chop((QString *)(param_1 + 0x248),*(int *)(lVar11 + 4) + 2);
              FUN_00327a24(param_1);
              FUN_00198570(local_38);
              goto LAB_00324954;
            }
            FUN_00198570(local_38);
          }
          FUN_00327f7c(param_1,0x2e0000);
          FUN_00327918((QString *)local_18,param_1,2);
          QStringRef::toString();
          uVar20 = *(undefined8 *)(param_1 + 0xd8);
          *(undefined8 *)(param_1 + 0xd8) = local_38._0_8_;
          local_38._0_8_ = uVar20;
          FUN_00198570(local_38);
          lVar11 = FUN_003278c4(param_1,2);
          QString::chop((QString *)(param_1 + 0x248),*(int *)(lVar11 + 4) + 2);
          FUN_00327a24(param_1);
        }
        else {
          lVar11 = FUN_00328b6c(param_1 + 0x80,local_28);
          if ((*(byte *)(lVar11 + 0x10) >> 1 & 1) == 0) {
            if ((*(byte *)(lVar11 + 0x10) >> 3 & 1) == 0) {
              FUN_00326ee8(param_1,lVar11 + 8);
              *(byte *)(lVar11 + 0x10) = *(byte *)(lVar11 + 0x10) | 8;
            }
            if ((*(byte *)(lVar11 + 0x10) >> 2 & 1) == 0) {
              cVar2 = FUN_00327fc8(param_1,lVar11);
              if (cVar2 != '\0') {
                FUN_00321760(param_1,lVar11 + 8);
              }
            }
            else {
              FUN_003216e4(param_1,lVar11 + 8);
            }
            lVar11 = FUN_003278c4(param_1,2);
            QString::chop((QString *)(param_1 + 0x248),*(int *)(lVar11 + 4) + 2);
            FUN_00327a24(param_1);
          }
          else {
            FUN_0032766c(local_38,"Reference to unparsed entity \'%1\'.",0,0xffffffff);
                    /* try { // try from 003250f4 to 003250f7 has its CatchHandler @ 00326d94 */
            QString::arg(local_18,local_38,local_28._0_8_,stack0xffffffffffffffe0,0,0x20);
                    /* try { // try from 0032664c to 0032664f has its CatchHandler @ 00326d90 */
            FUN_0031e450(param_1,local_18);
            FUN_00198570(local_18);
            FUN_00198570(local_38);
          }
        }
      }
      goto LAB_00324954;
    }
    goto LAB_00326474;
  }
  if (uVar22 != 0xe5) {
    if ((int)uVar22 < 0xe6) {
      if ((int)uVar22 < 0xdd) {
        lVar11 = FUN_003278c4(param_1,2);
        lVar19 = FUN_003278c4(param_1,1);
        *(int *)(lVar19 + 4) = *(int *)(lVar19 + 4) + *(int *)(lVar11 + 4);
      }
      goto LAB_00324954;
    }
    if (uVar22 != 0xeb) goto LAB_00324954;
    *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) | 0x20;
    puVar13 = (undefined8 *)FUN_00327dbc(param_1);
    FUN_003279d8(local_28,param_1,2);
    FUN_00327728(local_18,param_1,local_28);
    puVar13[4] = local_18._0_8_;
    *(undefined4 *)(puVar13 + 5) = local_18._8_4_;
    *(undefined4 *)((long)puVar13 + 0x2c) = uStack_c;
    *(undefined8 *)(param_1 + 0x178) = local_18._0_8_;
    *(undefined4 *)(param_1 + 0x180) = local_18._8_4_;
    *(undefined4 *)(param_1 + 0x184) = uStack_c;
    FUN_00327918(local_28,param_1,2);
    FUN_00327728(local_18,param_1,local_28);
    *puVar13 = local_18._0_8_;
    *(undefined4 *)(puVar13 + 1) = local_18._8_4_;
    *(undefined4 *)((long)puVar13 + 0xc) = uStack_c;
    *(undefined8 *)(param_1 + 0x1a8) = local_18._0_8_;
    *(undefined4 *)(param_1 + 0x1b0) = local_18._8_4_;
    *(undefined4 *)(param_1 + 0x1b4) = uStack_c;
    FUN_003279a0(local_28,param_1,2);
    FUN_00327728(local_18,param_1,local_28);
    *(undefined4 *)(puVar13 + 3) = local_18._8_4_;
    *(undefined4 *)((long)puVar13 + 0x1c) = uStack_c;
    puVar13[2] = local_18._0_8_;
    *(undefined8 *)(param_1 + 0x198) = local_18._0_8_;
    *(undefined4 *)(param_1 + 0x1a0) = local_18._8_4_;
    *(undefined4 *)(param_1 + 0x1a4) = uStack_c;
    if (*(int *)(param_1 + 0x184) == 0) {
LAB_00324fec:
      FUN_001e86d8(local_18,param_1 + 0x1a8);
      cVar2 = QXmlUtils::isNCName((QXmlUtils *)local_18._0_8_,stack0xfffffffffffffff0);
      if (cVar2 != '\0') goto LAB_00324954;
    }
    else {
      FUN_001e86d8(local_28,param_1 + 0x178);
      cVar2 = QXmlUtils::isNCName((QXmlUtils *)local_28._0_8_,stack0xffffffffffffffe0);
      if (cVar2 != '\0') goto LAB_00324fec;
    }
    FUN_0032766c(local_18,"Invalid XML name.",0,0xffffffff);
                    /* try { // try from 00325028 to 0032502b has its CatchHandler @ 00326d7c */
    FUN_0031e450(param_1,local_18);
    FUN_00198570(local_18);
    goto LAB_00324954;
  }
  FUN_003279d8(auStack_88,param_1,1);
  if (local_7c == 0) {
    FUN_00327918(local_28,param_1,1);
    FUN_0019e71c(local_18,"xmlns");
    cVar2 = operator==(local_18._0_8_,stack0xfffffffffffffff0,local_28);
    if ((cVar2 != '\0') && ((*(byte *)(param_1 + 0x229) >> 4 & 1) != 0)) {
      puVar13 = (undefined8 *)FUN_00327cdc(param_1);
      *puVar13 = 0;
      puVar13[1] = 0;
      FUN_00327918(local_38,param_1,5);
      FUN_0019e71c(local_28,"http://www.w3.org/2000/xmlns/");
      cVar2 = operator==(local_28._0_8_,stack0xffffffffffffffe0,local_38);
      if (cVar2 == '\0') {
        FUN_0019e71c(local_18,"http://www.w3.org/XML/1998/namespace");
        cVar2 = operator==(local_18._0_8_,stack0xfffffffffffffff0,local_38);
        if (cVar2 == '\0') {
          FUN_00327728(local_18,param_1,local_38);
          puVar13[2] = local_18._0_8_;
          *(undefined4 *)(puVar13 + 3) = local_18._8_4_;
          *(undefined4 *)((long)puVar13 + 0x1c) = uStack_c;
          goto LAB_00324954;
        }
      }
      FUN_0032766c(local_18,"Illegal namespace declaration.",0,0xffffffff);
                    /* try { // try from 00326108 to 0032610b has its CatchHandler @ 00326d74 */
      FUN_0031e450(param_1,local_18);
      FUN_00198570(local_18);
      goto LAB_00324954;
    }
  }
  FUN_003282e8(param_1 + 0x250,1);
  lVar19 = *(long *)(param_1 + 0x250);
  uVar7 = *(int *)(param_1 + 600) + 1;
  *(uint *)(param_1 + 600) = uVar7;
  uVar23 = -(ulong)(uVar7 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar7 << 5;
  puVar13 = (undefined8 *)(lVar19 + uVar23);
  puVar14 = (undefined8 *)FUN_003278c4(param_1,1);
  uVar20 = puVar14[1];
  *puVar13 = *puVar14;
  puVar13[1] = uVar20;
  puVar14 = (undefined8 *)FUN_003278c4(param_1,5);
  uVar20 = puVar14[1];
  puVar13[2] = *puVar14;
  puVar13[3] = uVar20;
  FUN_003279a0(aQStack_78,param_1,1);
  for (lVar11 = 0; (int)lVar11 <= *(int *)(param_1 + 0x128); lVar11 = lVar11 + 1) {
    pQVar24 = (QStringRef *)(*(long *)(param_1 + 0x120) + lVar11 * 0x58);
    if (pQVar24[0x50] == '\0') {
      cVar2 = operator==(pQVar24,(QStringRef *)(param_1 + 0x198));
      if (cVar2 != '\0') {
        cVar2 = operator==(pQVar24 + 0x10,aQStack_78);
        if (cVar2 != '\0') {
          lVar11 = param_1 + 0x248;
          iVar9 = 0;
          iVar25 = 0;
          iVar1 = *(int *)(*(long *)(param_1 + 0x248) + 4);
          cVar4 = cVar2;
          goto LAB_003261fc;
        }
      }
    }
  }
  goto LAB_0032629c;
LAB_003261fc:
  if (*(int *)((long)puVar13 + 0x14) <= iVar9) goto LAB_00326260;
  sVar6 = FUN_001d9994(lVar11,iVar9 + *(int *)(puVar13 + 2));
  if (sVar6 == 0x20) {
    cVar27 = cVar2;
    if (cVar4 == '\0') goto LAB_00326234;
  }
  else {
    cVar27 = '\0';
LAB_00326234:
    iVar25 = iVar25 + 1;
    uVar10 = FUN_001d9994(lVar11,iVar9 + *(int *)(puVar13 + 2));
    FUN_001d9914(lVar11,uVar10);
    cVar4 = cVar27;
  }
  iVar9 = iVar9 + 1;
  goto LAB_003261fc;
LAB_00326260:
  if (cVar4 != '\0') {
    for (; iVar25 != 0; iVar25 = iVar25 + -1) {
      sVar6 = FUN_001d9994(param_1 + 0x248,iVar1 + -1 + iVar25);
      if (sVar6 != 0x20) break;
    }
  }
  *(int *)(puVar13 + 2) = iVar1;
  *(int *)((long)puVar13 + 0x14) = iVar25;
LAB_0032629c:
  FUN_0019e71c(local_18,"xmlns");
  cVar2 = operator==(local_18._0_8_,stack0xfffffffffffffff0,auStack_88);
  if ((cVar2 == '\0') || ((*(byte *)(param_1 + 0x229) >> 4 & 1) == 0)) goto LAB_00324954;
  puVar14 = (undefined8 *)FUN_00327cdc(param_1);
  local_68 = param_1 + 0x248;
  local_60 = *(int *)(puVar13 + 1) + *(int *)(lVar19 + uVar23);
  iStack_5c = *(int *)((long)puVar13 + 4) - *(int *)(puVar13 + 1);
  local_4c = *(int *)((long)puVar13 + 0x14) - *(int *)(puVar13 + 3);
  local_50 = *(int *)(puVar13 + 3) + *(int *)(puVar13 + 2);
  *(int *)(param_1 + 600) = *(int *)(param_1 + 600) + -1;
  local_58 = local_68;
  FUN_0019e71c(&local_48,&DAT_00440fac);
  cVar2 = operator==(local_48,uStack_40,&local_68);
  FUN_0019e71c(local_38,"http://www.w3.org/XML/1998/namespace");
  cVar4 = operator==(local_38._0_8_,local_38._8_8_,&local_58);
  if (cVar2 == cVar4) {
    FUN_0019e71c(local_28,"http://www.w3.org/2000/xmlns/");
    cVar2 = operator==(local_28._0_8_,stack0xffffffffffffffe0,&local_58);
    if ((cVar2 != '\0') || (local_4c == 0)) goto LAB_003263bc;
    FUN_0019e71c(local_18,"xmlns");
    cVar2 = operator==(local_18._0_8_,stack0xfffffffffffffff0,&local_68);
    if (cVar2 != '\0') goto LAB_003263bc;
  }
  else {
LAB_003263bc:
    FUN_0032766c(local_18,"Illegal namespace declaration.",0,0xffffffff);
                    /* try { // try from 003263dc to 003263df has its CatchHandler @ 00326d78 */
    FUN_0031e450(param_1,local_18);
    FUN_00198570(local_18);
  }
  FUN_00327728(local_18,param_1,&local_68);
  *puVar14 = local_18._0_8_;
  *(undefined4 *)(puVar14 + 1) = local_18._8_4_;
  *(undefined4 *)((long)puVar14 + 0xc) = uStack_c;
  FUN_00327728(local_18,param_1,&local_58);
  puVar14[2] = local_18._0_8_;
  *(undefined4 *)(puVar14 + 3) = local_18._8_4_;
  *(undefined4 *)((long)puVar14 + 0x1c) = uStack_c;
LAB_00324954:
  iVar9 = *(short *)(&DAT_0044099e + (long)(int)uVar22 * 2) + -0x39;
  if ((*(short *)(&DAT_0043e804 + (long)(iVar8 + 0x1ab) * 2) + iVar9 < 0) ||
     (lVar11 = (long)(*(short *)(&DAT_0043e804 + (long)(iVar8 + 0x1ab) * 2) + iVar9 + 0x3f9),
     iVar9 != *(short *)(&DAT_0043eeb0 + lVar11 * 2))) {
    sVar6 = *(short *)(&DAT_00440bba + (long)iVar9 * 2);
  }
  else {
    sVar6 = *(short *)(&DAT_0043fc38 + lVar11 * 2);
  }
  uVar22 = (uint)sVar6;
  iVar8 = *(int *)(param_1 + 0xc4);
  *(uint *)(*(long *)(param_1 + 0x240) + (long)*(int *)(param_1 + 0x230) * 4) = uVar22;
  if (iVar8 != 0) {
    return 1;
  }
LAB_003245b4:
  do {
    if ((*(short *)(param_1 + 0x260) == -1) &&
       (*(short *)(&DAT_0043e804 + (long)(int)uVar22 * 2) != -0x39)) {
      uVar7 = FUN_00327afc(param_1);
      *(undefined2 *)(param_1 + 0x260) = 1;
      if (uVar7 == 0xffffffff) {
        uVar17 = 0xffffffff;
      }
      else {
        uVar17 = uVar7 & 0xffff;
      }
      *(uint *)(param_1 + 0x264) = uVar17;
      if (uVar7 == 0xffffffff) {
        if (uVar17 == 0x2d) {
LAB_00324850:
          uVar5 = 0x14;
        }
        else if (uVar17 < 0x2e) {
          if (uVar17 == 0x25) {
LAB_00324838:
            uVar5 = 0xf;
          }
          else if (uVar17 < 0x26) {
            if (uVar17 != 0x20) {
              if (0x20 < uVar17) {
                if (uVar17 == 0x22) {
LAB_00324810:
                  uVar5 = 8;
                }
                else if (uVar17 < 0x22) {
LAB_00324878:
                  uVar5 = 0x19;
                }
                else {
                  if (uVar17 != 0x23) goto LAB_0032466c;
LAB_00326e1c:
                  uVar5 = 6;
                }
                goto LAB_003245fc;
              }
              if (uVar17 == 10) {
LAB_003247e0:
                *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
                *(long *)(param_1 + 0xe8) =
                     *(long *)(param_1 + 0xf0) + (long)*(int *)(param_1 + 0x68);
              }
              else {
                if (uVar17 == 0xd) {
LAB_00324748:
                  *(undefined2 *)(param_1 + 0x260) = 2;
                  if (uVar7 == 0xd) {
                    iVar8 = FUN_003280b0(param_1);
                    *(int *)(param_1 + 0x264) = iVar8;
                    if (iVar8 == 0) goto LAB_003246f8;
                    *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
                    *(long *)(param_1 + 0xe8) =
                         *(long *)(param_1 + 0xf0) + (long)*(int *)(param_1 + 0x68);
                  }
                  goto LAB_00324784;
                }
                if (uVar17 != 9) goto LAB_0032466c;
              }
            }
LAB_00324648:
            uVar5 = 2;
          }
          else {
LAB_00326e24:
            if (uVar17 == 0x29) {
              uVar5 = 0xc;
            }
            else if (uVar17 < 0x2a) {
              if (uVar17 == 0x27) {
                uVar5 = 7;
              }
              else if (uVar17 < 0x28) {
                uVar5 = 5;
              }
              else {
                uVar5 = 0xb;
              }
            }
            else if (uVar17 == 0x2b) {
              uVar5 = 0x15;
            }
            else if (uVar17 < 0x2c) {
              uVar5 = 0x16;
            }
            else {
              uVar5 = 0x13;
            }
          }
        }
        else if (uVar17 == 0x3d) {
LAB_00324830:
          uVar5 = 0xe;
        }
        else if (uVar17 < 0x3e) {
          if (uVar17 < 0x3a) {
            if (uVar17 < 0x30) {
              if (uVar17 == 0x2e) {
LAB_00324868:
                uVar5 = 0x17;
              }
              else {
                if (uVar17 != 0x2f) goto LAB_0032466c;
LAB_003246a0:
                uVar5 = 0x10;
              }
            }
            else {
LAB_00324880:
              uVar5 = 0x1b;
            }
          }
          else {
LAB_00326e88:
            if (uVar17 == 0x3b) {
              uVar5 = 0x12;
            }
            else if (uVar17 < 0x3c) {
              uVar5 = 0x11;
            }
            else {
              uVar5 = 3;
            }
          }
        }
        else if (uVar17 == 0x5d) {
LAB_00324820:
          uVar5 = 10;
        }
        else if (uVar17 < 0x5e) {
          if (uVar17 == 0x3f) {
LAB_00324870:
            uVar5 = 0x18;
          }
          else if (uVar17 < 0x3f) {
LAB_00324818:
            uVar5 = 4;
          }
          else {
            if (uVar17 != 0x5b) goto LAB_0032466c;
LAB_003246c8:
            uVar5 = 9;
          }
        }
        else if (uVar17 < 0x10000) {
          if (uVar17 < 0xfffe) {
            if (uVar17 != 0x7c) goto LAB_0032466c;
LAB_003246e8:
            uVar5 = 0xd;
          }
          else {
LAB_00324740:
            uVar5 = 0x2b;
          }
        }
        else {
          if (uVar17 == 0xffffffff) {
LAB_003246f8:
            *(undefined2 *)(param_1 + 0x260) = 0;
            if (*(char *)(param_1 + 0x20) == '\0') {
              iVar8 = FUN_0032761c(uVar22,0);
              if ((-1 < *(char *)(param_1 + 0x228)) && (iVar8 < 0)) {
                local_18._0_8_ = &QArrayData::shared_null;
                    /* try { // try from 00324738 to 0032473b has its CatchHandler @ 00326cf0 */
                FUN_0031e3a4(param_1,4,local_18);
                FUN_00198570(local_18);
                return 0;
              }
            }
            goto LAB_00324784;
          }
LAB_0032466c:
          uVar5 = 0x1a;
        }
LAB_003245fc:
        *(undefined2 *)(param_1 + 0x260) = uVar5;
      }
      else {
        if ((uVar7 & 0xff0000) != 0) {
          uVar5 = (undefined2)(uVar7 >> 0x10);
          goto LAB_003245fc;
        }
        if (uVar17 == 0x2d) goto LAB_00324850;
        if (uVar17 < 0x2e) {
          if (uVar17 == 0x25) goto LAB_00324838;
          if (0x25 < uVar17) goto LAB_00326e24;
          if (uVar17 == 0x20) goto LAB_00324648;
          if (uVar17 < 0x21) {
            if (uVar17 == 10) goto LAB_003247e0;
            if (uVar17 == 0xd) goto LAB_00324748;
            if (uVar17 == 9) goto LAB_00324648;
          }
          else {
            if (uVar17 == 0x22) goto LAB_00324810;
            if (uVar17 < 0x22) goto LAB_00324878;
            if (uVar17 == 0x23) goto LAB_00326e1c;
          }
        }
        else {
          if (uVar17 == 0x3d) goto LAB_00324830;
          if (uVar17 < 0x3e) {
            if (0x39 < uVar17) goto LAB_00326e88;
            if (0x2f < uVar17) goto LAB_00324880;
            if (uVar17 == 0x2e) goto LAB_00324868;
            if (uVar17 == 0x2f) goto LAB_003246a0;
          }
          else {
            if (uVar17 == 0x5d) goto LAB_00324820;
            if (uVar17 < 0x5e) {
              if (uVar17 == 0x3f) goto LAB_00324870;
              if (uVar17 < 0x3f) goto LAB_00324818;
              if (uVar17 == 0x5b) goto LAB_003246c8;
            }
            else if (uVar17 < 0x10000) {
              if (0xfffd < uVar17) goto LAB_00324740;
              if (uVar17 == 0x7c) goto LAB_003246e8;
            }
            else if (uVar17 == 0xffffffff) goto LAB_003246f8;
          }
        }
        if (0x1f < uVar7) goto LAB_0032466c;
      }
    }
LAB_00324784:
    uVar22 = FUN_0032761c(uVar22,(long)*(short *)(param_1 + 0x260));
    if (uVar22 == 0x1a0) {
      puVar12 = *(undefined4 **)(param_1 + 0x240);
      *(undefined4 *)(param_1 + 0x230) = 1;
      *puVar12 = 0;
      puVar12[*(int *)(param_1 + 0x230)] = 0;
      return 1;
    }
    if ((int)uVar22 < 1) break;
    iVar8 = *(int *)(param_1 + 0x230) + 1;
    *(int *)(param_1 + 0x230) = iVar8;
    if (*(int *)(param_1 + 0x234) + -1 <= iVar8) {
      FUN_00327a98(param_1);
    }
    lVar21 = *(long *)(param_1 + 0x238);
    lVar19 = (long)*(int *)(param_1 + 0x230) * 0x10;
    iVar8 = *(int *)(param_1 + 0x264);
    lVar11 = lVar21 + lVar19;
    uVar10 = *(undefined4 *)(*(long *)(param_1 + 0x248) + 4);
    *(short *)(lVar11 + 0xc) = (short)iVar8;
    *(undefined4 *)(lVar21 + lVar19) = uVar10;
    *(undefined8 *)(lVar11 + 4) = 1;
    if (iVar8 != 0) {
      FUN_001d9914(param_1 + 0x248);
    }
    *(uint *)(*(long *)(param_1 + 0x240) + (long)*(int *)(param_1 + 0x230) * 4) = uVar22;
    *(undefined2 *)(param_1 + 0x260) = 0xffff;
  } while( true );
  if (uVar22 == 0) {
    FUN_0031e860(param_1);
    return 0;
  }
  uVar22 = ~uVar22;
  iVar8 = *(int *)(param_1 + 0x230) - (int)*(short *)(&DAT_00440782 + (long)(int)uVar22 * 2);
  uVar7 = iVar8 + 1;
  param_3 = (ulong)uVar7;
  *(uint *)(param_1 + 0x230) = uVar7;
  iVar8 = *(int *)(*(long *)(param_1 + 0x240) + (long)iVar8 * 4);
  goto LAB_003244bc;
}

