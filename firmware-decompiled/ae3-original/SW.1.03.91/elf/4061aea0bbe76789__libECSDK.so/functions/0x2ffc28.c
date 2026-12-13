// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: CarbitECSDK::Base64::Encode
// address: 0x2ffc28
// body: available
// range: 0x2ffc28-0x2ffd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Base64::Encode(unsigned char const*, unsigned long, unsigned char*, unsigned long*)
    */

undefined8 __thiscall
CarbitECSDK::Base64::Encode(Base64 *this,uchar *param_1,ulong param_2,uchar *param_3,ulong *param_4)

{
  uchar uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uchar *puVar10;
  uchar uVar11;
  
  uVar8 = *param_4;
  uVar5 = (param_2 + 2) / 3 << 2;
  *param_4 = uVar5;
  if ((uVar8 < uVar5) || (param_3 == (uchar *)0x0)) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    uVar5 = 0;
    puVar10 = param_3;
    do {
      uVar8 = uVar5 + 1;
      uVar9 = uVar5 + 2;
      uVar11 = 'A';
      uVar2 = (uint)param_1[uVar5] * 0x10000;
      uVar6 = (ulong)uVar2;
      if (uVar8 < param_2) {
        if (uVar9 < param_2) {
          uVar2 = param_1[uVar9] + uVar2 + (uint)param_1[uVar8] * 0x100;
          uVar6 = (ulong)uVar2;
          uVar11 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
                   [uVar2 & 0x3f];
          uVar9 = uVar5 + 3;
        }
        else {
          uVar6 = (ulong)(uVar2 + (uint)param_1[uVar8] * 0x100);
          uVar11 = 'A';
        }
      }
      else {
        uVar9 = uVar8;
      }
      puVar10[3] = uVar11;
      uVar11 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
               [uVar6 >> 0xc & 0x3f];
      uVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
              [uVar6 >> 6 & 0x3f];
      *puVar10 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
                 [uVar6 >> 0x12];
      puVar10[1] = uVar11;
      puVar10[2] = uVar1;
      uVar5 = uVar9;
      puVar10 = puVar10 + 4;
    } while (uVar9 < param_2);
  }
  lVar7 = 0;
  if (0 < *(int *)(this + (param_2 % 3) * 4 + 8)) {
    do {
      iVar4 = (int)lVar7;
      lVar3 = (*param_4 - 1) - lVar7;
      lVar7 = lVar7 + 1;
      param_3[lVar3] = '=';
    } while (iVar4 + 1 < *(int *)(this + (param_2 % 3) * 4 + 8));
  }
  return 0;
}

