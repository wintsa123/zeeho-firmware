// 功能：功能未能确认；可见对 GetBits 的调用。
// rea decompile_all
// name: DecICSInfo
// address: 0x10bc78
// body: available
// range: 0x10bc78-0x10bdd3 inclusive
// range: 0x10bdd8-0x10be5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DecICSInfo(undefined8 param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  
  uVar2 = GetBits(param_1,1);
  *param_2 = uVar2;
  uVar2 = GetBits(param_1,2);
  param_2[1] = uVar2;
  uVar2 = GetBits(param_1,1);
  param_2[2] = uVar2;
  if (param_2[1] == '\x02') {
    uVar2 = GetBits(param_1,4);
    param_2[3] = uVar2;
    bVar3 = GetBits(param_1,7);
    uVar6 = 1;
    param_2[4] = bVar3;
    param_2[0x31] = 1;
    iVar8 = 7;
    param_2[0x32] = 1;
    uVar7 = 0x40;
    while( true ) {
      uVar1 = bVar3 & uVar7;
      uVar7 = (int)uVar7 >> 1;
      if (uVar1 == 0) {
        param_2[0x31] = (char)(uVar6 + 1);
        param_2[(long)(int)((uVar6 + 1 & 0xff) - 1) + 0x32] = 1;
      }
      else {
        param_2[(long)(int)(uVar6 - 1) + 0x32] = param_2[(long)(int)(uVar6 - 1) + 0x32] + '\x01';
      }
      if (iVar8 == 1) break;
      iVar8 = iVar8 + -1;
      bVar3 = param_2[4];
      uVar6 = (uint)(byte)param_2[0x31];
    }
    return 0;
  }
  bVar3 = GetBits(param_1,6);
  param_2[3] = bVar3;
  if (bVar3 < 0x35) {
    cVar4 = GetBits(param_1,1);
    param_2[5] = cVar4;
    if (cVar4 != '\0') {
      cVar4 = GetBits(param_1,1);
      param_2[6] = cVar4;
      if (cVar4 != '\0') {
        uVar2 = GetBits(param_1,5);
        param_2[7] = uVar2;
      }
      uVar6 = *(uint *)(aw_redSFBMax + (long)param_3 * 4);
      uVar7 = (uint)(byte)param_2[3];
      if ((int)uVar6 < (int)(uint)(byte)param_2[3]) {
        uVar7 = uVar6;
      }
      if (0 < (int)uVar7) {
        iVar8 = 0;
        puVar9 = param_2 + 8;
        do {
          iVar8 = iVar8 + 1;
          uVar2 = GetBits(param_1);
          *puVar9 = uVar2;
          uVar7 = (uint)(byte)param_2[3];
          if ((int)uVar6 < (int)(uint)(byte)param_2[3]) {
            uVar7 = uVar6;
          }
          puVar9 = puVar9 + 1;
        } while (iVar8 < (int)uVar7);
      }
    }
    uVar5 = 0;
    param_2[0x31] = 1;
    param_2[0x32] = 1;
  }
  else {
    uVar5 = 0xffffffe8;
  }
  return uVar5;
}

