// 功能：功能未能确认；可见对 IDEA_encrypt 的调用。
// rea decompile_all
// name: IDEA_ofb64_encrypt
// address: 0x22a1ec
// body: available
// range: 0x22a1ec-0x22a34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IDEA_ofb64_encrypt(byte *param_1,byte *param_2,long param_3,undefined8 param_4,uint *param_5,
                       uint *param_6)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte local_18 [4];
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  ulong local_10;
  ulong local_8;
  
  pbVar2 = param_2 + param_3;
  uVar9 = *param_6;
  iVar10 = 0;
  uVar5 = *param_5 & 0xff00ff00;
  uVar7 = *param_5 & 0xff00ff;
  uVar3 = uVar5 >> 8 | uVar7 << 8;
  uVar6 = param_5[1] & 0xff00ff00;
  uVar8 = param_5[1] & 0xff00ff;
  uVar4 = uVar6 >> 8 | uVar8 << 8;
  local_18[3] = (char)(uVar5 >> 0x18);
  local_18[0] = (byte)uVar7;
  local_10 = (ulong)(uVar3 >> 0x10 | uVar3 << 0x10);
  local_8 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
  local_18[2] = (char)(uVar7 >> 0x10);
  local_18[1] = (char)(uVar5 >> 8);
  local_14 = (char)uVar8;
  local_13 = (char)(uVar6 >> 8);
  local_11 = (char)(uVar6 >> 0x18);
  local_12 = (char)(uVar8 >> 0x10);
  for (; pbVar2 != param_2; param_2 = param_2 + 1) {
    if (uVar9 == 0) {
      IDEA_encrypt(&local_10,param_4);
      iVar10 = iVar10 + 1;
      local_18[3] = (char)local_10;
      local_18[0] = (byte)(local_10 >> 0x18);
      local_18[1] = (char)(local_10 >> 0x10);
      local_18[2] = (char)(local_10 >> 8);
      local_11 = (char)local_8;
      local_14 = (char)(local_8 >> 0x18);
      local_13 = (char)(local_8 >> 0x10);
      local_12 = (char)(local_8 >> 8);
    }
    lVar1 = (long)(int)uVar9;
    uVar9 = uVar9 + 1 & 7;
    *param_2 = *param_1 ^ local_18[lVar1];
    param_1 = param_1 + 1;
  }
  if (iVar10 != 0) {
    *(char *)((long)param_5 + 3) = (char)local_10;
    *(char *)((long)param_5 + 7) = (char)local_8;
    *(char *)param_5 = (char)(local_10 >> 0x18);
    *(char *)((long)param_5 + 1) = (char)(local_10 >> 0x10);
    *(char *)(param_5 + 1) = (char)(local_8 >> 0x18);
    *(char *)((long)param_5 + 2) = (char)(local_10 >> 8);
    *(char *)((long)param_5 + 5) = (char)(local_8 >> 0x10);
    *(char *)((long)param_5 + 6) = (char)(local_8 >> 8);
  }
  *param_6 = uVar9;
  return;
}

