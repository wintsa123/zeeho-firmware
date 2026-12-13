// 功能：功能未能确认；可见对 strncmp、strrchr 的调用。
// rea decompile_all
// name: FUN_0042b70c
// address: 0x42b70c
// body: available
// range: 0x42b70c-0x42b8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042b70c(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  code *pcVar6;
  undefined4 uVar7;
  char acStack_f0 [120];
  char local_78 [120];
  
  if (*(char *)(param_1 + 0xbb2) == '\0') {
    pcVar5 = (char *)(param_1 + 0x54);
    iVar1 = strncmp(pcVar5,"p2p-dev-",8);
    if (iVar1 == 0) {
      pcVar3 = strrchr(pcVar5,0x2d);
      pcVar3 = pcVar3 + 1;
    }
    else {
      pcVar3 = pcVar5;
    }
    snprintf(acStack_f0,0x78,"p2p-%s-%d",pcVar3,*(int *)(param_1 + 0xc1c));
    sVar4 = strlen(acStack_f0);
    if ((0xf < sVar4) && (sVar4 = strlen(pcVar5), sVar4 < 0x10)) {
      snprintf(acStack_f0,0x78,"p2p-%d",*(int *)(param_1 + 0xc1c));
    }
    local_78[0] = '\0';
    FUN_004161dc(2,"P2P: Create a new interface %s for the group",acStack_f0);
    *(undefined4 *)(param_1 + 0xc18) = param_2;
    *(int *)(param_1 + 0xc1c) = *(int *)(param_1 + 0xc1c) + 1;
    pcVar6 = *(code **)(*(long *)(param_1 + 0x240) + 0x1d0);
    if (pcVar6 != (code *)0x0) {
      uVar7 = 0;
      iVar1 = (*pcVar6)(*(undefined8 *)(param_1 + 0x160),param_2,acStack_f0,0,0,0,local_78,
                        param_1 + 0xbac,0,0,0);
      if (-1 < iVar1) {
        if (local_78[0] == '\0') {
          pcVar5 = acStack_f0;
        }
        else {
          FUN_004161dc(2,"P2P: Driver forced interface name %s",local_78);
          pcVar5 = local_78;
        }
        FUN_0041b444(param_1 + 0xbb2,pcVar5,100);
        FUN_004161dc(2,
                     "P2P: Created pending virtual interface %s addr %02x:%02x:%02x:%02x:%02x:%02x",
                     param_1 + 0xbb2,*(undefined1 *)(param_1 + 0xbac),
                     *(undefined1 *)(param_1 + 0xbad),*(undefined1 *)(param_1 + 0xbae),
                     *(undefined1 *)(param_1 + 0xbaf),*(undefined1 *)(param_1 + 0xbb0),
                     CONCAT44(uVar7,(uint)*(byte *)(param_1 + 0xbb1)));
        return 0;
      }
    }
    FUN_004161dc(5,"P2P: Failed to create new group interface");
  }
  else {
    FUN_004161dc(2,"P2P: Pending virtual interface exists - skip creation of a new one");
    uVar2 = FUN_00427aec(param_1 + 0xbac);
    if ((int)uVar2 == 0) {
      return uVar2;
    }
    FUN_004161dc(2,"P2P: Pending virtual address unknown?! ifname=\'%s\'",param_1 + 0xbb2);
  }
  return 0xffffffff;
}

