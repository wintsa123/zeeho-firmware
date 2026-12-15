// 功能：功能未能确认；可见将 10 写入 param_1 偏移 0x55 处的操作。
// rea decompile_all
// name: FUN_00449dbc
// address: 0x449dbc
// body: available
// range: 0x449dbc-0x449f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00449dbc(long *param_1,long param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar5 = FUN_004374e0(param_1,param_2 + 0x206);
  if ((lVar5 == 0) || (*(int *)(param_2 + 0x410) < 1)) {
    FUN_004384a0(param_1,
                 "Could not find peer entry for GO and frequency to send Device Discoverability Request"
                );
  }
  else {
    lVar6 = FUN_00416fcc(100);
    if (lVar6 != 0) {
      lVar1 = lVar5 + 0x30;
      cVar2 = *(char *)(lVar5 + 0x21c) + '\x01';
      if (cVar2 == '\0') {
        cVar2 = '\x01';
      }
      *(char *)(lVar5 + 0x21c) = cVar2;
      FUN_00441134(lVar6,5);
      uVar7 = FUN_004411b4(lVar6);
      FUN_00441a90(lVar6,param_2 + 0x30);
      FUN_00441c34(lVar6,lVar1,lVar5 + 0x414,*(undefined8 *)(lVar5 + 0x438));
      FUN_00441214(lVar6,uVar7);
      FUN_004384a0(param_1,
                   "Sending Device Discoverability Request to GO %02x:%02x:%02x:%02x:%02x:%02x for client %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(lVar5 + 0x30),*(undefined1 *)(lVar5 + 0x31),
                   *(undefined1 *)(lVar5 + 0x32),*(undefined1 *)(lVar5 + 0x33),
                   *(undefined1 *)(lVar5 + 0x34),*(undefined1 *)(lVar5 + 0x35),
                   *(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                   *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                   *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35));
      param_1[0x7a] = lVar5;
      *(undefined4 *)(param_1 + 0x7b) = *(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)((long)param_1 + 0x3da) = *(undefined4 *)(param_2 + 0x32);
      uVar3 = *(uint *)(*param_1 + 0x4a0);
      *(undefined4 *)(param_1 + 0x55) = 10;
      if (uVar3 == 0) {
        uVar3 = 1000;
      }
      else if (999 < uVar3) {
        uVar3 = 1000;
      }
      iVar4 = FUN_0043d330(param_1,*(undefined4 *)(param_2 + 0x410),lVar1,*param_1 + 0x428,lVar1,
                           *(undefined8 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 8),uVar3);
      if (-1 < iVar4) {
        FUN_0041711c(lVar6);
        return 0;
      }
      FUN_004384a0(param_1,"Failed to send Action frame");
      FUN_0041711c(lVar6);
    }
  }
  return 0xffffffff;
}

