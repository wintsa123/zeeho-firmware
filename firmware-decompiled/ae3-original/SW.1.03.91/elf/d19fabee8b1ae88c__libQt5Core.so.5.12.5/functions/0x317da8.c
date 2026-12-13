// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_00317da8
// address: 0x317da8
// body: available
// range: 0x317da8-0x31805f inclusive
// range: 0x318074-0x31809b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_00317da8(QByteArray *param_1,long *param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar9;
  uint uVar8;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  ushort *puVar14;
  undefined8 uVar15;
  long lVar16;
  ushort *puVar17;
  
  QByteArray::QByteArray(param_1,*(undefined4 *)(*param_2 + 4),0);
  lVar16 = *param_2;
  lVar11 = *(long *)param_1;
  pbVar7 = (byte *)(lVar11 + *(long *)(lVar11 + 0x10));
  pbVar13 = pbVar7 + *(int *)(lVar11 + 4);
  puVar1 = (ushort *)(lVar16 + *(long *)(lVar16 + 0x10) + (long)*(int *)(lVar16 + 4) * 2);
  puVar17 = (ushort *)(lVar16 + *(long *)(lVar16 + 0x10));
  do {
    if (puVar1 == puVar17) {
      QByteArray::resize(param_1,(int)pbVar7 -
                                 ((int)*(long *)param_1 +
                                 (int)*(undefined8 *)(*(long *)param_1 + 0x10)));
      return param_1;
    }
    pbVar6 = pbVar7;
    if (pbVar13 + -6 <= pbVar7) {
      lVar11 = *(long *)param_1;
      uVar15 = *(undefined8 *)(lVar11 + 0x10);
                    /* try { // try from 00317e54 to 0031805b has its CatchHandler @ 00318060 */
      QByteArray::resize(param_1,*(int *)(lVar11 + 4) << 1);
      puVar5 = *(uint **)param_1;
      if ((1 < *puVar5) || (*(long *)(puVar5 + 4) != 0x18)) {
        QByteArray::reallocData
                  (param_1,puVar5[1] + 1,(ulong)(long)*(char *)((long)puVar5 + 0xb) >> 0x1f & 1);
      }
      lVar16 = *(long *)param_1;
      pbVar6 = (byte *)(lVar16 + *(long *)(lVar16 + 0x10) +
                                 (long)((int)pbVar7 - ((int)lVar11 + (int)uVar15)));
      pbVar13 = (byte *)(lVar16 + (long)*(int *)(lVar16 + 4) + *(long *)(lVar16 + 0x10));
    }
    uVar3 = *puVar17;
    uVar10 = (ulong)uVar3;
    puVar14 = puVar17 + 1;
    uVar8 = (uint)uVar3;
    uVar9 = (uint)uVar3;
    if (uVar3 < 0x80) {
      if ((uVar8 == 0x22 || uVar3 < 0x20) || (uVar3 == 0x5c)) {
        *pbVar6 = 0x5c;
        if (uVar9 == 0xc) {
          uVar10 = 0x66;
        }
        else if (uVar9 < 0xd) {
          if (uVar8 == 9) {
            uVar10 = 0x74;
          }
          else if (uVar3 == 10) {
            uVar10 = 0x6e;
          }
          else {
            if (uVar3 != 8) goto LAB_00317f48;
            uVar10 = 0x62;
          }
        }
        else if ((uVar9 != 0x22) && (uVar9 != 0x5c)) {
          if (uVar8 != 0xd) {
LAB_00317f48:
            pbVar6[1] = 0x75;
            pbVar6[2] = 0x30;
            pbVar6[3] = 0x30;
            pbVar6[4] = (char)(uVar3 >> 4) + 0x30;
            cVar4 = (char)(uVar3 & 0xf);
            bVar2 = cVar4 + 0x57;
            if ((uVar3 & 0xf) < 10) {
              bVar2 = cVar4 + 0x30;
            }
            pbVar7 = pbVar6 + 6;
            pbVar6[5] = bVar2;
            goto LAB_00317eec;
          }
          uVar10 = 0x72;
        }
        pbVar6[1] = (byte)uVar10;
        pbVar7 = pbVar6 + 2;
      }
      else {
        *pbVar6 = (byte)uVar3;
LAB_00317f8c:
        pbVar7 = pbVar6 + 1;
      }
    }
    else {
      if (uVar9 < 0x800) {
        *pbVar6 = (byte)((int)uVar8 >> 6) | 0xc0;
        pbVar12 = pbVar6;
      }
      else {
        if (uVar9 - 0xd800 < 0x800) {
          if (((puVar1 == puVar14) || ((uVar9 & 0xfffffc00) != 0xd800)) ||
             ((puVar17[1] & 0xfffffc00) != 0xdc00)) {
            *pbVar6 = 0x3f;
            goto LAB_00317f8c;
          }
          puVar14 = puVar17 + 2;
          uVar8 = puVar17[1] + 0xfca02400 + uVar8 * 0x400;
          pbVar12 = pbVar6 + 2;
          *pbVar6 = (byte)(uVar8 >> 0x12) | 0xf0;
          uVar10 = (ulong)(uVar8 & 0xffff);
          pbVar6[1] = (byte)(uVar8 >> 0xc) & 0x3f | 0x80;
        }
        else {
          pbVar12 = pbVar6 + 1;
          *pbVar6 = (byte)((int)uVar8 >> 0xc) | 0xe0;
        }
        *pbVar12 = (byte)(uVar10 >> 6) & 0x3f | 0x80;
      }
      pbVar7 = pbVar12 + 2;
      pbVar12[1] = (byte)uVar10 & 0x3f | 0x80;
    }
LAB_00317eec:
    puVar17 = puVar14;
  } while( true );
}

