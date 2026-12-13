// 功能：功能未能确认；可见对 QString::indexOf、QString::left 的调用。
// rea decompile_all
// name: FUN_0028c988
// address: 0x28c988
// body: available
// range: 0x28c988-0x28cbbb inclusive
// range: 0x28cbe8-0x28cd2b inclusive
// range: 0x28cd3c-0x28d1b3 inclusive
// range: 0x28d240-0x28d26f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0028c988(long param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  QVariant *this;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  bool bVar16;
  long lVar17;
  QMapNodeBase *pQVar18;
  byte bVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined1 *local_58;
  long local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  uint local_28;
  undefined4 local_20 [2];
  undefined1 *local_18;
  undefined4 *local_10;
  undefined4 local_8;
  
  local_58 = QMapDataBase::shared_null;
  local_50 = FUN_0028dc24(param_3);
  while (local_50 != *param_3 + 8) {
    local_40 = &QArrayData::shared_null;
    local_10 = *(undefined4 **)(local_50 + 0x18);
    FUN_001945ac();
    local_30 = local_10;
    FUN_001945ac();
    local_28 = 0xffffffff;
    FUN_00198570((QVariant *)&local_10);
                    /* try { // try from 0028ca34 to 0028ca87 has its CatchHandler @ 0028d1b4 */
    iVar4 = QString::indexOf((QString *)&local_30,0x2f,0,1);
    if (iVar4 != -1) {
      QString::left((int)(QString *)&local_30);
      puVar10 = local_48;
      local_48 = local_40;
      local_40 = puVar10;
      FUN_00198570(&local_48);
      QString::remove((QString *)&local_30,0,iVar4 + 1);
    }
    FUN_002910d0(&local_58);
    puVar6 = (undefined1 *)FUN_0028e874(local_58,(QString *)&local_40);
    if (puVar6 == (undefined1 *)0x0) {
      local_20[0] = 0xffffffff;
      local_18 = QMapDataBase::shared_null;
                    /* try { // try from 0028cab8 to 0028cb57 has its CatchHandler @ 0028cbbc */
      FUN_002910d0(&local_58);
      bVar16 = true;
      puVar15 = local_58 + 8;
      puVar21 = *(undefined1 **)(local_58 + 0x10);
      while (puVar21 != (undefined1 *)0x0) {
        cVar3 = operator<((QString *)(puVar21 + 0x18),(QString *)&local_40);
        if (cVar3 != '\0') {
          puVar7 = *(undefined1 **)(puVar21 + 0x10);
        }
        else {
          puVar7 = *(undefined1 **)(puVar21 + 8);
          puVar6 = puVar21;
        }
        bVar16 = cVar3 == '\0';
        puVar15 = puVar21;
        puVar21 = puVar7;
      }
      if ((puVar6 == (undefined1 *)0x0) ||
         (cVar3 = operator<((QString *)&local_40,(QString *)(puVar6 + 0x18)), cVar3 != '\0')) {
                    /* try { // try from 0028cba8 to 0028cbab has its CatchHandler @ 0028cbbc */
        puVar6 = (undefined1 *)FUN_00290f68(local_58,(QString *)&local_40,local_20,puVar15,bVar16);
      }
      else {
        *(undefined4 *)(puVar6 + 0x20) = local_20[0];
        if (*(undefined1 **)(puVar6 + 0x28) != local_18) {
          FUN_00290ed8(&local_38,&local_18);
          puVar10 = *(undefined4 **)(puVar6 + 0x28);
          *(undefined4 **)(puVar6 + 0x28) = local_38;
          local_38 = puVar10;
          FUN_00290700(&local_38);
        }
      }
      FUN_00290700(&local_18);
    }
    if (local_28 < *(uint *)(puVar6 + 0x20)) {
      *(uint *)(puVar6 + 0x20) = local_28;
    }
    plVar1 = (long *)(puVar6 + 0x28);
                    /* try { // try from 0028cb94 to 0028cb97 has its CatchHandler @ 0028d1b4 */
    FUN_0029115c(plVar1);
    lVar17 = 0;
    lVar8 = *(long *)(*(long *)(puVar6 + 0x28) + 0x10);
    if (*(long *)(*(long *)(puVar6 + 0x28) + 0x10) == 0) {
LAB_0028cc00:
      local_10 = (undefined4 *)0x0;
      local_8 = 0x80000000;
                    /* try { // try from 0028cc10 to 0028cc13 has its CatchHandler @ 0028cd2c */
      FUN_0029115c(plVar1);
      bVar16 = true;
      lVar17 = 0;
      lVar8 = *(long *)(*plVar1 + 0x10);
      lVar13 = *plVar1 + 8;
      while (lVar14 = lVar8, lVar14 != 0) {
        cVar3 = FUN_002861a4(lVar14 + 0x18,(QString *)&local_30);
        if (cVar3 != '\0') {
          lVar8 = *(long *)(lVar14 + 0x10);
        }
        else {
          lVar8 = *(long *)(lVar14 + 8);
          lVar17 = lVar14;
        }
        bVar16 = cVar3 == '\0';
        lVar13 = lVar14;
      }
      if ((lVar17 == 0) || (cVar3 = FUN_002861a4((QString *)&local_30,lVar17 + 0x18), cVar3 != '\0')
         ) {
        lVar17 = FUN_002907f4(*plVar1,(QString *)&local_30,(QVariant *)&local_10,lVar13,bVar16);
      }
      else {
                    /* try { // try from 0028cd00 to 0028cd17 has its CatchHandler @ 0028cd2c */
        QVariant::operator=((QVariant *)(lVar17 + 0x28),(QVariant *)&local_10);
      }
      QVariant::~QVariant((QVariant *)&local_10);
    }
    else {
      do {
        cVar3 = FUN_002861a4(lVar8 + 0x18,(QString *)&local_30);
        if (cVar3 == '\0') {
          lVar13 = *(long *)(lVar8 + 8);
          lVar17 = lVar8;
        }
        else {
          lVar13 = *(long *)(lVar8 + 0x10);
        }
        lVar8 = lVar13;
      } while (lVar13 != 0);
      if ((lVar17 == 0) || (cVar3 = FUN_002861a4((QString *)&local_30,lVar17 + 0x18), cVar3 != '\0')
         ) goto LAB_0028cc00;
    }
                    /* try { // try from 0028cc70 to 0028cc73 has its CatchHandler @ 0028d1b4 */
    QVariant::operator=((QVariant *)(lVar17 + 0x28),(QVariant *)(local_50 + 0x20));
    FUN_00198570((QString *)&local_30);
    FUN_00198570((QString *)&local_40);
                    /* try { // try from 0028cd50 to 0028cd53 has its CatchHandler @ 0028d238 */
    FUN_0028dbe0(&local_50);
  }
  iVar4 = *(int *)(local_58 + 4);
  local_40 = &QArrayData::shared_null;
  if (0 < iVar4) {
                    /* try { // try from 0028cd88 to 0028ce67 has its CatchHandler @ 0028d230 */
    FUN_0028e8f4(&local_40,DAT_0035fdec,iVar4,0);
  }
  cVar3 = FUN_0019a450(local_40);
  puVar10 = local_40;
  if ((cVar3 == '\0') && (puVar9 = (undefined4 *)FUN_0028eb98(), puVar10 != puVar9)) {
    *(byte *)((long)local_40 + 0xb) = *(byte *)((long)local_40 + 0xb) | 0x80;
  }
  if (*(long *)(local_58 + 0x10) != 0) {
    for (pQVar18 = *(QMapNodeBase **)(local_58 + 0x20); pQVar18 != (QMapNodeBase *)(local_58 + 8);
        pQVar18 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar18)) {
      local_10 = *(undefined4 **)(pQVar18 + 0x18);
      uVar2 = *(undefined4 *)(pQVar18 + 0x20);
      FUN_001945ac();
      uVar20 = local_40[2];
      uVar12 = local_40[1] + 1;
      local_8 = uVar2;
      cVar3 = FUN_0019a450();
      uVar20 = uVar20 & 0x7fffffff;
      if (cVar3 == '\0') {
        if (uVar20 < uVar12) {
          lVar8 = 8;
          goto LAB_0028ce78;
        }
      }
      else {
        lVar8 = (ulong)(uVar20 < uVar12) << 3;
LAB_0028ce78:
        if (uVar20 < uVar12) {
          uVar12 = local_40[1] + 1;
        }
        else {
          uVar12 = local_40[2] & 0x7fffffff;
        }
                    /* try { // try from 0028ce90 to 0028ce93 has its CatchHandler @ 0028d1bc */
        FUN_0028e8f4(&local_40,local_40[1],uVar12,lVar8);
      }
      iVar5 = local_40[1];
      lVar8 = *(long *)(local_40 + 4) + (long)iVar5 * 0x10;
      lVar17 = (long)local_40 + lVar8;
      if (lVar17 != 0) {
        *(undefined4 **)((long)local_40 + lVar8) = local_10;
        local_10 = &QArrayData::shared_null;
        *(undefined4 *)(lVar17 + 8) = local_8;
      }
      local_40[1] = iVar5 + 1;
      FUN_00198570(&local_10);
    }
  }
                    /* try { // try from 0028cebc to 0028ced3 has its CatchHandler @ 0028d230 */
  FUN_0028ebac(&local_40);
  lVar8 = (long)local_40 + *(long *)(local_40 + 4);
  FUN_0028ebac(&local_40);
  lVar17 = (long)local_40 + *(long *)(local_40 + 4) + (long)(int)local_40[1] * 0x10;
  if (lVar8 != lVar17) {
    FUN_0028c7a0(lVar8,lVar17,(0x3f - LZCOUNT(lVar17 - lVar8 >> 4)) * 2);
    if (lVar17 - lVar8 < 0x101) {
      FUN_00287368(lVar8,lVar17);
    }
    else {
      lVar13 = lVar8 + 0x100;
      FUN_00287368(lVar8,lVar13);
      for (; lVar17 != lVar13; lVar13 = lVar13 + 0x10) {
        FUN_002872cc(lVar13);
      }
    }
  }
  lVar8 = 0;
  bVar19 = 0;
  do {
    if (bVar19 != 0 || iVar4 <= (int)lVar8) {
      FUN_0028deb0(&local_40);
      FUN_002907b8(&local_58);
      return bVar19 ^ 1;
    }
    puVar6 = (undefined1 *)
             FUN_0028e874(local_58,(long)local_40 + *(long *)(local_40 + 4) + lVar8 * 0x10);
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = local_58 + 8;
    }
    local_38 = &QArrayData::shared_null;
                    /* try { // try from 0028cfb4 to 0028d03f has its CatchHandler @ 0028d228 */
    FUN_002874b4(puVar6 + 0x18,(QByteArray *)&local_38);
    if (local_38[1] == 0) {
      pcVar11 = "[General]";
LAB_0028cfcc:
      QByteArray::operator=((QByteArray *)&local_38,pcVar11);
    }
    else {
      iVar5 = FUN_002862ac((QByteArray *)&local_38,"general");
      if (iVar5 == 0) {
        pcVar11 = "[%General]";
        goto LAB_0028cfcc;
      }
      QByteArray::prepend((QByteArray *)&local_38,'[');
      QByteArray::append((QByteArray *)&local_38,']');
    }
    if ((int)lVar8 != 0) {
      QByteArray::prepend((QByteArray *)&local_38,'\n');
    }
    QByteArray::append((QByteArray *)&local_38,'\n');
    FUN_0028dbcc(param_2,(QByteArray *)&local_38);
    bVar19 = 0;
    if (*(long *)(*(long *)(puVar6 + 0x28) + 0x10) != 0) {
      for (pQVar18 = *(QMapNodeBase **)(*(long *)(puVar6 + 0x28) + 0x20);
          pQVar18 != (QMapNodeBase *)(*(long *)(puVar6 + 0x28) + 8);
          pQVar18 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar18)) {
        local_30 = &QArrayData::shared_null;
                    /* try { // try from 0028d08c to 0028d0fb has its CatchHandler @ 0028d220 */
        FUN_002874b4(pQVar18 + 0x18,(QByteArray *)&local_30);
        QByteArray::append((QByteArray *)&local_30,'=');
        this = (QVariant *)(pQVar18 + 0x28);
        iVar5 = QVariant::type(this);
        if (iVar5 == 0xb) {
LAB_0028d0f0:
          QVariant::toList();
                    /* try { // try from 0028d104 to 0028d107 has its CatchHandler @ 0028d204 */
          FUN_0028939c(&local_10,local_20);
                    /* try { // try from 0028d118 to 0028d11b has its CatchHandler @ 0028d1d4 */
          FUN_00287ba0(&local_10,(QByteArray *)&local_30,*(undefined8 *)(param_1 + 0x88));
          FUN_0019e79c(&local_10);
          FUN_0028de74(local_20);
        }
        else {
          iVar5 = QVariant::type(this);
          if (iVar5 == 9) {
            QVariant::toList();
            iVar5 = FUN_001943e0(&local_10);
            FUN_0028de74(&local_10);
            if (iVar5 != 1) goto LAB_0028d0f0;
          }
          FUN_00288edc(&local_10,this);
                    /* try { // try from 0028d158 to 0028d15b has its CatchHandler @ 0028d20c */
          FUN_002877f8(&local_10,(QByteArray *)&local_30,*(undefined8 *)(param_1 + 0x88));
          FUN_00198570(&local_10);
        }
                    /* try { // try from 0028d134 to 0028d147 has its CatchHandler @ 0028d220 */
        QByteArray::append((QByteArray *)&local_30,'\n');
                    /* try { // try from 0028d170 to 0028d173 has its CatchHandler @ 0028d220 */
        lVar17 = FUN_0028dbcc(param_2,(QByteArray *)&local_30);
        if (lVar17 == -1) {
          FUN_00198484((QByteArray *)&local_30);
          bVar19 = 1;
          break;
        }
        FUN_00198484((QByteArray *)&local_30);
                    /* try { // try from 0028d1a8 to 0028d1ab has its CatchHandler @ 0028d228 */
      }
    }
    lVar8 = lVar8 + 1;
    FUN_00198484((QByteArray *)&local_38);
  } while( true );
}

