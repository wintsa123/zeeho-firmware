// 功能：功能未能确认；可见对 SUB81、SUB85 的调用。
// rea decompile_all
// name: FUN_002b8178
// address: 0x2b8178
// body: available
// range: 0x2b8178-0x2b8997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002b8178(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  size_t sVar19;
  char *pcVar20;
  QByteArray *pQVar21;
  undefined8 uVar22;
  longlong lVar23;
  uint *puVar24;
  long lVar25;
  Node *pNVar26;
  int *piVar27;
  Node *pNVar28;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  undefined1 auStack_90 [8];
  undefined *local_88;
  long local_80;
  char *local_78;
  int *local_70;
  undefined8 local_68 [2];
  char *local_58;
  QByteArray *pQStack_50;
  undefined8 local_48;
  char *local_40;
  undefined **local_38;
  ulong local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  puVar3 = *(uint **)(param_1 + 0xb0);
  for (puVar24 = *(uint **)(param_1 + 0xa8); puVar3 != puVar24; puVar24 = puVar24 + 7) {
    puVar14 = (uint *)FUN_002b918c(param_1 + 0xd8,puVar24 + 6);
    uVar22 = local_28;
    uVar13 = puVar24[1];
    bVar9 = (byte)puVar24[2];
    if ((uVar13 & 0xfffffffb) == 0x83) {
      local_38 = (undefined **)((ulong)local_38 & 0xffff000000000000 | (ulong)*puVar24);
      local_28 = CONCAT71(local_28._1_7_,(byte)local_28 & 0xf0 | bVar9 & 0xf);
      uVar7 = local_28;
      local_28._2_1_ = SUB81(uVar22,2);
      bVar9 = local_28._2_1_ & 0xfe;
      local_28._3_5_ = SUB85(uVar22,3);
      local_28._0_2_ = (undefined2)uVar7;
      local_28._0_3_ = CONCAT12(bVar9 | (byte)puVar24[3] & 1,(undefined2)local_28);
      uVar7 = local_28;
      local_28._1_1_ = SUB81(uVar22,1);
      bVar9 = local_28._1_1_ & 3 | (byte)((puVar24[5] & 0x3f) << 2);
      local_28 = uVar7;
LAB_002b8220:
      local_28._0_2_ = CONCAT11(bVar9,(byte)local_28);
    }
    else {
      if (uVar13 == 0x84 || uVar13 == 0x88) {
        local_38 = (undefined **)((ulong)local_38 & 0xffff000000000000 | (ulong)*puVar24);
        uVar22 = CONCAT71(local_28._1_7_,bVar9);
        iVar12 = (puVar24[4] & 0x3f) << 4;
        local_28 = CONCAT62(local_28._2_6_,(ushort)uVar22 & 0xf | (ushort)iVar12);
        bVar9 = (byte)((uint)iVar12 >> 8) | (byte)((puVar24[5] & 0x3f) << 2);
        goto LAB_002b8220;
      }
      local_38 = (undefined **)((ulong)local_38 & 0xffff000000000000 | (ulong)*puVar24);
      local_28 = CONCAT71(local_28._1_7_,(byte)local_28 & 0xf0 | bVar9 & 0xf);
    }
    local_30 = (ulong)CONCAT16((char)uVar13,(uint6)*puVar14);
    FUN_002b6e5c(param_1 + 0x30,&local_38);
  }
  local_a8 = *(undefined8 *)(*(long *)(*(long *)(param_2 + 0x28) + 8) + 0x3c8);
  local_18 = param_1 + 8;
  local_10 = &local_a8;
  local_38 = &PTR_FUN_003e7940;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_8 = 0;
  FUN_002b9a90(&local_38,0,1);
  lVar8 = local_18;
  lVar18 = local_20;
  piVar4 = *(int **)(param_1 + 200);
  local_38 = &PTR_FUN_003e7958;
  piVar27 = *(int **)(param_1 + 0xc0);
  while (piVar4 != piVar27) {
    lVar25 = *(long *)(param_1 + 0xd8);
    if (*(int *)(lVar25 + 0x14) == 0) {
LAB_002b83e0:
      iVar12 = -1;
    }
    else {
      if (*(int *)(lVar25 + 0x20) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(uint *)(lVar25 + 0x24) ^ piVar27[1];
      }
      plVar15 = (long *)FUN_002b67e8((long *)(param_1 + 0xd8),piVar27 + 1,uVar13);
      if (lVar25 == *plVar15) goto LAB_002b83e0;
      iVar12 = *(int *)(*plVar15 + 0x10);
    }
    iVar10 = FUN_002b8a60(lVar8,iVar12);
    iVar5 = *piVar27;
    iVar11 = FUN_002b8a60(lVar8,iVar5);
    uVar16 = (ulong)(uint)(iVar5 - iVar11);
    uVar1 = lVar18 + (ulong)(uint)(iVar12 - iVar10);
    uVar13 = *(uint *)(lVar18 + uVar16) & 0x1f;
    if (uVar13 == 0x1f) {
      uVar13 = 0x3f;
    }
    uVar6 = uVar1 & 0xffff0000ffff;
    uVar13 = uVar13 & 0x1f;
    *(uint *)(lVar18 + uVar16) = (int)uVar6 << 5 | 0xd2800000U | uVar13;
    *(uint *)(lVar18 + uVar16 + 4) = ((uint)uVar1 >> 0x10) << 5 | 0xf2a00000 | uVar13;
    *(uint *)(lVar18 + uVar16 + 8) = (int)(uVar6 >> 0x20) << 5 | 0xf2c00000U | uVar13;
    piVar27 = piVar27 + 2;
  }
  local_78 = (char *)0x0;
  local_70 = (int *)0x0;
  if (((DAT_00403b58 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_00403b58), iVar12 != 0)) {
    DAT_00403b60 = qEnvironmentVariableIsSet("QV4_SHOW_ASM");
    __cxa_guard_release(&DAT_00403b58);
  }
  if (DAT_00403b60 == '\0') {
    FUN_002b9030((QString *)&local_58,&local_38);
    local_78 = local_58;
    FUN_002b8fe4(&local_70,&pQStack_50);
    FUN_0024de2c(&pQStack_50);
  }
  else {
    QBuffer::QBuffer((QBuffer *)local_68,(QObject *)0x0);
    QBuffer::open((QBuffer *)local_68,2);
    puVar17 = operator_new(0x28);
    FUN_0035797c(puVar17,0,0);
    *puVar17 = &PTR_FUN_003e79a0;
    puVar17[3] = (QBuffer *)local_68;
    QByteArray::QByteArray((QByteArray *)(puVar17 + 4),0x1000,'0');
    FUN_00357f84(puVar17);
    FUN_002b7a4c(&local_a0,param_2);
    FUN_002b9080((QString *)&local_58,&local_38,param_3,"function %s",
                 local_a0 + *(long *)(local_a0 + 0x10));
    local_78 = local_58;
    FUN_002b8fe4(&local_70,&pQStack_50);
    FUN_0024de2c(&pQStack_50);
    FUN_00357fc0(_stderr);
    plVar15 = (long *)QBuffer::data();
    local_98 = *plVar15;
    FUN_001b9930();
    pNVar28 = *(Node **)(param_1 + 0xe0);
    lVar18 = *(long *)(pNVar28 + 8) + 8;
    do {
      if (lVar18 == *(long *)(pNVar28 + 8) + 8 + (ulong)*(uint *)(pNVar28 + 0x20) * 8)
      goto LAB_002b86b0;
      pNVar26 = *(Node **)(lVar18 + -8);
      lVar18 = lVar18 + 8;
    } while (pNVar28 == pNVar26);
    do {
      QByteArray::number(*(ulonglong *)(pNVar26 + 0x10),0x10);
      local_58 = "0x";
      pQStack_50 = (QByteArray *)&local_80;
      FUN_002b92bc(auStack_90,(QString *)&local_58);
      FUN_001b9960((QByteArray *)&local_80);
      while (iVar12 = QByteArray::indexOf((QByteArray *)&local_98,(int)auStack_90), -1 < iVar12) {
        uVar13 = QByteArray::indexOf((char)(QByteArray *)&local_98,10);
        if ((int)uVar13 < 0) break;
        local_88 = &DAT_00394c00;
        if (*(char **)(pNVar26 + 0x18) == (char *)0x0) {
          iVar12 = 0;
        }
        else {
          sVar19 = strlen(*(char **)(pNVar26 + 0x18));
          iVar12 = (int)sVar19;
        }
        QByteArray::QByteArray((QByteArray *)&local_80,iVar12 + 0x1c,0);
        pcVar2 = (char *)(local_80 + *(long *)(local_80 + 0x10));
        local_58 = pcVar2;
        FUN_002090ac(&local_88,(QString *)&local_58);
        pcVar20 = *(char **)(pNVar26 + 0x18);
        if (pcVar20 != (char *)0x0) {
          for (; *pcVar20 != '\0'; pcVar20 = pcVar20 + 1) {
            *local_58 = *pcVar20;
            local_58 = local_58 + 1;
          }
        }
        if ((long)local_58 - (long)pcVar2 != (long)(iVar12 + 0x1c)) {
          QByteArray::resize((int)(QByteArray *)&local_80);
        }
        pQVar21 = (QByteArray *)
                  QByteArray::insert((int)(QByteArray *)&local_98,(QByteArray *)(ulong)uVar13);
        QByteArray::operator=((QByteArray *)&local_98,pQVar21);
        FUN_001b9960((QByteArray *)&local_80);
        FUN_001b9960(&local_88);
      }
      FUN_001b9960(auStack_90);
      pNVar26 = (Node *)QHashData::nextNode(pNVar26);
    } while (pNVar28 != pNVar26);
LAB_002b86b0:
    local_58 = (char *)0x2;
    pQStack_50 = (QByteArray *)0x0;
    local_40 = "default";
    local_48 = 0;
    QMessageLogger::debug((char *)&local_58,"%s",local_98 + *(long *)(local_98 + 0x10));
    FUN_001b9960(&local_98);
    FUN_001b9960(&local_a0);
    QBuffer::~QBuffer((QBuffer *)local_68);
  }
  puVar17 = operator_new(0x10);
  *puVar17 = local_78;
  puVar17[1] = local_70;
  if (local_70 != (int *)0x0) {
    *local_70 = *local_70 + 1;
  }
  *(undefined8 **)(param_2 + 0x20) = puVar17;
  *(undefined8 *)(param_2 + 0x18) = *puVar17;
  if (((DAT_00403b68 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_00403b68), iVar12 != 0)) {
    bVar9 = qEnvironmentVariableIsEmpty("QV4_PROFILE_WRITE_PERF_MAP");
    DAT_00403b70 = bVar9 ^ 1;
    __cxa_guard_release(&DAT_00403b68);
  }
  if (DAT_00403b70 != 0) {
    if (((DAT_00403b78 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_00403b78), iVar12 != 0)) {
      local_68[0] = QString::fromLatin1_helper("/tmp/perf-%1.map",0x10);
      uVar22 = QCoreApplication::applicationPid();
      QString::arg((QString *)&local_58,local_68,uVar22,0,10,0x20);
      QFile::QFile((QFile *)&DAT_00403b80,(QString *)&local_58);
      __cxa_guard_release(&DAT_00403b78);
      __cxa_atexit(QFile::~QFile,&DAT_00403b80,&PTR_LOOP_004034c0);
      FUN_001be5ec((QString *)&local_58);
      FUN_001be5ec(local_68);
    }
    if (((DAT_00403b90 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_00403b90), iVar12 != 0)) {
      DAT_00403b98 = QFile::open(&DAT_00403b80,2);
      __cxa_guard_release(&DAT_00403b90);
    }
    if (DAT_00403b98 == '\0') {
      local_58 = (char *)0x2;
      pQStack_50 = (QByteArray *)0x0;
      local_48 = 0;
      local_40 = "default";
      QMessageLogger::warning((char *)&local_58,"QV4::JIT::Assembler: Cannot write perf map file.");
      DAT_00403b70 = 0;
    }
    else {
      QByteArray::number((ulonglong)local_78,0x10);
      FUN_002b89dc(&DAT_00403b80,(QString *)&local_58);
      FUN_001b9960((QString *)&local_58);
      QIODevice::putChar(-0x80);
      if (local_70 == (int *)0x0) {
        lVar23 = 0;
      }
      else {
        lVar23 = *(longlong *)(local_70 + 6);
      }
      QByteArray::number(lVar23,0x10);
      FUN_002b89dc(&DAT_00403b80,(QString *)&local_58);
      FUN_001b9960((QString *)&local_58);
      QIODevice::putChar(-0x80);
      FUN_002b7a4c((QString *)&local_58,param_2);
      FUN_002b89dc(&DAT_00403b80,(QString *)&local_58);
      FUN_001b9960((QString *)&local_58);
      QIODevice::putChar(-0x80);
      QFileDevice::flush();
    }
  }
  FUN_0024de2c(&local_70);
  local_38 = &PTR_FUN_003e7928;
  FUN_0024de2c(&local_30);
  return;
}

