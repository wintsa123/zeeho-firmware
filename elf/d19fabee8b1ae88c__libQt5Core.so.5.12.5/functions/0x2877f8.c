// 功能：功能未能确认；可见对 QString::startsWith、QByteArray::insert 的调用。
// rea decompile_all
// name: FUN_002877f8
// address: 0x2877f8
// body: available
// range: 0x2877f8-0x287b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002877f8(long *param_1,QByteArray *param_2,long *param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  char *pcVar9;
  uint uVar12;
  uint uVar11;
  uint uVar10;
  long lVar13;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined *local_10;
  undefined8 *puStack_8;
  
  if (param_3 != (long *)0x0) {
    FUN_0019e71c(&local_20,"@ByteArray(");
    cVar8 = QString::startsWith(param_1,local_20,uStack_18,1);
    if (cVar8 == '\0') {
      FUN_0019e71c(&local_10,"@Variant(");
      bVar7 = QString::startsWith(param_1,local_10,puStack_8,1);
      bVar7 = bVar7 ^ 1;
      goto LAB_00287828;
    }
  }
  bVar7 = 0;
LAB_00287828:
  lVar13 = 0;
  bVar1 = false;
  bVar6 = false;
  iVar3 = *(int *)(*(long *)param_2 + 4);
  FUN_001e880c(param_2,(*(int *)(*param_1 + 4) * 3) / 2 + iVar3);
  lVar2 = *param_1 + *(long *)(*param_1 + 0x10);
  do {
    if (*(int *)(*param_1 + 4) <= (int)lVar13) {
      if ((bVar6) ||
         ((iVar4 = *(int *)(*(long *)param_2 + 4), iVar3 < iVar4 &&
          ((cVar8 = FUN_001a24b8(param_2,iVar3), cVar8 == ' ' ||
           (cVar8 = FUN_001a24b8(param_2,iVar4 + -1), cVar8 == ' ')))))) {
        QByteArray::insert(param_2,iVar3,'\"');
        QByteArray::append(param_2,'\"');
      }
      return;
    }
    uVar5 = *(ushort *)(lVar2 + lVar13 * 2);
    uVar10 = (uint)uVar5;
    uVar11 = (uint)uVar5;
    uVar12 = (uint)uVar5;
    if (uVar5 == 0x2c || uVar5 == 0x3b) {
      bVar6 = true;
LAB_0028791c:
      if (bVar1) {
        bVar1 = uVar10 - 0x30 < 10;
        if ((!bVar1 && 4 < uVar10 - 0x61) && (bVar1 || uVar10 - 0x61 != 5)) goto LAB_00287960;
LAB_00287934:
        QByteArray::number((QByteArray *)(ulong)uVar11,0x10,uVar11);
        local_10 = &DAT_00418668;
        puStack_8 = &local_20;
                    /* try { // try from 00287954 to 00287957 has its CatchHandler @ 00287b7c */
        FUN_00286964(param_2,(QByteArray *)&local_10);
        goto LAB_00287aa8;
      }
LAB_0028796c:
      if (uVar11 == 10) {
        pcVar9 = "\\n";
        goto LAB_00287a68;
      }
      if (uVar11 < 0xb) {
        if (uVar12 == 7) {
          pcVar9 = "\\a";
        }
        else {
          if (uVar11 < 8) {
            if (uVar11 != 0) {
LAB_00287988:
              if (0x1f < uVar12) goto LAB_00287990;
              goto LAB_002879a4;
            }
            QByteArray::append(param_2,"\\0");
            goto LAB_00287a54;
          }
          if (uVar12 == 8) {
            pcVar9 = "\\b";
          }
          else {
            if (uVar11 != 9) goto LAB_00287988;
            pcVar9 = "\\t";
          }
        }
LAB_00287a68:
        QByteArray::append(param_2,pcVar9);
      }
      else {
        if (uVar11 == 0xd) {
          pcVar9 = "\\r";
          goto LAB_00287a68;
        }
        if (uVar11 < 0xe) {
          if (uVar11 == 0xb) {
            pcVar9 = "\\v";
          }
          else {
            if (uVar11 != 0xc) goto LAB_00287988;
            pcVar9 = "\\f";
          }
          goto LAB_00287a68;
        }
        if ((uVar11 != 0x22) && (uVar11 != 0x5c)) goto LAB_00287988;
        QByteArray::append(param_2,'\\');
        QByteArray::append(param_2,(char)uVar5);
      }
      bVar1 = false;
    }
    else {
      if (uVar10 != 0x3d) goto LAB_0028791c;
      if (bVar1) {
        bVar6 = true;
LAB_00287960:
        if (uVar10 - 0x41 < 6) goto LAB_00287934;
        goto LAB_0028796c;
      }
      bVar6 = true;
LAB_00287990:
      if ((0x7e < uVar12 & (bVar7 ^ 1)) == 0) {
        if (bVar7 == 0) {
          QByteArray::append(param_2,(char)uVar5);
          bVar1 = false;
        }
        else {
          (**(code **)(*param_3 + 0x20))((QByteArray *)&local_10,param_3,lVar2 + lVar13 * 2,1,0);
                    /* try { // try from 00287adc to 00287adf has its CatchHandler @ 00287b94 */
          QByteArray::append(param_2,(QByteArray *)&local_10);
          FUN_00198484((QByteArray *)&local_10);
          bVar1 = false;
        }
      }
      else {
LAB_002879a4:
        QByteArray::number((QByteArray *)(ulong)uVar11,0x10,uVar12);
        local_10 = &DAT_00418668;
        puStack_8 = &local_20;
                    /* try { // try from 002879c4 to 002879c7 has its CatchHandler @ 00287b90 */
        FUN_00286964(param_2,(QByteArray *)&local_10);
LAB_00287aa8:
        FUN_00198484(&local_20);
LAB_00287a54:
        bVar1 = true;
      }
    }
    lVar13 = lVar13 + 1;
  } while( true );
}

