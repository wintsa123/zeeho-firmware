// 功能：功能未能确认；可见将 0 写入 *DAT_00526eb0 的操作。
// rea decompile_all
// name: FUN_004ab9fc
// address: 0x4ab9fc
// body: available
// range: 0x4ab9fc-0x4abbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ab9fc(byte *param_1)

{
  byte *pbVar1;
  bool bVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte local_8 [8];
  
  local_8[1] = 0;
  lVar3 = FUN_00401240();
  pbVar4 = (byte *)FUN_004ab3ec((lVar3 + 1) * 8,DAT_00526eb0);
  uVar6 = 0;
  uVar8 = 0;
  do {
    local_8[0] = *param_1;
    pbVar9 = param_1 + 1;
    if (local_8[0] == 0) {
      DAT_00526eb0 = pbVar4;
      if ((uVar6 & 1) != 0) {
        DAT_00526eb0 = pbVar4 + 1;
        *pbVar4 = 0x22;
      }
      *DAT_00526eb0 = 0;
      return;
    }
    if (local_8[0] == 0x81) {
      pbVar9 = param_1 + 2;
      local_8[0] = param_1[1];
      goto LAB_004abb8c;
    }
    if (local_8[0] < 0x82) {
      if (local_8[0] != 0x27) {
        if (local_8[0] < 0x28) {
          if (local_8[0] != 0x22) {
            bVar2 = local_8[0] == 0x24;
            goto LAB_004abaac;
          }
        }
        else {
          if (local_8[0] == 0x3d) {
            if (uVar8 == 0) goto LAB_004abb8c;
            uVar7 = uVar6 << 1;
            if ((uVar8 & 0xf) == 1) {
              uVar7 = uVar6;
            }
            pbVar5 = &UNK_004cd370 + (long)(int)(uVar8 & 0xf) * 3;
            uVar6 = uVar7;
            if ((uVar8 >> 4 & 1) == 0) goto LAB_004abb34;
            local_8[0] = 0x3a;
            goto LAB_004abb90;
          }
          bVar2 = local_8[0] == 0x5c;
LAB_004abaac:
          if (!bVar2) goto LAB_004abb8c;
        }
      }
      pbVar5 = local_8;
      local_8[0] = 0x5c;
      uVar7 = uVar6;
LAB_004abb90:
      *pbVar4 = local_8[0];
      pbVar4 = pbVar4 + 1;
      pbVar1 = pbVar4;
      uVar6 = uVar7;
      if (pbVar5 != (byte *)0x0) goto LAB_004abb34;
    }
    else {
      if (local_8[0] == 0x84) {
        pbVar5 = &UNK_0050c982;
      }
      else if (local_8[0] < 0x85) {
        if (local_8[0] == 0x82) {
          uVar8 = (uint)param_1[1];
          pbVar9 = param_1 + 2;
          pbVar5 = &UNK_0050c98c;
          if ((param_1[1] & 0xf) != 10) {
            pbVar5 = &UNK_0050c989;
          }
        }
        else {
          if (local_8[0] != 0x83) goto LAB_004abb8c;
          pbVar5 = &UNK_0050c980;
          if ((uVar6 & 1) != 0) {
            pbVar5 = &UNK_0050c97f;
          }
          uVar6 = (int)uVar6 >> 1;
          uVar8 = 0;
        }
      }
      else {
        if (local_8[0] != 0x87) {
          if (local_8[0] == 0x88) {
            uVar6 = uVar6 ^ 1;
            local_8[0] = 0x22;
          }
          else {
            pbVar5 = &UNK_0050c993;
            if (local_8[0] == 0x86) goto LAB_004abb34;
          }
LAB_004abb8c:
          pbVar5 = (byte *)0x0;
          uVar7 = uVar6;
          goto LAB_004abb90;
        }
        pbVar5 = &UNK_0050c990;
      }
LAB_004abb34:
      lVar3 = 0;
      while( true ) {
        pbVar1 = pbVar4 + lVar3;
        if (pbVar5[lVar3] == 0) break;
        pbVar4[lVar3] = pbVar5[lVar3];
        lVar3 = lVar3 + 1;
      }
    }
    pbVar4 = pbVar1;
    param_1 = pbVar9;
  } while( true );
}

