// 功能：功能未能确认；可见对 QString::arg、strncmp 的调用。
// rea decompile_all
// name: FUN_002c4b1c
// address: 0x2c4b1c
// body: available
// range: 0x2c4b1c-0x2c53a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002c4b1c(undefined4 *param_1,char *param_2,QString *param_3,QString *param_4,long param_5,
            long *param_6,long *param_7)

{
  char *pcVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  QString *pQVar10;
  undefined8 uVar11;
  QString *pQVar12;
  char *pcVar13;
  QString *pQVar14;
  uint uVar15;
  ulong uVar16;
  QString *pQVar17;
  QString aQStack_58 [8];
  QString aQStack_50 [8];
  QString aQStack_48 [8];
  QString aQStack_40 [8];
  undefined8 local_38;
  QString aQStack_30 [8];
  QString *local_28;
  int iStack_20;
  ulong local_18;
  long local_10;
  long local_8;
  
  if (param_3 < (QString *)0x40) {
    if (param_5 == 0) {
      return 2;
    }
    pQVar17 = (QString *)&local_38;
    pQVar12 = aQStack_30;
    FUN_002c5490(pQVar17,"\'%1\' is not an ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c4b84 to 002c4b87 has its CatchHandler @ 002c53ac */
    FUN_002c5490(pQVar12,"file too small",0,0xffffffff);
                    /* try { // try from 002c4b9c to 002c4b9f has its CatchHandler @ 002c53a4 */
    QString::arg(pQVar17,param_4);
    uVar8 = *(ulong *)(param_5 + 0x48);
    *(ulong *)(param_5 + 0x48) = local_18;
    local_18 = uVar8;
    FUN_00198570(&local_18);
LAB_002c4bb8:
    FUN_00198570(pQVar12);
    FUN_00198570(pQVar17);
    return 2;
  }
  if ((param_2 == (char *)0x0) || (iVar6 = strncmp(param_2,"\x7fELF",4), iVar6 != 0)) {
    if (param_5 == 0) {
      return 2;
    }
    pQVar17 = aQStack_30;
    pQVar12 = (QString *)&local_18;
    FUN_002c5490(pQVar17,"\'%1\' is not an ELF object",0,0xffffffff);
                    /* try { // try from 002c4c34 to 002c4c37 has its CatchHandler @ 002c53b4 */
    QString::arg(pQVar12,pQVar17,param_4,0,0x20);
    uVar8 = *(ulong *)(param_5 + 0x48);
    *(ulong *)(param_5 + 0x48) = local_18;
    local_18 = uVar8;
    goto LAB_002c4bb8;
  }
  bVar2 = param_2[4];
  if ((byte)(bVar2 - 1) < 2) {
    param_1[1] = (uint)bVar2 * 0x20;
    if (bVar2 != 2) {
      if (param_5 == 0) {
        return 3;
      }
      FUN_002c5490((QString *)&local_38,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c4d08 to 002c4d0b has its CatchHandler @ 002c53c4 */
      FUN_002c5490(aQStack_30,"wrong cpu architecture",0,0xffffffff);
                    /* try { // try from 002c4d20 to 002c4d23 has its CatchHandler @ 002c53c0 */
      QString::arg((QString *)&local_38,param_4);
      goto LAB_002c4ea0;
    }
    if (param_2[5] == '\0') {
      if (param_5 == 0) {
        return 3;
      }
      FUN_002c5490((QString *)&local_38,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c4d68 to 002c4d6b has its CatchHandler @ 002c53cc */
      FUN_002c5490(aQStack_30,"odd endianness",0,0xffffffff);
                    /* try { // try from 002c4d80 to 002c4d83 has its CatchHandler @ 002c53c8 */
      QString::arg((QString *)&local_38,param_4);
      goto LAB_002c4ea0;
    }
    bVar4 = param_2[5] == '\x01';
    if (bVar4) {
      *param_1 = 0;
      uVar5 = *(ushort *)(param_2 + 0x34);
      lVar9 = *(long *)(param_2 + 0x28);
    }
    else {
      *param_1 = 1;
      lVar9 = FUN_002c5488(*(undefined8 *)(param_2 + 0x28));
      uVar5 = *(ushort *)(param_2 + 0x34) >> 8 | *(ushort *)(param_2 + 0x34) << 8;
    }
    if (param_3 < (QString *)(ulong)uVar5) {
      if (param_5 == 0) {
        return 3;
      }
      FUN_002c5490((QString *)&local_38,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c4df8 to 002c4dfb has its CatchHandler @ 002c53d4 */
      FUN_002c5490(aQStack_30,"unexpected e_shsize",0,0xffffffff);
                    /* try { // try from 002c4e28 to 002c4e2b has its CatchHandler @ 002c53d0 */
      QString::arg((QString *)&local_38,param_4);
      goto LAB_002c4ea0;
    }
    uVar5 = *(ushort *)(param_2 + 0x3a);
    uVar8 = (ulong)uVar5;
    if (!bVar4) {
      uVar8 = (ulong)((uint)(byte)(uVar5 >> 8) | (uVar5 & 0xff) << 8);
    }
    if ((uVar8 & 3) != 0) {
      if (param_5 == 0) {
        return 3;
      }
      FUN_002c5490((QString *)&local_38,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c4e84 to 002c4e87 has its CatchHandler @ 002c53dc */
      FUN_002c5490(aQStack_30,"unexpected e_shentsize",0,0xffffffff);
                    /* try { // try from 002c4e9c to 002c4e9f has its CatchHandler @ 002c53d8 */
      QString::arg((QString *)&local_38,param_4);
      goto LAB_002c4ea0;
    }
    uVar5 = *(ushort *)(param_2 + 0x3e);
    uVar16 = (ulong)uVar5;
    uVar3 = *(ushort *)(param_2 + 0x3c);
    uVar15 = (uint)uVar3;
    if (!bVar4) {
      uVar15 = (uint)(byte)(uVar3 >> 8) | (uVar3 & 0xff) << 8;
      uVar16 = (ulong)((uint)(byte)(uVar5 >> 8) | (uVar5 & 0xff) << 8);
    }
    if (param_3 < (QString *)(long)(int)((int)uVar8 * uVar15)) {
      if (param_5 == 0) {
        return 3;
      }
      pQVar10 = (QString *)&local_38;
      FUN_002c5490(&local_18,"announced %n section(s), each %1 byte(s), exceed file size",0,uVar15);
                    /* try { // try from 002c4f24 to 002c4f27 has its CatchHandler @ 002c53e0 */
      QString::arg(pQVar10,&local_18,uVar8,0,10,0x20);
      FUN_00198570(&local_18);
                    /* try { // try from 002c4f48 to 002c4f4b has its CatchHandler @ 002c5408 */
      FUN_002c5490(aQStack_30,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c4f5c to 002c4f5f has its CatchHandler @ 002c53f4 */
      QString::arg(aQStack_30,param_4);
      uVar8 = *(ulong *)(param_5 + 0x48);
      *(ulong *)(param_5 + 0x48) = local_18;
      local_18 = uVar8;
      FUN_00198570(&local_18);
      FUN_00198570(aQStack_30);
      goto LAB_002c4f84;
    }
    pQVar17 = (QString *)(lVar9 + uVar8 * uVar16);
    if (((param_3 < pQVar17 + uVar8) || (((ulong)pQVar17 & 3) != 0)) || (pQVar17 == (QString *)0x0))
    {
      if (param_5 == 0) {
        return 3;
      }
      pQVar10 = aQStack_48;
      pQVar14 = aQStack_40;
      FUN_002c5490(pQVar10,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
      iVar6 = -1;
                    /* try { // try from 002c4fe4 to 002c4fe7 has its CatchHandler @ 002c5440 */
      FUN_002c5490(pQVar14,"shstrtab section header seems to be at %1",0);
      pQVar12 = (QString *)&local_38;
                    /* try { // try from 002c4ff8 to 002c4ffb has its CatchHandler @ 002c543c */
      QString::number(pQVar17,0x10,iVar6);
      pQVar17 = aQStack_30;
                    /* try { // try from 002c5014 to 002c5017 has its CatchHandler @ 002c5434 */
      QString::arg(pQVar17,pQVar14,pQVar12,0,0x20);
                    /* try { // try from 002c502c to 002c502f has its CatchHandler @ 002c5410 */
      QString::arg(pQVar10,param_4);
    }
    else {
      FUN_002c4a90(param_1,param_2 + (long)pQVar17,aQStack_30);
      *(QString **)(param_1 + 2) = local_28;
      if (((QString *)(ulong)(uint)(iStack_20 + (int)local_28) <= param_3) &&
         (local_28 != (QString *)0x0)) {
        pcVar13 = param_2 + uVar8 + lVar9;
        iVar6 = 0;
        do {
          if ((int)uVar15 <= iVar6) {
            return 1;
          }
          FUN_002c4a90(param_1,(long)pcVar13 - uVar8,&local_18);
          if ((int)local_18 != 0) {
            pQVar17 = (QString *)(*(long *)(param_1 + 2) + (local_18 & 0xffffffff));
            pcVar1 = param_2 + (long)pQVar17;
            if (param_3 < pQVar17) {
              if (param_5 == 0) {
                return 3;
              }
              pQVar10 = aQStack_58;
              pQVar14 = aQStack_50;
              FUN_002c5490(pQVar10,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c519c to 002c519f has its CatchHandler @ 002c5474 */
              FUN_002c5490(pQVar14,"section name %1 of %2 behind end of file",0,0xffffffff);
              pQVar12 = aQStack_48;
                    /* try { // try from 002c51bc to 002c51bf has its CatchHandler @ 002c5470 */
              QString::arg(pQVar12,pQVar14,(long)iVar6,0,10,0x20);
                    /* try { // try from 002c51dc to 002c51df has its CatchHandler @ 002c5468 */
              QString::arg(aQStack_40,pQVar12,uVar15,0,10,0x20);
                    /* try { // try from 002c51f4 to 002c51f7 has its CatchHandler @ 002c5454 */
              QString::arg(pQVar10,param_4);
              uVar11 = *(undefined8 *)(param_5 + 0x48);
              *(undefined8 *)(param_5 + 0x48) = local_38;
              local_38 = uVar11;
              FUN_00198570(&local_38);
              FUN_00198570(aQStack_40);
              goto LAB_002c521c;
            }
            iVar7 = qstrcmp(pcVar1,".qtmetadata");
            if ((iVar7 == 0) || (iVar7 = qstrcmp(pcVar1,".rodata"), iVar7 == 0)) {
              if ((local_18 & 0x100000000) == 0) {
                if (pcVar1[1] == 'r') {
                  if (param_5 == 0) {
                    return 3;
                  }
                  FUN_002c5490(aQStack_48,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c5314 to 002c5317 has its CatchHandler @ 002c547c */
                  FUN_002c5490(aQStack_40,"empty .rodata. not a library.",0,0xffffffff);
                    /* try { // try from 002c532c to 002c532f has its CatchHandler @ 002c5478 */
                  QString::arg(aQStack_48,param_4);
                  goto LAB_002c534c;
                }
              }
              else {
                if (((local_10 == 0) || (param_3 < (QString *)(local_10 + local_8))) ||
                   (local_8 == 0)) {
                  if (param_5 == 0) {
                    return 3;
                  }
                  FUN_002c5490(aQStack_48,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c52a4 to 002c52a7 has its CatchHandler @ 002c5484 */
                  FUN_002c5490(aQStack_40,"missing section data. This is not a library.",0,
                               0xffffffff);
                    /* try { // try from 002c5348 to 002c534b has its CatchHandler @ 002c5480 */
                  QString::arg(aQStack_48,param_4);
LAB_002c534c:
                  pQVar14 = aQStack_40;
                  pQVar10 = aQStack_48;
                  pQVar12 = (QString *)&local_38;
                  uVar11 = *(undefined8 *)(param_5 + 0x48);
                  *(undefined8 *)(param_5 + 0x48) = local_38;
                  local_38 = uVar11;
                  goto LAB_002c521c;
                }
                *param_6 = local_10;
                *param_7 = local_8;
                if (pcVar1[1] == 'q') {
                  return 0;
                }
              }
            }
          }
          iVar6 = iVar6 + 1;
          pcVar13 = pcVar13 + uVar8;
        } while( true );
      }
      if (param_5 == 0) {
        return 3;
      }
      pQVar10 = aQStack_50;
      pQVar14 = aQStack_48;
      FUN_002c5490(pQVar10,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
      iVar6 = -1;
                    /* try { // try from 002c5094 to 002c5097 has its CatchHandler @ 002c5450 */
      FUN_002c5490(pQVar14,"string table seems to be at %1",0);
      pQVar12 = aQStack_40;
                    /* try { // try from 002c50a8 to 002c50ab has its CatchHandler @ 002c544c */
      QString::number(local_28,0x10,iVar6);
      pQVar17 = (QString *)&local_38;
                    /* try { // try from 002c50c4 to 002c50c7 has its CatchHandler @ 002c5448 */
      QString::arg(pQVar17,pQVar14,pQVar12,0,0x20);
                    /* try { // try from 002c50dc to 002c50df has its CatchHandler @ 002c5444 */
      QString::arg(pQVar10,param_4);
    }
    uVar8 = *(ulong *)(param_5 + 0x48);
    *(ulong *)(param_5 + 0x48) = local_18;
    local_18 = uVar8;
    FUN_00198570(&local_18);
    FUN_00198570(pQVar17);
  }
  else {
    if (param_5 == 0) {
      return 3;
    }
    FUN_002c5490((QString *)&local_38,"\'%1\' is an invalid ELF object (%2)",0,0xffffffff);
                    /* try { // try from 002c4ca0 to 002c4ca3 has its CatchHandler @ 002c53bc */
    FUN_002c5490(aQStack_30,"odd cpu architecture",0,0xffffffff);
                    /* try { // try from 002c4cb8 to 002c4cbb has its CatchHandler @ 002c53b8 */
    QString::arg((QString *)&local_38,param_4);
LAB_002c4ea0:
    pQVar14 = aQStack_30;
    pQVar10 = (QString *)&local_38;
    pQVar12 = (QString *)&local_18;
    uVar8 = *(ulong *)(param_5 + 0x48);
    *(ulong *)(param_5 + 0x48) = local_18;
    local_18 = uVar8;
  }
LAB_002c521c:
  FUN_00198570(pQVar12);
  FUN_00198570(pQVar14);
LAB_002c4f84:
  FUN_00198570(pQVar10);
  return 3;
}

