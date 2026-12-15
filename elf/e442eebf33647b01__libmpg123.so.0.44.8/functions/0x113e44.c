// 功能：功能未能确认；可见调用方 mpg123_init。
// rea decompile_all
// name: FUN_00113e44
// address: 0x113e44
// body: available
// range: 0x113e44-0x113fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113e44(void)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_98 [4];
  undefined *local_88 [3];
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined8 local_14;
  undefined8 local_c;
  
  uStack_64 = 0;
  local_5c = 0;
  uStack_54 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_2c = 0;
  local_88[0] = PTR_DAT_00136738;
  local_88[1] = PTR_DAT_00136740;
  local_4c = 0x1200000011;
  uStack_18 = 0;
  puVar9 = &local_70;
  lVar4 = 0;
  local_98[0] = 3;
  local_98[1] = 5;
  local_98[2] = 9;
  local_88[2] = (undefined *)DAT_00136748;
  local_70 = 1;
  local_6c = 0x200000000;
  uStack_40 = 0x13;
  local_3c = 0x14;
  uStack_28 = 0x15;
  uStack_24 = 1;
  uStack_20 = 0x16;
  local_1c = 0x17;
  local_14 = 0x1900000018;
  local_c = 0x1a00000002;
  do {
    uVar1 = local_98[lVar4];
    puVar5 = (undefined4 *)local_88[lVar4];
    for (lVar7 = 0; (int)lVar7 < (int)uVar1; lVar7 = lVar7 + 1) {
      puVar10 = puVar5;
      for (lVar3 = 0; (int)lVar3 < (int)uVar1; lVar3 = lVar3 + 1) {
        puVar6 = puVar10;
        for (lVar8 = 0; (int)lVar8 < (int)uVar1; lVar8 = lVar8 + 1) {
          uVar2 = puVar9[lVar3];
          *puVar6 = puVar9[lVar8];
          puVar6[1] = uVar2;
          puVar6[2] = puVar9[lVar7];
          puVar6 = puVar6 + 3;
        }
        puVar10 = puVar10 + (ulong)uVar1 * 3;
      }
      puVar5 = puVar5 + (ulong)uVar1 * (ulong)uVar1 * 3;
    }
    lVar4 = lVar4 + 1;
    puVar9 = puVar9 + 9;
  } while (lVar4 != 3);
  return;
}

