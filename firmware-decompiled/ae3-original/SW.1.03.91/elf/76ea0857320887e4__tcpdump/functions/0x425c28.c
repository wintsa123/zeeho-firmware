// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00425c28
// address: 0x425c28
// body: available
// range: 0x425c28-0x425dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00425c28(long param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint *puVar3;
  char *pcVar4;
  ulong uVar5;
  code *pcVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(param_1 + 0x98))(param_1,"dhcp6");
  uVar5 = *(ulong *)(param_1 + 0x80);
  if ((uVar5 < 4) || ((uint *)(uVar5 - 4) < param_2)) {
LAB_00425db8:
    pcVar4 = "[|dhcp6]";
    pcVar6 = *(code **)(param_1 + 0x98);
  }
  else {
    uVar2 = FUN_0046c6ac(&DAT_0047d030,"msgtype-%u",(char)*param_2);
    if (*(int *)(param_1 + 0x28) == 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00);
      return;
    }
    if ((long)param_2 + (ulong)param_3 <= uVar5) {
      uVar5 = (long)param_2 + (ulong)param_3;
    }
    (**(code **)(param_1 + 0x98))(param_1," %s (",uVar2);
    pcVar6 = *(code **)(param_1 + 0x98);
    if ((byte)((char)*param_2 - 0xcU) < 2) {
      if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
         ((undefined8 *)(*(ulong *)(param_1 + 0x80) - 0x10) < (undefined8 *)((long)param_2 + 0x12U))
         ) goto LAB_00425db8;
      local_10 = *(undefined8 *)((long)param_2 + 2);
      uStack_8 = *(undefined8 *)((long)param_2 + 10);
      uVar2 = FUN_00411038(param_1,&local_10);
      (*pcVar6)(param_1,"linkaddr=%s",uVar2);
      local_10 = *(undefined8 *)((long)param_2 + 0x12U);
      uStack_8 = *(undefined8 *)((long)param_2 + 0x1a);
      pcVar6 = *(code **)(param_1 + 0x98);
      uVar2 = FUN_00411038(param_1,&local_10);
      (*pcVar6)(param_1," peeraddr=%s",uVar2);
      puVar3 = (uint *)((long)param_2 + 0x22);
    }
    else {
      puVar3 = param_2 + 1;
      uVar1 = (*param_2 & 0xff00ff00) >> 8;
      (*pcVar6)(param_1,"xid=%x",(uVar1 | (*param_2 & 0xff00ff) << 8) >> 0x10 | uVar1 << 0x10);
    }
    FUN_00425dc8(param_1,puVar3,uVar5);
    pcVar6 = *(code **)(param_1 + 0x98);
    pcVar4 = ")";
  }
  (*pcVar6)(param_1,pcVar4);
  return;
}

