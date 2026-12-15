// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_004286dc
// address: 0x4286dc
// body: available
// range: 0x4286dc-0x4288ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004286dc(long param_1,int param_2,long param_3,undefined4 param_4,long param_5,
                 char *param_6,byte *param_7,int param_8,undefined8 param_9)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar7;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar8;
  undefined1 local_48 [72];
  
  uVar8 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
  uVar7 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  if (param_5 == 0) {
    local_48[0] = 0;
  }
  else {
    FUN_00414e3c(local_48,0x41,param_5,0x20);
  }
  if (param_3 == 0) {
    puVar4 = &DAT_005034e4;
  }
  else {
    puVar4 = (undefined *)
             FUN_004151ec(*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x20));
  }
  if ((param_6 != (char *)0x0) && (*param_6 == '\0')) {
    param_6 = (char *)0x0;
  }
  pcVar1 = "GO";
  if (param_2 == 0) {
    pcVar1 = "client";
  }
  pcVar5 = "";
  puVar2 = &UNK_004d054f;
  if (param_5 == 0) {
    puVar2 = &DAT_005034e4;
  }
  if (param_6 == (char *)0x0) {
    param_6 = "";
    puVar6 = &DAT_005034e4;
  }
  else {
    pcVar5 = " passphrase=\"";
    puVar6 = &DAT_004c7842;
  }
  pcVar3 = " [PERSISTENT]";
  if (param_8 == 0) {
    pcVar3 = "";
  }
  FUN_00416970(*(undefined8 *)(param_1 + 0x28),3,
               "P2P-GROUP-STARTED %s %s ssid=\"%s\" freq=%d%s%s%s%s%s go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x%s%s"
               ,param_1 + 0x54,pcVar1,puVar4,param_4,puVar2,local_48,pcVar5,param_6,puVar6,
               CONCAT44(uVar7,(uint)*param_7),CONCAT44(uVar8,(uint)param_7[1]),param_7[2],param_7[3]
               ,param_7[4],param_7[5],pcVar3,param_9);
  FUN_004161dc(3,
               "P2P-GROUP-STARTED %s %s ssid=\"%s\" freq=%d go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x%s%s"
               ,param_1 + 0x54,pcVar1,puVar4,param_4,*param_7,param_7[1],param_7[2],param_7[3],
               param_7[4],param_7[5],pcVar3,param_9);
  return;
}

