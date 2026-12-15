// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_0045b9c4
// address: 0x45b9c4
// body: available
// range: 0x45b9c4-0x45bbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045b9c4(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  code *pcVar5;
  char *pcVar6;
  int local_10;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  param_1[0x20] = 1;
  FUN_004161dc(2,"EAP: EAP entering state METHOD");
  *param_1 = 5;
  if (*(long *)(param_1 + 0x1e) == 0) {
    FUN_004161dc(4,"EAP::METHOD - method not selected");
  }
  else {
    uVar3 = FUN_0045b6d8(param_1);
    iVar2 = FUN_00494bd0(uVar3,**(long **)(param_1 + 0x1e) != 0x1100000000);
    if (iVar2 != 0) {
      local_10 = param_1[0xe];
      local_c = param_1[2];
      local_8 = param_1[6];
      local_4 = param_1[0x10];
      FUN_0041711c(*(undefined8 *)(param_1 + 0x12));
      pcVar5 = *(code **)(*(long *)(param_1 + 0x1e) + 0x20);
      *(undefined8 *)(param_1 + 0x12) = 0;
      uVar3 = (*pcVar5)(param_1,*(undefined8 *)(param_1 + 0x26),&local_10,uVar3);
      *(undefined8 *)(param_1 + 0x12) = uVar3;
      pcVar1 = "TRUE";
      if (local_10 == 0) {
        pcVar1 = "FALSE";
      }
      if (local_c < 5) {
        pcVar4 = (&PTR_s_NONE_004c959a_0x21_004e4aa0)[local_c];
      }
      else {
        pcVar4 = "UNKNOWN";
      }
      if (local_8 < 3) {
        pcVar6 = *(char **)(&DAT_004e4ac8 + (ulong)local_8 * 8);
      }
      else {
        pcVar6 = "UNKNOWN";
      }
      FUN_004161dc(2,"EAP: method process -> ignore=%s methodState=%s decision=%s eapRespData=%p",
                   pcVar1,pcVar4,pcVar6,uVar3);
      param_1[0xe] = local_10;
      if (local_10 == 0) {
        param_1[2] = local_c;
        param_1[6] = local_8;
        param_1[0x10] = local_4;
        pcVar5 = *(code **)(*(long *)(param_1 + 0x1e) + 0x28);
        if (((pcVar5 != (code *)0x0) && (*(long *)(*(long *)(param_1 + 0x1e) + 0x30) != 0)) &&
           (iVar2 = (*pcVar5)(param_1,*(undefined8 *)(param_1 + 0x26)), iVar2 != 0)) {
          FUN_0045b880(param_1);
          uVar3 = (**(code **)(*(long *)(param_1 + 0x1e) + 0x30))
                            (param_1,*(undefined8 *)(param_1 + 0x26),param_1 + 0x18);
          *(undefined8 *)(param_1 + 0x16) = uVar3;
          free(*(void **)(param_1 + 0x1a));
          pcVar5 = *(code **)(*(long *)(param_1 + 0x1e) + 0x88);
          *(undefined8 *)(param_1 + 0x1a) = 0;
          if (pcVar5 != (code *)0x0) {
            uVar3 = (*pcVar5)(param_1,*(undefined8 *)(param_1 + 0x26),param_1 + 0x1c);
            *(undefined8 *)(param_1 + 0x1a) = uVar3;
            FUN_004162a8(2,"EAP: Session-Id",uVar3,*(undefined8 *)(param_1 + 0x1c));
          }
        }
      }
    }
  }
  return;
}

