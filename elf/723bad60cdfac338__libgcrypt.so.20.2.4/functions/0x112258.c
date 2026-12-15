// 功能：功能未能确认；检查条件 *param_1 == 0x28。
// rea decompile_all
// name: FUN_00112258
// address: 0x112258
// body: available
// range: 0x112258-0x1123eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00112258(byte *param_1,ulong param_2,ulong *param_3,undefined4 *param_4)

{
  ulong uVar1;
  byte bVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 local_c;
  ulong local_8;
  
  if (param_3 == (ulong *)0x0) {
    param_3 = &local_8;
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &local_c;
  }
  *param_4 = 0;
  *param_3 = 0;
  if (param_1 != (byte *)0x0) {
    if (*param_1 == 0x28) {
      iVar8 = 0;
      uVar5 = 0;
      pbVar7 = (byte *)0x0;
      for (uVar4 = 0; param_2 == 0 || uVar4 < param_2; uVar4 = uVar4 + 1) {
        bVar2 = *param_1;
        uVar6 = (uint)bVar2;
        if ((int)uVar5 == 0) {
          if (bVar2 == 0x28) {
            if (pbVar7 != (byte *)0x0) {
LAB_0011232c:
              uVar3 = 0xd1;
              *param_3 = uVar4;
              goto LAB_00112288;
            }
            iVar8 = iVar8 + 1;
          }
          else if (bVar2 == 0x29) {
            if (iVar8 == 0) {
              uVar3 = 0xcb;
              *param_3 = uVar4;
              goto LAB_00112288;
            }
            if (pbVar7 != (byte *)0x0) goto LAB_0011232c;
            iVar8 = iVar8 + -1;
            if (iVar8 == 0) {
              return uVar4 + 1;
            }
          }
          else if (bVar2 == 0x5b) {
            if (pbVar7 != (byte *)0x0) {
              uVar3 = 0xd0;
              *param_3 = uVar4;
              goto LAB_00112288;
            }
            pbVar7 = param_1;
          }
          else if (bVar2 == 0x5d) {
            if (pbVar7 == (byte *)0x0) goto LAB_0011232c;
            pbVar7 = (byte *)0x0;
          }
          else {
            uVar5 = (ulong)(uVar6 - 0x30);
            if (9 < (uVar6 - 0x30 & 0xff)) {
              *param_3 = uVar4;
              if (uVar6 == 0x26 || bVar2 == 0x5c) {
                uVar3 = 0xd2;
              }
              else {
                uVar3 = 0xcd;
              }
              goto LAB_00112288;
            }
            if (bVar2 == 0x30) {
              uVar3 = 0xcf;
              *param_3 = uVar4;
              goto LAB_00112288;
            }
          }
        }
        else if (bVar2 == 0x3a) {
          uVar1 = uVar5 + uVar4;
          if ((param_2 != 0) && (param_2 <= uVar1)) break;
          param_1 = param_1 + uVar5;
          uVar5 = 0;
          uVar4 = uVar1;
        }
        else {
          if (9 < (byte)(bVar2 - 0x30)) {
            uVar3 = 0xc9;
            *param_3 = uVar4;
            goto LAB_00112288;
          }
          uVar5 = (ulong)((uVar6 + (int)uVar5 * 10) - 0x30);
        }
        param_1 = param_1 + 1;
      }
      uVar3 = 0xca;
      *param_3 = uVar4;
    }
    else {
      uVar3 = 0xcc;
    }
LAB_00112288:
    *param_4 = uVar3;
  }
  return 0;
}

