// 功能：功能未能确认；可见对 _mcount、msleep 的调用。
// rea decompile_all
// name: FUN_001341d8
// address: 0x1341d8
// body: available
// range: 0x1341d8-0x134283 inclusive
// range: 0x134288-0x1342a3 inclusive
// range: 0x1342a8-0x1343e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001341d8(long param_1,undefined8 param_2,ulong *param_3,char *param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  ulong uVar9;
  undefined1 uVar10;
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
  uVar2 = param_3[1];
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
  if (*(int *)(param_1 + 0x14f0) == 3 && (short)uVar2 == 0x1e) {
    local_24 = 0;
    uVar9 = *param_3;
    lVar5 = sp_el0;
    local_28 = 0;
    bVar3 = 0xffffffffffffffe2 < uVar9;
    uVar2 = uVar9 + 0x1d;
    uVar1 = 0;
    if (!bVar3 || uVar2 == 0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar3) {
      uVar2 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar2,~uVar1) || CARRY8(uVar2 + ~uVar1,(ulong)bVar3)) && uVar2 != uVar1 + !bVar3)
       || (lVar5 = __arch_copy_from_user(local_20,uVar9,0x1d), lVar5 != 0)) {
      return 0xffffffea;
    }
    if (local_20[0] == ',') {
      iVar8 = 0;
    }
    else {
      pcVar6 = local_20;
      iVar8 = 1;
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == ',') break;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x1d);
    }
    atbm_str2mac(&local_28,local_20 + (iVar8 + 1));
    __rcu_read_lock();
    lVar5 = ieee80211_find_sta(param_1 + 0x14f0,&local_28);
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = lVar5 + -0x1000;
    }
  }
  else {
    __rcu_read_lock();
    lVar5 = sta_info_get(param_1 + 0x880,param_1 + 0x166c);
  }
  __rcu_read_unlock();
  if (lVar5 == 0) {
    if (param_4 == (char *)0x0) {
      return 0;
    }
    builtin_strncpy(param_4,"\nnot found sta\n",0x10);
    *(undefined2 *)(param_3 + 1) = 0xf;
  }
  else {
    lVar5 = *(long *)(lVar5 + 0x78);
    uVar10 = 0;
    if (lVar5 != 0) {
      uVar10 = *(undefined1 *)(lVar5 + 0x35a);
      printk(&DAT_002babf0,atbm_log,uVar10,*(char *)(lVar5 + 0x36e) < '\x01');
    }
    uVar4 = atbm_get_rate_from_rateid(uVar10,0,0);
    printk(&DAT_002bac18,atbm_log,uVar4 / 50000);
    if (param_4 == (char *)0x0) {
      return 0;
    }
    sprintf(param_4,"\nrx rate:%u/10 Mbps\n",uVar4 / 50000);
    sVar7 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar7;
  }
  return 0;
}

