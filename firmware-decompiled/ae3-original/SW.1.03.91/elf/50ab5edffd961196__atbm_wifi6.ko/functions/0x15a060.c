// 功能：功能未能确认；可见对 _mcount、down 的调用。
// rea decompile_all
// name: atbm_remain_on_channel
// address: 0x15a060
// body: available
// range: 0x15a060-0x15a1c3 inclusive
// range: 0x15a1c8-0x15a1eb inclusive
// range: 0x15a1f0-0x15a23b inclusive
// range: 0x15a240-0x15a243 inclusive
// range: 0x15a24c-0x15a29f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int atbm_remain_on_channel
              (long param_1,long param_2,undefined8 param_3,undefined8 param_4,int param_5,
              undefined8 param_6)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x50);
  lVar1 = param_2 + 0x170;
  if (param_2 == 0) {
    lVar1 = 0;
  }
  uVar3 = *(undefined4 *)(lVar1 + 8);
  if (((*(long *)(lVar6 + 0x770) == 0) || (*(int *)(lVar6 + 0x778) == 1)) ||
     (*(int *)(lVar6 + 0x624) == 0)) {
    iVar5 = -1;
  }
  else {
    lVar2 = lVar6 + 0x598;
    down(lVar6 + 0x9b0);
    mutex_lock(lVar2);
    *(undefined4 *)(lVar6 + 0xc68) = *(undefined4 *)(lVar1 + 8);
    *(undefined8 *)(lVar6 + 0xc58) = _jiffies;
    *(long *)(lVar6 + 0xc60) = (long)(param_5 + 100);
    DataMemoryBarrier(2,3);
    if (*(int *)(lVar1 + 0x240) == 0) {
      iVar5 = __atbm_flush(lVar6,0,uVar3);
      if (iVar5 != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15a244);
        (*pcVar4)();
      }
      wsm_unlock_tx(lVar6);
      atbm_enable_listening(lVar1,param_3);
      *(undefined4 *)(lVar6 + 0xc50) = 1;
      if ((int)(uint)*(ushort *)(*(long *)(param_1 + 0x20) + 0xb8) < param_5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15a23c);
        (*pcVar4)();
      }
      if (*(long *)(lVar6 + 0x560) != 0) {
        queue_delayed_work_on
                  (4,*(long *)(lVar6 + 0x560),lVar6 + 0xbf0,(long)(((param_5 + 100) * 0xfa) / 1000))
        ;
      }
      ieee80211_ready_on_channel(param_1,100);
      if (*(long *)(lVar6 + 0x608) != 0) {
        *(undefined8 *)(lVar6 + 0xc70) = param_6;
        mutex_unlock(lVar2);
        return 0;
      }
      iVar7 = 0;
    }
    else {
      iVar7 = -1;
      printk(&DAT_002c0e28,atbm_log,"atbm_remain_on_channel");
      *(undefined4 *)(lVar6 + 0xc50) = 0;
      *(undefined4 *)(lVar6 + 0xc68) = 0xffffffff;
      printk(&DAT_002c0e40,atbm_log,*(undefined4 *)(lVar1 + 8));
      if (*(long *)(lVar6 + 0x608) != 0) {
        *(undefined8 *)(lVar6 + 0xc70) = param_6;
        mutex_unlock(lVar2);
        goto LAB_0015a20c;
      }
    }
    *(undefined8 *)(lVar6 + 0x608) = param_3;
    *(undefined8 *)(lVar6 + 0xc70) = param_6;
    iVar5 = 0;
    mutex_unlock(lVar2);
    if (iVar7 != 0) {
LAB_0015a20c:
      up(lVar6 + 0x9b0);
      return iVar7;
    }
  }
  return iVar5;
}

