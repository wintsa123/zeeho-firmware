// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001743f8
// address: 0x1743f8
// body: available
// range: 0x1743f8-0x1744ab inclusive
// range: 0x1744b0-0x1744db inclusive
// range: 0x1744e0-0x1746f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001743f8(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  void *pvVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70;
  ulong local_68 [13];
  
  lVar1 = param_1 + 0x880;
  _mcount();
  iVar3 = *(int *)(param_2 + 4);
  cVar2 = *(char *)(param_2 + 8);
  uVar9 = *(undefined8 *)(param_1 + 0x1d90);
  if (iVar3 == 1) {
    if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
      printk(&DAT_002c4d98,atbm_log);
      uVar9 = 0xffffffea;
    }
    else if (*(int *)(param_1 + 0x14f0) == 3) {
      if (cVar2 == '\0') {
        ieee80211_send_probe_resp_mgmt_queue(uVar9,0,0);
        return 0;
      }
      local_70 = 0;
      local_68[0] = 0;
      local_68[1] = 0;
      local_68[2] = 0;
      pcVar7 = (char *)(param_2 + 9);
      local_68[3] = 0;
      local_68[4] = 0;
      uStack_d0 = 0;
      local_68[5] = 0;
      local_68[6] = 0;
      local_68[7] = 0;
      local_68[8] = 0;
      local_68[9] = 0;
      local_68[10] = 0;
      local_68[0xb] = 0;
      local_68[0xc] = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = 0x4d42544100dd;
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      pcVar4 = strchr(pcVar7,0x2c);
      uVar8 = (long)pcVar4 - (long)pcVar7;
      local_d8._0_7_ = CONCAT16((char)uVar8,(undefined6)local_d8);
      memcpy(&uStack_d0,pcVar7,uVar8 & 0xff);
      sVar5 = strlen(pcVar4 + 1);
      local_d8 = CONCAT17((char)sVar5,(undefined7)local_d8);
      pvVar6 = memcpy(&uStack_b0,pcVar4 + 1,sVar5 & 0xff);
      local_d8._0_2_ = CONCAT11(0x66,(undefined1)local_d8);
      printk(&DAT_002c4e10,atbm_log,lVar1,&uStack_d0,uVar8 & 0xff,pvVar6,sVar5 & 0xff);
      memcpy(local_68,&local_d8,0x68);
      local_70 = lVar1;
      ieee80211_send_probe_resp_mgmt_queue(uVar9,&local_70,1);
      uVar9 = 0;
    }
    else {
      printk(&DAT_002c4dd8,atbm_log);
      uVar9 = 0;
    }
  }
  else if (iVar3 == 2) {
    if ((*(ulong *)(param_1 + 0x9f0) & 1) != 0) {
      if (*(int *)(param_1 + 0x14f0) != 3) {
        iVar3 = atbm_get_work_channel(lVar1,1);
        if (iVar3 == 0) {
          printk(&DAT_002c4e88,atbm_log);
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x14f0) == 2) {
          pcVar7 = "STATION";
        }
        else {
          pcVar7 = "OTHER";
        }
        printk(&DAT_002c4eb8,atbm_log,*(int *)(param_1 + 0x14f0),pcVar7);
      }
      if (cVar2 == '\0') {
        ieee80211_send_action_mgmt_queue(uVar9,0,0);
        return 0;
      }
      local_68[0] = (ulong)*(byte *)(param_2 + 9);
      local_70 = lVar1;
      ieee80211_send_action_mgmt_queue(uVar9,&local_70,1);
      return 0;
    }
    printk(&DAT_002c4e50,atbm_log);
    uVar9 = 0xffffffea;
  }
  else {
    printk(&DAT_002c4ef0,atbm_log,iVar3);
    uVar9 = 0;
  }
  return uVar9;
}

