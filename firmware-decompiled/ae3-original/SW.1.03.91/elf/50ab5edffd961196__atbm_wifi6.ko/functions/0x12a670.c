// 功能：功能未能确认；可见对 _mcount、atbm_mem_free 的调用。
// rea decompile_all
// name: atbm_ioctl_change_ap_channel
// address: 0x12a670
// body: available
// range: 0x12a670-0x12a7bb inclusive
// range: 0x12a7c0-0x12a7cb inclusive
// range: 0x12a7d0-0x12a823 inclusive
// range: 0x12a828-0x12a8d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_ioctl_change_ap_channel(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  char *param0;
  ulong __n;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  uint local_8;
  int local_4;
  
  _mcount();
  local_8 = 0;
  local_4 = 0;
  lVar6 = *(long *)(param_1 + 0x9e0);
  lVar8 = *(long *)(lVar6 + 0x50);
  if (*(int *)(param_1 + 0x14f0) != 3) {
    atbm_mem_free(0);
    return 0xffffffa1;
  }
  param0 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (param0 == (char *)0x0) {
    uVar9 = 0xfffffff4;
    printk(&DAT_002b9378,atbm_log);
    goto LAB_0012a788;
  }
  lVar3 = sp_el0;
  uVar7 = (ulong)(ushort)param_3[1];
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
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
    __n = __arch_copy_from_user();
  }
  if (__n != 0) {
    uVar9 = 0xffffffea;
    memset(param0 + (uVar7 - __n),0,__n);
    printk(&DAT_002b9390,atbm_log);
    goto LAB_0012a788;
  }
  printk(&DAT_002b9478,atbm_log,param0);
  sscanf(param0,"change_chan,%d,%d",(int *)&local_8,&local_4);
  if (0xe < local_8) {
    uVar9 = 0xffffffea;
    printk(&DAT_002b93b0,atbm_log);
    goto LAB_0012a788;
  }
  if (*(int *)(lVar8 + 0x143c) - 0xdU < 2) {
    if (local_4 != 0) {
      printk(&DAT_002b93c8,atbm_log);
    }
LAB_0012a74c:
    local_4 = 1;
LAB_0012a754:
    if (local_8 != 0xe) goto LAB_0012a75c;
    iVar5 = 0x9b4;
  }
  else {
    if (local_4 == 0) goto LAB_0012a74c;
    if (5 < (int)local_8) {
      local_4 = 2;
      goto LAB_0012a754;
    }
    local_4 = 3;
LAB_0012a75c:
    iVar5 = (local_8 - 1) * 5 + 0x96c;
  }
  lVar8 = __ieee80211_get_channel(*(undefined8 *)(lVar6 + 0x20),iVar5);
  if (lVar8 == 0) {
    uVar9 = 0xffffffea;
    printk(&DAT_002b9400,atbm_log);
  }
  else {
    uVar9 = 0;
    printk(&DAT_002b9428,atbm_log,local_8,local_4);
    printk(&DAT_002b9448,atbm_log);
    ieee80211_set_channel
              (*(undefined8 *)(lVar6 + 0x20),*(undefined8 *)(param_1 + 0x9d8),lVar8,local_4);
    ieee80211_bss_info_change_notify(param_1 + 0x880,0x800100);
    ieee80211_start_ap_changechannel_work(param_1 + 0x880,local_8,(undefined1)local_4);
  }
LAB_0012a788:
  atbm_mem_free(param0);
  return uVar9;
}

