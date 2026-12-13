// 功能：功能未能确认；可见对 _mcount、mmc_retune_hold 的调用。
// rea decompile_all
// name: FUN_001029f8
// address: 0x1029f8
// body: available
// range: 0x1029f8-0x102c13 inclusive
// range: 0x102c18-0x102c2b inclusive
// range: 0x102c30-0x102d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001029f8(long *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  mmc_retune_hold(*param_1);
  uVar5 = *(uint *)(param_1 + 0x5a);
  if (uVar5 == 0) {
    iVar4 = (int)param_1[0x58];
    if (iVar4 == 1) {
      iVar7 = (param_3 - param_2) + 1;
      if ((*(uint *)((long)param_1 + 0x2c4) >> 2 & 1) == 0) goto LAB_00102a64;
      goto LAB_00102c6c;
    }
    uVar5 = *(uint *)((long)param_1 + 0x2cc);
    uVar1 = 0;
    if (uVar5 != 0) {
      uVar1 = param_3 / uVar5;
    }
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = param_2 / uVar5;
    }
    iVar7 = (uVar1 - uVar2) + 1;
    if ((*(uint *)((long)param_1 + 0x2c4) >> 2 & 1) == 0) {
LAB_00102a64:
      param_2 = param_2 << 9;
      param_3 = param_3 << 9;
      goto LAB_00102a6c;
    }
  }
  else {
    iVar7 = ((param_3 >> (ulong)(uVar5 & 0x1f)) - (param_2 >> (ulong)(uVar5 & 0x1f))) + 1;
    iVar4 = (int)param_1[0x58];
    if ((*(uint *)((long)param_1 + 0x2c4) >> 2 & 1) == 0) goto LAB_00102a64;
LAB_00102a6c:
    if (iVar4 == 1) {
LAB_00102c6c:
      local_40._0_4_ = 0x20;
      goto LAB_00102a7c;
    }
  }
  local_40._0_4_ = 0x23;
LAB_00102a7c:
  local_40 = CONCAT44(param_2,(undefined4)local_40);
  local_28 = CONCAT44(local_28._4_4_,0x95);
  iVar4 = mmc_wait_for_cmd(*param_1,&local_40,0);
  if (iVar4 == 0) {
    local_38 = 0;
    local_30 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    if ((int)param_1[0x58] == 1) {
      local_40._0_4_ = 0x21;
    }
    else {
      local_40._0_4_ = 0x24;
    }
    local_40 = CONCAT44(param_3,(undefined4)local_40);
    local_28 = 0x95;
    iVar4 = mmc_wait_for_cmd(*param_1,&local_40,0);
    if (iVar4 == 0) {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_40 = CONCAT44(param_4,0x26);
      if ((int)param_1[0x58] == 1) {
        if ((int)param_1[0x87] == 0) {
          uVar5 = iVar7 * 0xfa;
        }
        else {
          uVar5 = *(int *)((long)param_1 + 0x43c) + (int)param_1[0x87] * iVar7;
        }
        if (uVar5 < 1000) {
          uVar5 = 1000;
        }
      }
      else {
        uVar5 = FUN_00100238(param_1,param_4,iVar7);
      }
      uVar1 = *(uint *)(*param_1 + 0x338);
      bVar3 = uVar1 == 0 || uVar5 <= uVar1;
      if (bVar3) {
        local_20 = CONCAT44(uVar5,(undefined4)local_20);
        local_28 = CONCAT44(local_28._4_4_,0x49d);
      }
      else {
        local_28 = CONCAT44(local_28._4_4_,0x95);
      }
      iVar4 = mmc_wait_for_cmd(*param_1,&local_40,0);
      if (iVar4 == 0) {
        lVar6 = *param_1;
        uVar8 = 0;
        if (((*(uint *)(lVar6 + 0x314) >> 4 & 1) == 0) &&
           (((uint)bVar3 & *(uint *)(lVar6 + 0x314) >> 9 & 1) == 0)) {
          lVar6 = __msecs_to_jiffies(uVar5);
          lVar6 = _jiffies + lVar6;
          do {
            local_38 = 0;
            local_30 = 0;
            local_20 = 0;
            uStack_18 = 0;
            local_10 = 0;
            uStack_8 = 0;
            local_40 = CONCAT44(*(int *)((long)param_1 + 700) << 0x10,0xd);
            local_28 = 0x15;
            iVar4 = mmc_wait_for_cmd(*param_1,&local_40,0);
            if ((iVar4 != 0) || ((local_38 & 0xfdf92000) != 0)) {
              uVar8 = 0xfffffffb;
              printk(&DAT_00116240,iVar4);
              lVar6 = *param_1;
              goto LAB_00102bf4;
            }
            if (lVar6 - _jiffies < 0) {
              lVar6 = *(long *)(*param_1 + 0x58);
              if (lVar6 == 0) {
                lVar6 = *(long *)(*param_1 + 0x18);
              }
              uVar8 = 0xfffffffb;
              printk(&DAT_00116268,lVar6,"mmc_do_erase");
              lVar6 = *param_1;
              goto LAB_00102bf4;
            }
          } while ((((uint)local_38 >> 8 & 1) == 0) || (((uint)local_38 >> 9 & 0xf) == 7));
          lVar6 = *param_1;
          uVar8 = 0;
        }
      }
      else {
        uVar8 = 0xfffffffb;
        printk(&DAT_00116210,iVar4,local_38 & 0xffffffff);
        lVar6 = *param_1;
      }
    }
    else {
      uVar8 = 0xfffffffb;
      printk(&DAT_001161e0,iVar4,local_38 & 0xffffffff);
      lVar6 = *param_1;
    }
  }
  else {
    uVar8 = 0xfffffffb;
    printk(&DAT_001161b0,iVar4,local_38 & 0xffffffff);
    lVar6 = *param_1;
  }
LAB_00102bf4:
  mmc_retune_release(lVar6);
  return uVar8;
}

