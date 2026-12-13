// 功能：功能未能确认；可见对 _mcount、__mmc_claim_host 的调用。
// rea decompile_all
// name: FUN_00109418
// address: 0x109418
// body: available
// range: 0x109418-0x1095a3 inclusive
// range: 0x1095a8-0x10962b inclusive
// range: 0x109630-0x109633 inclusive
// range: 0x109638-0x10963b inclusive
// range: 0x109640-0x109697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109418(long param_1,byte param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  cVar1 = (param_2 == 0) + '\x02';
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x109634);
    (*pcVar2)();
  }
  if (*(long *)(param_1 + 0x3a0) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10963c);
    (*pcVar2)();
  }
  __mmc_claim_host(param_1,0);
  lVar5 = *(long *)(param_1 + 0x3a0);
  iVar3 = 0;
  if ((*(uint *)(lVar5 + 0x2c4) >> 6 & 1) != 0) goto LAB_00109584;
  if ((*(uint *)(lVar5 + 0x2c4) >> 5 & 1) != 0) {
    iVar3 = mmc_stop_bkops();
    if (iVar3 != 0) goto LAB_00109584;
    lVar5 = *(long *)(param_1 + 0x3a0);
  }
  iVar3 = mmc_flush_cache(lVar5);
  if (iVar3 != 0) goto LAB_00109584;
  plVar9 = *(long **)(param_1 + 0x3a0);
  if (plVar9 == (long *)0x0) {
LAB_00109608:
    if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
      iVar4 = mmc_deselect_cards(param_1);
      goto LAB_0010957c;
    }
  }
  else {
    if ((((int)plVar9[0x58] == 0) && (*(char *)((long)plVar9 + 0x3ac) == '\x01')) &&
       (((uint)param_2 & (uint)(((ulong)*(uint *)(param_1 + 0x318) ^ 4) >> 2) & 1) == 0)) {
      uVar7 = *(undefined4 *)((long)plVar9 + 0x3a4);
      if (cVar1 == '\x03') {
        uVar7 = (undefined4)plVar9[0x75];
      }
      iVar4 = __mmc_switch(plVar9,1,0x22,cVar1,uVar7,1,0,0);
      if (iVar4 == 0) {
        *(undefined1 *)((long)plVar9 + 0x3ac) = 0;
      }
      else {
        lVar5 = *(long *)(*plVar9 + 0x58);
        if (lVar5 == 0) {
          lVar5 = *(long *)(*plVar9 + 0x18);
        }
        printk(&DAT_001171c0,lVar5,uVar7);
        *(undefined1 *)((long)plVar9 + 0x3ac) = 0;
      }
    }
    else {
      if (*(byte *)(plVar9 + 0x72) < 3) goto LAB_00109608;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      lVar5 = plVar9[0x74];
      mmc_retune_hold(param_1);
      iVar4 = mmc_deselect_cards(param_1);
      if (iVar4 == 0) {
        uVar8 = (ulong)((int)lVar5 + 9999) / 10000;
        local_40 = CONCAT44(*(int *)((long)plVar9 + 700) << 0x10 | 0x8000,5);
        uVar6 = (uint)uVar8;
        if (*(uint *)(param_1 + 0x338) == 0 || uVar6 <= *(uint *)(param_1 + 0x338)) {
          local_20 = CONCAT44(uVar6,(undefined4)local_20);
          local_28 = CONCAT44(local_28._4_4_,0x1d);
        }
        else {
          local_28 = CONCAT44(local_28._4_4_,0x15);
        }
        iVar4 = mmc_wait_for_cmd(param_1,&local_40,0);
        if ((iVar4 == 0) && ((local_20._4_4_ == 0 || ((*(uint *)(param_1 + 0x314) >> 9 & 1) == 0))))
        {
          if (uVar6 < 4) {
            if (uVar6 != 0) {
              do {
                __const_udelay(0x418958);
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
          else {
            msleep(uVar8);
          }
        }
      }
      mmc_retune_release(param_1);
    }
LAB_0010957c:
    if (iVar4 != 0) {
      iVar3 = iVar4;
      goto LAB_00109584;
    }
  }
  mmc_power_off(param_1);
  *(uint *)(*(long *)(param_1 + 0x3a0) + 0x2c4) =
       *(uint *)(*(long *)(param_1 + 0x3a0) + 0x2c4) | 0x40;
LAB_00109584:
  mmc_release_host(param_1);
  return iVar3;
}

