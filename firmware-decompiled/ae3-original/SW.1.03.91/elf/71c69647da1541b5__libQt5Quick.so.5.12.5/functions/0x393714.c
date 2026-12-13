// 功能：功能未能确认；可见对 QV4::Value::toQString、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: qt_color_from_string
// address: 0x393714
// body: available
// range: 0x393714-0x393c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_color_from_string(QV4::Value const&) */

void qt_color_from_string(Value *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  double dVar14;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34 [8];
  uint local_14;
  long local_10;
  byte *local_8;
  
  QV4::Value::toQString();
  QString::toUtf8_helper((QString *)&local_8);
  FUN_0021a56c((QString *)&local_8);
  cVar6 = FUN_00229bf8(local_10);
  if ((cVar6 != '\0') || (*(long *)(local_10 + 0x10) != 0x18)) {
    QByteArray::reallocData
              (&local_10,*(int *)(local_10 + 4) + 1,
               (ulong)(long)*(char *)(local_10 + 0xb) >> 0x1f & 1);
  }
  local_8 = (byte *)(local_10 + *(long *)(local_10 + 0x10));
  if ((local_8 == (byte *)0x0) || (0xf7 < *(int *)(local_10 + 4) - 8U)) {
LAB_003937b0:
    FUN_003a1fc4();
    goto LAB_003937b8;
  }
  while( true ) {
    pbVar1 = local_8;
    iVar7 = isspace((uint)*local_8);
    if (iVar7 == 0) break;
    local_8 = pbVar1 + 1;
  }
  iVar7 = strncmp((char *)pbVar1,"rgb",3);
  if (iVar7 == 0) {
    bVar5 = false;
    bVar4 = true;
  }
  else {
    iVar7 = strncmp((char *)pbVar1,"hsl",3);
    if (iVar7 != 0) goto LAB_003937b0;
    bVar5 = true;
    bVar4 = false;
  }
  bVar3 = pbVar1[3];
  local_8 = pbVar1 + 4;
  if (bVar3 == 0x61) {
    local_8 = pbVar1 + 5;
  }
  local_34[0] = 0xff;
  while( true ) {
    pbVar1 = local_8;
    iVar7 = isspace((uint)*local_8);
    if (iVar7 == 0) break;
    local_8 = pbVar1 + 1;
  }
  lVar9 = strtol((char *)pbVar1,(char **)&local_8,10);
  local_40 = (uint)lVar9;
  if (*local_8 == 0x25) {
    pbVar1 = local_8 + 1;
    local_40 = FUN_00248730(((double)(int)local_40 / 100.0) * 255.0);
    local_8 = pbVar1;
  }
  pbVar1 = local_8 + 1;
  bVar2 = *local_8;
  local_8 = pbVar1;
  if (bVar2 == 0x2c) {
    while( true ) {
      pbVar1 = local_8;
      iVar7 = isspace((uint)*local_8);
      if (iVar7 == 0) break;
      local_8 = pbVar1 + 1;
    }
    lVar9 = strtol((char *)pbVar1,(char **)&local_8,10);
    local_3c = (uint)lVar9;
    if (*local_8 == 0x25) {
      pbVar1 = local_8 + 1;
      local_3c = FUN_00248730(((double)(int)local_3c / 100.0) * 255.0);
      local_8 = pbVar1;
    }
    pbVar1 = local_8 + 1;
    bVar2 = *local_8;
    local_8 = pbVar1;
    if (bVar2 == 0x2c) {
      while( true ) {
        pbVar1 = local_8;
        iVar7 = isspace((uint)*local_8);
        if (iVar7 == 0) break;
        local_8 = pbVar1 + 1;
      }
      lVar9 = strtol((char *)pbVar1,(char **)&local_8,10);
      local_38 = (uint)lVar9;
      if (*local_8 == 0x25) {
        pbVar1 = local_8 + 1;
        local_38 = FUN_00248730(((double)(int)(uint)lVar9 / 100.0) * 255.0);
        local_8 = pbVar1;
      }
      if (bVar3 == 0x61) {
        pbVar1 = local_8 + 1;
        bVar3 = *local_8;
        local_8 = pbVar1;
        if (bVar3 != 0x2c) goto LAB_003938f4;
        while( true ) {
          pbVar1 = local_8;
          iVar7 = isspace((uint)*local_8);
          if (iVar7 == 0) break;
          local_8 = pbVar1 + 1;
        }
        local_14 = local_14 & 0xffffff00;
        dVar14 = (double)qstrtod((char *)pbVar1,(char **)&local_8,(bool *)&local_14);
        local_34[0] = FUN_00248730(dVar14 * 255.0);
      }
      if (*local_8 == 0x29) {
        if (bVar4) {
          puVar10 = &local_40;
          if ((int)local_40 < 0) {
            puVar10 = local_34 + 1;
          }
          local_34[1] = 0;
          local_34[2] = 0xff;
          if (0xfe < (int)*puVar10) {
            puVar10 = local_34 + 2;
          }
          puVar11 = &local_3c;
          if ((int)local_3c < 0) {
            puVar11 = local_34 + 3;
          }
          local_34[3] = 0;
          local_34[4] = 0xff;
          if (0xfe < (int)*puVar11) {
            puVar11 = local_34 + 4;
          }
          puVar12 = &local_38;
          if ((int)local_38 < 0) {
            puVar12 = local_34 + 5;
          }
          local_34[5] = 0;
          local_34[6] = 0xff;
          if (0xfe < (int)*puVar12) {
            puVar12 = local_34 + 6;
          }
          puVar13 = local_34;
          if ((int)local_34[0] < 0) {
            puVar13 = local_34 + 7;
          }
          local_34[7] = 0;
          local_14 = 0xff;
          if (0xfe < (int)*puVar13) {
            puVar13 = &local_14;
          }
          uVar8 = FUN_003a1fa8(*puVar10,*puVar11,*puVar12,*puVar13);
          QColor::fromRgba(uVar8);
          goto LAB_003937b8;
        }
        if (bVar5) {
          puVar10 = &local_40;
          if ((int)local_40 < 0) {
            puVar10 = local_34 + 1;
          }
          local_34[1] = 0;
          local_34[2] = 0x167;
          if (0x166 < (int)*puVar10) {
            puVar10 = local_34 + 2;
          }
          puVar11 = &local_3c;
          if ((int)local_3c < 0) {
            puVar11 = local_34 + 3;
          }
          local_34[3] = 0;
          local_34[4] = 0xff;
          if (0xfe < (int)*puVar11) {
            puVar11 = local_34 + 4;
          }
          puVar12 = &local_38;
          if ((int)local_38 < 0) {
            puVar12 = local_34 + 5;
          }
          local_34[5] = 0;
          local_34[6] = 0xff;
          if (0xfe < (int)*puVar12) {
            puVar12 = local_34 + 6;
          }
          puVar13 = local_34;
          if ((int)local_34[0] < 0) {
            puVar13 = local_34 + 7;
          }
          local_34[7] = 0;
          local_14 = 0xff;
          if (0xfe < (int)*puVar13) {
            puVar13 = &local_14;
          }
          QColor::fromHsl(*puVar10,*puVar11,*puVar12,*puVar13);
          goto LAB_003937b8;
        }
      }
    }
  }
LAB_003938f4:
  QColor::invalidate();
LAB_003937b8:
  FUN_0021778c(&local_10);
  return;
}

