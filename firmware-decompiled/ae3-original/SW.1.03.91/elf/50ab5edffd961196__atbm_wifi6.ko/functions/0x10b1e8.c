// 功能：功能未能确认；可见对 _mcount、ieee80211_channel_to_frequency 的调用。
// rea decompile_all
// name: FUN_0010b1e8
// address: 0x10b1e8
// body: available
// range: 0x10b1e8-0x10b463 inclusive
// range: 0x10b468-0x10b473 inclusive
// range: 0x10b478-0x10b497 inclusive
// range: 0x10b4a0-0x10b4eb inclusive
// range: 0x10b4f0-0x10b503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0010b1e8(long param_1,undefined1 *param_2,undefined8 param_3,ushort param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  char cVar12;
  uint local_38;
  int local_34;
  undefined8 local_30;
  long local_28;
  long local_20;
  long lStack_18;
  undefined1 local_10;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0x160);
  iVar2 = *(int *)(param_1 + 0xcd0);
  lVar11 = *(long *)(*(long *)(lVar9 + 0x20) + (ulong)**(uint **)(lVar9 + 0x13c0) * 8 + 0xf8);
  if (*(char *)(lVar11 + 0x1e) == '\0') {
LAB_0010b2bc:
    cVar12 = '\0';
    iVar10 = 0;
  }
  else {
    uVar4 = ieee80211_channel_to_frequency(*param_2,*(undefined4 *)(lVar11 + 0x10));
    lVar7 = *(long *)(lVar9 + 0x13c0);
    if (*(ushort *)(lVar7 + 4) != uVar4) {
      printk(&DAT_002b6820,atbm_log,param_1 + 0x180,*(ushort *)(lVar7 + 4),uVar4,*param_2,
             *(undefined4 *)(lVar11 + 0x10));
      goto LAB_0010b2bc;
    }
    if ((((param_4 >> 0xe & 1) == 0) && ((*(ushort *)(lVar11 + 0x1c) >> 1 & 1) != 0)) &&
       (((byte)param_2[1] >> 2 & 1) != 0)) {
      bVar1 = param_2[1] & 3;
      if (bVar1 == 1) {
        iVar10 = 3;
        cVar12 = '\x01';
        if ((*(uint *)(lVar7 + 8) >> 4 & 1) != 0) {
          iVar10 = 1;
        }
      }
      else {
        if (bVar1 != 3) goto LAB_0010b468;
        cVar12 = '\x01';
        iVar10 = 2;
        if ((*(uint *)(lVar7 + 8) >> 5 & 1) != 0) {
          iVar10 = 1;
        }
      }
    }
    else {
LAB_0010b468:
      cVar12 = '\x01';
      iVar10 = 1;
    }
  }
  if (*(long *)(lVar9 + 0x13e8) != 0) {
    *(int *)(lVar9 + 0x13f0) = iVar10;
  }
  cVar3 = ieee80211_set_channel_type(lVar9,param_1,iVar10);
  if (cVar3 == '\0') {
    iVar10 = 1;
    cVar3 = ieee80211_set_channel_type(lVar9,param_1,1);
    if (cVar3 == '\0') {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0x10b498);
      (*pcVar8)();
    }
  }
  if ((param_5 & iVar10 != iVar2) == 0) {
    ieee80211_hw_config(lVar9,0);
    if (iVar10 == iVar2) {
      uVar5 = 0x10;
      sVar6 = *(short *)(param_2 + 2);
      if ((*(char *)(param_1 + 400) == cVar12) && (*(short *)(param_1 + 0xcbc) == sVar6)) {
        return 0;
      }
      goto LAB_0010b444;
    }
  }
  else {
    ieee80211_stop_queues_by_reason(*(undefined8 *)(param_1 + 0x160),8);
    synchronize_net();
    pcVar8 = *(code **)(*(long *)(lVar9 + 0x100) + 0x148);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(lVar9,param_1 + 0xc70,0);
    }
    ieee80211_hw_config(lVar9,0);
  }
  __rcu_read_lock();
  lVar11 = sta_info_get(param_1,param_3);
  if (lVar11 != 0) {
    local_30 = *(undefined8 *)(lVar11 + 0x1000);
    local_10 = *(undefined1 *)(lVar11 + 0x10a8);
    lVar7 = *(long *)(lVar9 + 0xdf0);
    local_28 = lVar11 + 0x1010;
    local_20 = lVar11 + 0x1028;
    lStack_18 = lVar11 + 0x1038;
    local_38 = (uint)*(ushort *)(*(long *)(lVar9 + 0x13c0) + 4);
    local_34 = iVar10;
    if ((((uint)*(undefined8 *)(lVar11 + 0xb0) >> 0x17 & 1) == 0) && (iVar10 - 2U < 2)) {
      local_34 = 1;
    }
    if ((lVar7 != 0) && (pcVar8 = *(code **)(*(long *)(lVar7 + 8) + 0x30), pcVar8 != (code *)0x0)) {
      (*pcVar8)(*(undefined8 *)(lVar7 + 0x10),&local_38,&local_30,*(undefined8 *)(lVar11 + 0x78),1,
                iVar10);
    }
    ieee80211_ht_cap_to_sta_channel_type(lVar11);
  }
  __rcu_read_unlock();
  if (param_5 == 0) {
    cVar3 = *(char *)(param_1 + 400);
    sVar6 = *(short *)(param_2 + 2);
  }
  else {
    ieee80211_wake_queues_by_reason(*(undefined8 *)(param_1 + 0x160),8);
    cVar3 = *(char *)(param_1 + 400);
    sVar6 = *(short *)(param_2 + 2);
  }
  if ((cVar3 == cVar12) && (*(short *)(param_1 + 0xcbc) == sVar6)) {
    uVar5 = 0x800010;
    if (iVar10 == iVar2) {
      return 0;
    }
  }
  else {
    uVar5 = 0x10;
    if (iVar10 != iVar2) {
      uVar5 = 0x800010;
    }
  }
LAB_0010b444:
  *(short *)(param_1 + 0xcbc) = sVar6;
  *(char *)(param_1 + 400) = cVar12;
  return uVar5;
}

