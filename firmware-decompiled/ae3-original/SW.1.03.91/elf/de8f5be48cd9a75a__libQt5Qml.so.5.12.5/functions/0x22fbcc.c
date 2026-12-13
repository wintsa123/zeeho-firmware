// 功能：功能未能确认；可见对 QString::midRef、QString::append 的调用。
// rea decompile_all
// name: FUN_0022fbcc
// address: 0x22fbcc
// body: available
// range: 0x22fbcc-0x22fe9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0022fbcc(undefined8 *param_1,long *param_2,byte param_3,undefined1 *param_4)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *local_38;
  undefined8 *local_18 [3];
  
  *param_4 = 1;
  local_18[0] = &QArrayData::shared_null;
  iVar10 = 0;
  FUN_001f5a20(local_18,*(undefined4 *)(*param_2 + 4));
  iVar1 = *(int *)(*param_2 + 4);
  local_38 = &DAT_0038b350;
  do {
    if (iVar1 <= iVar10) {
      if (iVar10 != iVar1) {
        *param_4 = 0;
      }
      *param_1 = local_18[0];
      local_18[0] = &QArrayData::shared_null;
LAB_0022fe5c:
      FUN_001be5ec(local_18);
      return param_1;
    }
    uVar5 = FUN_001f59b4(param_2,iVar10);
    if ((uVar5 & 0xffff) == 0x25) {
      iVar9 = iVar10 + 2;
      if (iVar9 < iVar1) {
        uVar3 = FUN_001f59b4(param_2,iVar10 + 1);
        iVar6 = FUN_00230e04(uVar3);
        uVar3 = FUN_001f59b4(param_2,iVar9);
        uVar5 = FUN_00230e04(uVar3);
        if (iVar6 != -1 && uVar5 != 0xffffffff) {
          uVar11 = uVar5 | iVar6 << 4;
          if ((uVar11 >> 7 & 1) == 0) {
            if (((int)uVar11 < 0x41 & param_3 & 1) == 0) goto LAB_0022fd70;
            pbVar8 = local_38;
            do {
              bVar2 = *pbVar8;
              if (bVar2 == 0) goto LAB_0022fd70;
              pbVar8 = pbVar8 + 1;
            } while (bVar2 != uVar11);
            QString::midRef((int)param_2,iVar10);
            QString::append((QStringRef *)local_18);
            iVar10 = iVar9;
            goto LAB_0022fe48;
          }
          if ((uVar11 & 0xe0) == 0xc0) {
            uVar11 = uVar11 & 0x1f;
            iVar10 = 1;
            iVar6 = 0x80;
          }
          else if ((uVar11 & 0xf0) == 0xe0) {
            uVar11 = uVar5 & 0xf;
            iVar10 = 2;
            iVar6 = 0x800;
          }
          else {
            if ((uVar11 & 0xf8) != 0xf0) goto LAB_0022fe50;
            uVar11 = uVar5 & 7;
            iVar10 = 3;
            iVar6 = 0x10000;
          }
          iVar10 = iVar10 * 3 + iVar9;
          if (iVar10 < iVar1) {
            do {
              sVar4 = FUN_001f59b4(param_2,iVar9 + 1);
              if (sVar4 != 0x25) goto LAB_0022fe50;
              iVar7 = iVar9 + 2;
              iVar9 = iVar9 + 3;
              uVar3 = FUN_001f59b4(param_2,iVar7);
              iVar7 = FUN_00230e04(uVar3);
              uVar3 = FUN_001f59b4(param_2,iVar9);
              uVar5 = FUN_00230e04(uVar3);
              if ((iVar7 == -1 || uVar5 == 0xffffffff) ||
                 (uVar5 = uVar5 | iVar7 << 4, (uVar5 & 0xc0) != 0x80)) goto LAB_0022fe50;
              uVar11 = (uVar5 & 0x3f) + uVar11 * 0x40;
            } while (iVar9 != iVar10);
            if (iVar6 <= (int)uVar11) {
              if (0xffff < (int)uVar11) {
                if (0x10ffff < (int)uVar11) goto LAB_0022fe50;
                QString::append(local_18,((int)(uVar11 - 0x10000) >> 10) + -0x2800);
                uVar11 = (uVar11 & 0x3ff) - 0x2400;
              }
LAB_0022fd70:
              QString::append(local_18,uVar11);
              iVar10 = iVar9;
              goto LAB_0022fe48;
            }
          }
        }
      }
LAB_0022fe50:
      *param_4 = 0;
      *param_1 = &QArrayData::shared_null;
      goto LAB_0022fe5c;
    }
    QString::append(local_18,uVar5);
LAB_0022fe48:
    iVar10 = iVar10 + 1;
  } while( true );
}

