// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004428a8
// address: 0x4428a8
// body: available
// range: 0x4428a8-0x442a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004428a8(undefined8 *param_1,long param_2,long param_3,undefined2 *param_4,long param_5)

{
  void *__s;
  byte bVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *__src;
  undefined1 auStack_1e8 [480];
  undefined4 local_8;
  undefined4 uStack_4;
  
  __s = (void *)(param_3 + 0x228);
  memset(__s,0,0x1e8);
  if (2 < param_5) {
    *(undefined2 *)(param_3 + 0x224) = *param_4;
    *(undefined1 *)(param_3 + 0x226) = *(undefined1 *)(param_4 + 1);
    FUN_00416304(2,"P2P: Peer country",param_4,3);
    if (*(char *)(param_4 + 1) != '\x04') {
      puVar6 = (undefined1 *)*param_1;
      iVar2 = memcmp(param_4,puVar6,2);
      if (iVar2 != 0) {
        FUN_0043e4d0(param_1,"Mismatching country (ours=%c%c peer\'s=%c%c)",*puVar6,puVar6[1],
                     *(undefined1 *)param_4,*(undefined1 *)((long)param_4 + 1));
        return 0xffffffff;
      }
    }
    puVar6 = (undefined1 *)((long)param_4 + 3);
    do {
      if ((long)((long)param_4 + (param_5 - (long)puVar6)) < 3) break;
      lVar3 = *(long *)(param_3 + 0x408) * 0x20;
      __src = puVar6 + 2;
      *(undefined1 *)((long)__s + lVar3) = *puVar6;
      bVar1 = puVar6[1];
      if ((long)((long)param_4 + (param_5 - (long)__src)) < (long)(ulong)bVar1) {
        pcVar4 = "Invalid peer Channel List";
        goto LAB_004429b4;
      }
      uVar5 = (uint)bVar1;
      if (0x14 < bVar1) {
        uVar5 = 0x14;
      }
      *(ulong *)((long)__s + lVar3 + 0x18) = (ulong)uVar5;
      puVar6 = __src + bVar1;
      memcpy((void *)((long)__s + lVar3 + 1),__src,(ulong)uVar5);
      lVar3 = *(long *)(param_3 + 0x408) + 1;
      *(long *)(param_3 + 0x408) = lVar3;
    } while (lVar3 != 0xf);
    FUN_0043f0a8(param_2,__s,auStack_1e8);
    FUN_004384a0(param_1,"Own reg_classes %d peer reg_classes %d intersection reg_classes %d",
                 *(undefined4 *)(param_2 + 0x1e0),*(undefined4 *)(param_3 + 0x408),local_8);
    if (CONCAT44(uStack_4,local_8) != 0) {
      return 0;
    }
    pcVar4 = "No common channels found";
LAB_004429b4:
    FUN_0043e4d0(param_1,pcVar4);
  }
  return 0xffffffff;
}

