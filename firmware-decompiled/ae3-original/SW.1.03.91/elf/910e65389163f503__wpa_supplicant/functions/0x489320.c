// 功能：功能未能确认；可见对 strchr、atoi 的调用。
// rea decompile_all
// name: FUN_00489320
// address: 0x489320
// body: available
// range: 0x489320-0x48945f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00489320(long param_1,char *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  void *__ptr;
  
  pcVar4 = strchr(param_2,0x20);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
    pcVar5 = strchr(pcVar4 + 1,0x20);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
      iVar1 = atoi(param_2);
      iVar2 = atoi(pcVar4 + 1);
      FUN_004161dc(2,"CTRL_IFACE: DUP_NETWORK ifname=%s->%s id=%d->%d name=\'%s\'",param_1 + 0x54,
                   param_3 + 0x54,iVar1,iVar2,pcVar5);
      lVar6 = FUN_004108cc(*(undefined8 *)(param_1 + 0xe0),iVar1);
      if (lVar6 != 0) {
        lVar7 = FUN_004108cc(*(undefined8 *)(param_3 + 0xe0),iVar2);
        if (lVar7 != 0) {
          __ptr = (void *)FUN_00410ca4(lVar6,pcVar5);
          if (__ptr == (void *)0x0) {
            FUN_004161dc(2,"CTRL_IFACE: Failed to get network variable \'%s\'",pcVar5);
            return 0xffffffff;
          }
          uVar3 = FUN_004891d8(param_3,lVar7,pcVar5,__ptr);
          free(__ptr);
          return uVar3;
        }
        iVar1 = iVar2;
      }
      FUN_004161dc(2,"CTRL_IFACE: Could not find network id=%d",iVar1);
    }
  }
  return 0xffffffff;
}

