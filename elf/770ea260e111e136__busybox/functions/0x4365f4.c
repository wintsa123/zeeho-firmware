// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004365f4
// address: 0x4365f4
// body: available
// range: 0x4365f4-0x4367cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004365f4(byte *param_1)

{
  byte *pbVar1;
  bool bVar2;
  size_t sVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte local_8 [8];
  
  local_8[1] = 0;
  sVar3 = strlen((char *)param_1);
  pbVar4 = (byte *)FUN_00435fc4((sVar3 + 1) * 8,DAT_004bde68);
  uVar7 = 0;
  uVar8 = 0;
  do {
    local_8[0] = *param_1;
    pbVar9 = param_1 + 1;
    if (local_8[0] == 0) {
      DAT_004bde68 = pbVar4;
      if ((uVar7 & 1) != 0) {
        DAT_004bde68 = pbVar4 + 1;
        *pbVar4 = 0x22;
      }
      *DAT_004bde68 = 0;
      return;
    }
    if (local_8[0] == 0x81) {
      pbVar9 = param_1 + 2;
      local_8[0] = param_1[1];
      goto LAB_004366c0;
    }
    if (local_8[0] < 0x82) {
      if (local_8[0] != 0x27) {
        if (local_8[0] < 0x28) {
          if (local_8[0] != 0x22) {
            bVar2 = local_8[0] == 0x24;
            goto LAB_004366bc;
          }
        }
        else {
          if (local_8[0] == 0x3d) {
            if (uVar8 == 0) goto LAB_004366c0;
            if ((uVar8 & 0xf) != 1) {
              uVar7 = uVar7 << 1;
            }
            pbVar6 = &UNK_004a3997 + (ulong)(uVar8 & 0xf) * 3;
            if ((uVar8 >> 4 & 1) == 0) goto LAB_00436724;
            local_8[0] = 0x3a;
            goto LAB_00436794;
          }
          bVar2 = local_8[0] == 0x5c;
LAB_004366bc:
          if (!bVar2) goto LAB_004366c0;
        }
      }
      pbVar6 = local_8;
      local_8[0] = 0x5c;
LAB_00436794:
      *pbVar4 = local_8[0];
      pbVar4 = pbVar4 + 1;
      pbVar1 = pbVar4;
      if (pbVar6 != (byte *)0x0) goto LAB_00436724;
    }
    else {
      if (local_8[0] == 0x84) {
        pbVar6 = &UNK_004a312b;
      }
      else if (local_8[0] < 0x85) {
        if (local_8[0] == 0x82) {
          uVar8 = (uint)param_1[1];
          pbVar9 = param_1 + 2;
          pbVar6 = &UNK_004a3135;
          if ((param_1[1] & 0xf) != 10) {
            pbVar6 = &UNK_004a3132;
          }
        }
        else {
          if (local_8[0] != 0x83) goto LAB_004366c0;
          uVar8 = 0;
          pbVar6 = &UNK_004a3129;
          if ((uVar7 & 1) != 0) {
            pbVar6 = &UNK_004a3128;
          }
          uVar7 = (int)uVar7 >> 1;
        }
      }
      else {
        if (local_8[0] != 0x87) {
          if (local_8[0] == 0x88) {
            uVar7 = uVar7 ^ 1;
            local_8[0] = 0x22;
          }
          else if (local_8[0] == 0x86) {
            pbVar6 = &UNK_004a313c;
            goto LAB_00436724;
          }
LAB_004366c0:
          pbVar6 = (byte *)0x0;
          goto LAB_00436794;
        }
        pbVar6 = &UNK_004a3139;
      }
LAB_00436724:
      lVar5 = 0;
      while( true ) {
        pbVar1 = pbVar4 + lVar5;
        if (pbVar6[lVar5] == 0) break;
        pbVar4[lVar5] = pbVar6[lVar5];
        lVar5 = lVar5 + 1;
      }
    }
    pbVar4 = pbVar1;
    param_1 = pbVar9;
  } while( true );
}

