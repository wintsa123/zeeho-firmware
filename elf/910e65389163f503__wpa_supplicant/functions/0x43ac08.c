// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x56 处的操作。
// rea decompile_all
// name: FUN_0043ac08
// address: 0x43ac08
// body: available
// range: 0x43ac08-0x43adbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043ac08(long *param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined *puVar9;
  code *pcVar10;
  uint local_4;
  
  if (*(uint *)(param_1 + 1) < 0xd) {
    puVar9 = *(undefined **)(&DAT_004d5a78 + (ulong)*(uint *)(param_1 + 1) * 8);
  }
  else {
    puVar9 = &DAT_004d5b43;
  }
  FUN_004384a0(param_1,"Starting short listen state (state=%s)",puVar9);
  if (*(int *)((long)param_1 + 0x2ac) == 0) {
    iVar3 = FUN_0043f06c(*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 4));
    if (-1 < iVar3) {
      iVar4 = FUN_0041b158(&local_4,4);
      if (iVar4 < 0) {
        local_4 = 0;
      }
      uVar5 = ((int)param_1[2] - *(int *)((long)param_1 + 0xc)) + 1;
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = local_4 / uVar5;
      }
      uVar1 = *(uint *)((long)param_1 + 0x14);
      uVar5 = ((local_4 - uVar2 * uVar5) + *(int *)((long)param_1 + 0xc)) * 100;
      if ((-1 < (int)uVar1) && (uVar1 < uVar5)) {
        uVar5 = uVar1;
      }
      if (((param_2 ^ 1) & uVar5 < 100) != 0) {
        uVar5 = 100;
      }
      uVar2 = *(uint *)(*param_1 + 0x4a0);
      if ((uVar2 != 0) && (uVar2 < (uVar5 << 10) / 1000)) {
        uVar5 = uVar2 * 1000 >> 10;
      }
      if (uVar5 == 0) {
        FUN_004384a0(param_1,"Skip listen state since duration was 0 TU");
        FUN_00438614(param_1,0,0);
        return;
      }
      lVar6 = FUN_0043aac8(param_1,0,0);
      if (lVar6 == 0) {
        return;
      }
      pcVar10 = *(code **)(*param_1 + 0x4d8);
      uVar7 = *(undefined8 *)(*param_1 + 0x4a8);
      *(int *)((long)param_1 + 0x2ac) = iVar3;
      *(undefined4 *)(param_1 + 0x56) = 0;
      *(uint *)((long)param_1 + 0x2b4) = uVar5 << 10;
      iVar3 = (*pcVar10)(uVar7,iVar3,(uVar5 << 10) / 1000,lVar6);
      if (iVar3 < 0) {
        FUN_004384a0(param_1,"Failed to start listen mode");
        *(undefined4 *)((long)param_1 + 0x2ac) = 0;
      }
      FUN_0041711c(lVar6);
      return;
    }
    pcVar8 = "Unknown regulatory class/channel";
  }
  else {
    pcVar8 = "p2p_listen command pending already";
  }
  FUN_004384a0(param_1,pcVar8);
  return;
}

