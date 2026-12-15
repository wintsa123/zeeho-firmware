// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00131f88
// address: 0x131f88
// body: available
// range: 0x131f88-0x1320bb inclusive
// range: 0x1320c0-0x1320cb inclusive
// range: 0x1320d0-0x132153 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00131f88(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong __n;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint local_14;
  long local_10;
  ulong local_8;
  
  _mcount();
  local_14 = 0;
  uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    printk(&DAT_002ba568,atbm_log);
    uVar8 = 0xffffffea;
  }
  else {
    if (*(int *)(param_1 + 0x14f0) != 3) {
      iVar5 = atbm_get_work_channel(param_1 + 0x880,1);
      if (iVar5 == 0) {
        printk(&DAT_002ba5a0,atbm_log);
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x14f0) == 2) {
        pcVar6 = "STATION";
      }
      else {
        pcVar6 = "OTHER";
      }
      printk(&DAT_002ba5d0,atbm_log,*(int *)(param_1 + 0x14f0),pcVar6);
    }
    pcVar6 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (pcVar6 == (char *)0x0) {
      printk(&DAT_002ba608,atbm_log,"atbm_ioctl_send_action");
      uVar8 = 0;
    }
    else {
      uVar7 = (ulong)(ushort)param_3[1];
      lVar3 = sp_el0;
      bVar4 = CARRY8(*param_3,uVar7);
      uVar1 = *param_3 + uVar7;
      uVar2 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar3 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      __n = uVar7;
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4)
      {
        __n = __arch_copy_from_user();
      }
      if (__n == 0) {
        pcVar6[(ushort)param_3[1]] = '\0';
        sscanf(pcVar6,"send_action,%d",(int *)&local_14);
        printk(&DAT_002ba658,atbm_log,pcVar6,local_14);
        local_8 = (ulong)local_14;
        local_10 = param_1 + 0x880;
        ieee80211_send_action_mgmt_queue(uVar8,&local_10,1);
      }
      else {
        memset(pcVar6 + (uVar7 - __n),0,__n);
        printk(&DAT_002ba628,atbm_log,"atbm_ioctl_send_action");
      }
      atbm_mem_free(pcVar6);
      uVar8 = 0;
    }
  }
  return uVar8;
}

