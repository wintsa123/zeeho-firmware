// 功能：功能未能确认；可见对 _mcount、msleep 的调用。
// rea decompile_all
// name: FUN_00134410
// address: 0x134410
// body: available
// range: 0x134410-0x1344b3 inclusive
// range: 0x1344b8-0x1345ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134410(long param_1,undefined8 param_2,ulong *param_3,char *param_4)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  char *pcVar8;
  undefined1 uVar9;
  undefined4 local_28;
  undefined2 local_24;
  char local_20 [32];
  
  _mcount();
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  uVar5 = param_3[1];
  local_20[0x1c] = '\0';
  local_20[0x1d] = '\0';
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[0x18] = '\0';
  local_20[0x19] = '\0';
  local_20[0x1a] = '\0';
  local_20[0x1b] = '\0';
  msleep(100);
  if (*(int *)(param_1 + 0x14f0) == 3 && (short)uVar5 == 0x1e) {
    local_24 = 0;
    uVar7 = *param_3;
    lVar4 = sp_el0;
    local_28 = 0;
    bVar2 = 0xffffffffffffffe2 < uVar7;
    uVar5 = uVar7 + 0x1d;
    uVar1 = 0;
    if (!bVar2 || uVar5 == 0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar2) {
      uVar5 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar5,~uVar1) || CARRY8(uVar5 + ~uVar1,(ulong)bVar2)) && uVar5 != uVar1 + !bVar2)
       || (lVar4 = __arch_copy_from_user(local_20,uVar7,0x1d), lVar4 != 0)) {
      return 0xffffffea;
    }
    if (local_20[0] == ',') {
      iVar3 = 1;
    }
    else {
      pcVar8 = local_20;
      iVar3 = 1;
      do {
        pcVar8 = pcVar8 + 1;
        if (*pcVar8 == ',') {
          iVar3 = iVar3 + 1;
          goto LAB_00134504;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1d);
      iVar3 = 0x1e;
    }
LAB_00134504:
    atbm_str2mac(&local_28,local_20 + iVar3);
    __rcu_read_lock();
    lVar4 = ieee80211_find_sta(param_1 + 0x14f0,&local_28);
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = lVar4 + -0x1000;
    }
  }
  else {
    __rcu_read_lock();
    lVar4 = sta_info_get(param_1 + 0x880,param_1 + 0x166c);
  }
  __rcu_read_unlock();
  if (lVar4 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    if (*(long *)(lVar4 + 0x78) != 0) {
      uVar9 = *(undefined1 *)(*(long *)(lVar4 + 0x78) + 0x358);
      printk(&DAT_002bac60,atbm_log,uVar9,uVar9);
    }
  }
  uVar5 = atbm_get_rate_from_rateid(uVar9,0,0);
  uVar5 = (uVar5 >> 4 & 0xfffffff) / 0xc35;
  printk(&DAT_002bac80,atbm_log,uVar5);
  if (param_4 != (char *)0x0) {
    sprintf(param_4,"\nsend_rate:%u/10 Mbps\n",(uint)uVar5);
    sVar6 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar6;
  }
  return 0;
}

