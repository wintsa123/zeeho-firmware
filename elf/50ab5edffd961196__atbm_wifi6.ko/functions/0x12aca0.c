// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_ioctl_set_listen_probe_req
// address: 0x12aca0
// body: available
// range: 0x12aca0-0x12ada3 inclusive
// range: 0x12ada8-0x12adb3 inclusive
// range: 0x12adb8-0x12ae83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint atbm_ioctl_set_listen_probe_req(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  char *param0;
  ulong __n;
  ulong uVar8;
  uint local_c;
  undefined8 local_8;
  
  _mcount();
  local_c = 0;
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    printk(&DAT_002b91b0,atbm_log);
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x14f0) != 2) {
    return 0xffffffa1;
  }
  param0 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (param0 == (char *)0x0) {
    return 0xfffffff4;
  }
  lVar3 = sp_el0;
  uVar8 = (ulong)(ushort)param_3[1];
  bVar4 = CARRY8(*param_3,uVar8);
  uVar1 = *param_3 + uVar8;
  uVar2 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar3 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar8;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    sscanf(param0,"listen_probe_req,%d",(int *)&local_c);
    if (local_c < 0xf) {
      param_1 = param_1 + 0x880;
      iVar6 = atbm_get_sta_wifi_connect_status(param_1);
      if (iVar6 == 1) {
        printk(&DAT_002b9510,atbm_log,local_c,"CONNECTED");
      }
      else {
        printk(&DAT_002b9510,atbm_log,local_c,"DISCONNECT");
        if (iVar6 == 0) {
          uVar7 = ieee80211_set_sta_channel(param_1,local_c);
          goto LAB_0012ad88;
        }
      }
      local_8 = 0;
      if (local_c == 0) {
        bVar5 = ieee80211_special_filter_clear(param_1);
        uVar7 = (uint)bVar5;
      }
      else {
        local_8 = 0x100000040;
        printk(&DAT_002b9538,atbm_log,"atbm_ioctl_set_listen_probe_req",0x40);
        bVar5 = ieee80211_special_filter_register(param_1,&local_8);
        uVar7 = (uint)bVar5;
      }
    }
    else {
      uVar7 = 0xffffffea;
      printk(&DAT_002b93b0,atbm_log);
    }
  }
  else {
    uVar7 = 0xffffffea;
    memset(param0 + (uVar8 - __n),0,__n);
  }
LAB_0012ad88:
  atbm_mem_free(param0);
  return uVar7;
}

