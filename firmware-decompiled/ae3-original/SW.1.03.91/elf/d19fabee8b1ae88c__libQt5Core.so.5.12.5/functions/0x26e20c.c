// 功能：功能未能确认；可见对 QUrl、QString::startsWith 的调用。
// rea decompile_all
// name: QUrl::resolved
// address: 0x26e20c
// body: available
// range: 0x26e20c-0x26e6af inclusive
// range: 0x26e6c4-0x26e6e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::resolved(QUrl const&) const */

void QUrl::resolved(QUrl *param_1)

{
  short *psVar1;
  QString *this;
  short *psVar2;
  int iVar3;
  short sVar4;
  undefined8 *puVar5;
  char cVar6;
  short *psVar7;
  undefined8 uVar8;
  byte bVar9;
  QUrl *in_x1;
  short *psVar10;
  long lVar11;
  QUrl *in_x8;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (*(long *)param_1 == 0) {
LAB_0026e230:
    QUrl(in_x8,in_x1);
    return;
  }
  if (*(long *)in_x1 == 0) {
    in_x1 = param_1;
    goto LAB_0026e230;
  }
  QUrl((QUrl *)&local_10);
  if (*(int *)(*(long *)(*(long *)in_x1 + 8) + 4) == 0) {
    if ((*(byte *)(*(long *)in_x1 + 0x48) & 0x1e) == 0) {
      local_10 = operator_new(0x50);
      *local_10 = 0xffffffff00000001;
      local_10[8] = 0;
      *(undefined2 *)(local_10 + 9) = 0;
      local_10[1] = &QArrayData::shared_null;
      local_10[2] = &QArrayData::shared_null;
      local_10[3] = &QArrayData::shared_null;
      local_10[4] = &QArrayData::shared_null;
      local_10[5] = &QArrayData::shared_null;
      local_10[6] = &QArrayData::shared_null;
      local_10[7] = &QArrayData::shared_null;
      QString::operator=((QString *)(local_10 + 2),(QString *)(*(long *)param_1 + 0x10));
      QString::operator=((QString *)(local_10 + 3),(QString *)(*(long *)param_1 + 0x18));
      QString::operator=((QString *)(local_10 + 4),(QString *)(*(long *)param_1 + 0x20));
      puVar5 = local_10;
      lVar11 = *(long *)param_1;
      *(undefined4 *)((long)local_10 + 4) = *(undefined4 *)(lVar11 + 4);
      *(byte *)(local_10 + 9) = *(byte *)(lVar11 + 0x48) & 0x1e;
      if (*(int *)(*(long *)(*(long *)in_x1 + 0x28) + 4) == 0) {
        QString::operator=((QString *)(local_10 + 5),(QString *)(lVar11 + 0x28));
        lVar11 = *(long *)in_x1;
        if ((*(byte *)(lVar11 + 0x48) >> 6 & 1) == 0) {
          lVar11 = *(long *)param_1;
          bVar9 = *(byte *)(lVar11 + 0x48);
          goto joined_r0x0026e46c;
        }
      }
      else {
        cVar6 = QString::startsWith((QString *)(*(long *)in_x1 + 0x28),0x2f,1);
        if (cVar6 == '\0') {
          FUN_00270c28(&local_8,*(undefined8 *)param_1,*(long *)in_x1 + 0x28);
        }
        else {
          local_8 = *(undefined8 *)(*(long *)in_x1 + 0x28);
          FUN_001945ac();
        }
        uVar8 = puVar5[5];
        puVar5[5] = local_8;
        local_8 = uVar8;
        FUN_00198570(&local_8);
        lVar11 = *(long *)in_x1;
        bVar9 = *(byte *)(lVar11 + 0x48);
joined_r0x0026e46c:
        if ((bVar9 >> 6 & 1) == 0) goto LAB_0026e3a0;
      }
      QString::operator=((QString *)(local_10 + 6),(QString *)(lVar11 + 0x30));
      *(byte *)(local_10 + 9) = *(byte *)(local_10 + 9) | 0x40;
    }
    else {
      operator=((QUrl *)&local_10,in_x1);
      detach((QUrl *)&local_10);
    }
LAB_0026e3a0:
    QString::operator=((QString *)(local_10 + 1),(QString *)(*(long *)param_1 + 8));
    lVar11 = *(long *)param_1;
    if ((*(byte *)(lVar11 + 0x48) & 1) == 0) {
      bVar9 = *(byte *)(local_10 + 9) & 0xfe;
    }
    else {
      bVar9 = *(byte *)(local_10 + 9) | 1;
    }
    *(byte *)(local_10 + 9) = bVar9;
    *(byte *)((long)local_10 + 0x49) =
         *(byte *)(lVar11 + 0x49) & 1 | *(byte *)((long)local_10 + 0x49);
  }
  else {
                    /* try { // try from 0026e288 to 0026e697 has its CatchHandler @ 0026e6b0 */
    operator=((QUrl *)&local_10,in_x1);
    detach((QUrl *)&local_10);
  }
  QString::operator=((QString *)(local_10 + 7),(QString *)(*(long *)in_x1 + 0x38));
  puVar5 = local_10;
  if (*(char *)(*(long *)in_x1 + 0x48) < '\0') {
    bVar9 = *(byte *)(local_10 + 9) | 0x80;
  }
  else {
    bVar9 = *(byte *)(local_10 + 9) & 0x7f;
  }
  *(byte *)(local_10 + 9) = bVar9;
  this = (QString *)(local_10 + 5);
  psVar7 = (short *)FUN_00205444(this);
  lVar11 = puVar5[5];
  iVar3 = *(int *)(lVar11 + 4);
  psVar1 = psVar7 + iVar3;
  if (iVar3 == 1) {
    psVar10 = psVar7 + 1;
    sVar4 = *psVar7;
LAB_0026e4c4:
    if (sVar4 != 0x2e) {
      psVar10 = psVar7;
    }
  }
  else {
    if ((iVar3 == 2) && (*psVar7 == 0x2e)) {
      sVar4 = psVar7[1];
      psVar10 = psVar7 + 2;
      goto LAB_0026e4c4;
    }
    psVar10 = psVar7;
  }
  while (psVar10 < psVar1) {
    if ((1 < iVar3) && (*psVar10 == 0x2e)) {
      if (psVar10[1] == 0x2f) {
        psVar10 = psVar10 + 2;
      }
      else if (((iVar3 != 2) && (psVar10[1] == 0x2e)) && (psVar10[2] == 0x2f)) {
        psVar10 = psVar10 + 3;
      }
    }
    if (((psVar1 + -3 < psVar10) || (*psVar10 != 0x2f)) ||
       ((psVar10[1] != 0x2e || (psVar10[2] != 0x2f)))) {
      if (((psVar10 == psVar1 + -2) && (*psVar10 == 0x2f)) && (psVar10[1] == 0x2e)) {
        *psVar7 = 0x2f;
        goto LAB_0026e5f4;
      }
      psVar2 = (short *)(lVar11 + *(long *)(lVar11 + 0x10));
      if ((((psVar1 + -4 < psVar10) || (*psVar10 != 0x2f)) || (psVar10[1] != 0x2e)) ||
         ((psVar10[2] != 0x2e || (psVar10[3] != 0x2f)))) {
        if (((psVar1 + -3 == psVar10) && ((psVar1[-3] == 0x2f && (psVar1[-2] == 0x2e)))) &&
           (psVar1[-1] == 0x2e)) goto LAB_0026e660;
        *psVar7 = *psVar10;
        while( true ) {
          psVar10 = psVar10 + 1;
          psVar7 = psVar7 + 1;
          if ((psVar1 <= psVar10) || (*psVar10 == 0x2f)) break;
          *psVar7 = *psVar10;
        }
      }
      else {
        do {
          if (psVar7 <= psVar2) break;
          psVar7 = psVar7 + -1;
        } while (*psVar7 != 0x2f);
        if ((psVar7 == psVar2) && (*psVar7 != 0x2f)) {
          psVar10 = psVar10 + 1;
        }
        psVar10 = psVar10 + 3;
      }
    }
    else {
      psVar10 = psVar10 + 2;
    }
  }
LAB_0026e680:
  QString::truncate(this,(int)((ulong)((long)psVar7 - (lVar11 + *(long *)(lVar11 + 0x10))) >> 1));
  *(undefined8 **)in_x8 = local_10;
  local_10 = (undefined8 *)0x0;
  ~QUrl((QUrl *)&local_10);
  return;
  while (psVar7 = psVar7 + -1, *psVar7 != 0x2f) {
LAB_0026e660:
    if (psVar7 <= psVar2) break;
  }
  if (*psVar7 == 0x2f) {
LAB_0026e5f4:
    psVar7 = psVar7 + 1;
  }
  goto LAB_0026e680;
}

