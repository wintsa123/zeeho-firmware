// 功能：功能未能确认；可见对 _mcount、mmc_retune_hold 的调用。
// rea decompile_all
// name: __mmc_switch
// address: 0x10ab90
// body: available
// range: 0x10ab90-0x10ada3 inclusive
// range: 0x10ada8-0x10addb inclusive
// range: 0x10ade0-0x10ae1b inclusive
// range: 0x10ae20-0x10ae23 inclusive
// range: 0x10ae28-0x10ae9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __mmc_switch(long *param_1,uint param_2,uint param_3,byte param_4,uint param_5,byte param_6,
                char param_7,char param_8)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_3 = param_3 & 0xff;
  _mcount();
  lVar13 = *param_1;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  mmc_retune_hold(lVar13);
  if ((param_5 == 0) || (*(uint *)(lVar13 + 0x338) == 0 || param_5 <= *(uint *)(lVar13 + 0x338))) {
    local_80 = CONCAT44((uint)param_4 << 8 | param_3 << 0x10 | param_2 & 0xff | 0x3000000,6);
    uVar12 = (uint)param_6;
    if (uVar12 != 0) {
      local_60 = CONCAT44(param_5,(undefined4)local_60);
      local_68 = CONCAT44(local_68._4_4_,0x49d);
      goto joined_r0x0010adcc;
    }
  }
  else {
    local_80 = CONCAT44((uint)param_4 << 8 | param_3 << 0x10 | param_2 & 0xff | 0x3000000,6);
  }
  uVar12 = 0;
  local_68 = CONCAT44(local_68._4_4_,0x95);
joined_r0x0010adcc:
  if (param_3 == 0xa5) {
    local_58 = CONCAT71(local_58._1_7_,1);
  }
  iVar4 = mmc_wait_for_cmd(lVar13,&local_80,3);
  if ((iVar4 == 0) && (param_6 != 0)) {
    if ((uVar12 & *(uint *)(lVar13 + 0x314) >> 9 & 1) != 0) {
      param_8 = '\0';
    }
    bVar2 = param_5 == 0;
    if (bVar2) {
      param_5 = 600000;
      lVar7 = 150000;
    }
    else {
      lVar7 = __msecs_to_jiffies(param_5);
    }
    uVar9 = 0;
    bVar3 = false;
    lVar1 = _jiffies + 1;
    do {
      lVar11 = (lVar1 + lVar7) - _jiffies;
      if (param_7 != '\0') {
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(0x800,0x10ae24);
          (*pcVar10)();
        }
        lVar8 = *param_1;
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(0x800,0x10ae2c);
          (*pcVar10)();
        }
        local_40 = 0xd;
        if ((*(uint *)(lVar8 + 0x314) >> 4 & 1) == 0) {
          local_40 = CONCAT44(*(int *)((long)param_1 + 700) << 0x10,0xd);
        }
        uVar6 = 0x191;
        if (param_8 == '\0') {
          uVar6 = 0x195;
        }
        local_28 = (ulong)uVar6;
        iVar5 = mmc_wait_for_cmd(lVar8,&local_40,3);
        if (iVar5 != 0) {
          iVar4 = iVar5;
          goto LAB_0010ad7c;
        }
        uVar9 = local_38 & 0xffffffff;
      }
      uVar6 = *(uint *)(lVar13 + 0x314);
      if ((uVar12 & uVar6 >> 9 & 1) != 0) {
LAB_0010adec:
        if ((uVar6 >> 4 & 1) != 0) {
LAB_0010adf0:
          iVar4 = 0;
          if ((uVar9 & 4) != 0) {
            iVar4 = -0x4a;
          }
          goto LAB_0010ad7c;
        }
        break;
      }
      pcVar10 = *(code **)(*(long *)(lVar13 + 0x2c0) + 0x48);
      if (pcVar10 != (code *)0x0) {
        iVar5 = (*pcVar10)(lVar13);
        if (iVar5 == 0) {
          uVar6 = *(uint *)(lVar13 + 0x314);
          goto LAB_0010adec;
        }
        uVar6 = *(uint *)(lVar13 + 0x314);
        bVar3 = true;
      }
      if ((uVar6 >> 4 & 1) != 0) goto LAB_0010adf0;
      if ((param_7 == '\0') && (*(long *)(*(long *)(lVar13 + 0x2c0) + 0x48) == 0)) {
        if (param_5 < 4) {
          if (bVar2) {
            __udelay(param_5 * 1000);
          }
          else {
            uVar9 = (ulong)param_5;
            do {
              __const_udelay(0x418958);
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        else {
          msleep(param_5);
        }
        goto LAB_0010ad7c;
      }
      uVar6 = (uint)(uVar9 >> 9) & 0xf;
      if ((lVar11 < 0) && (bVar3 || uVar6 == 7)) {
        lVar7 = *(long *)(lVar13 + 0x58);
        if (lVar7 == 0) {
          lVar7 = *(long *)(lVar13 + 0x18);
        }
        printk(&DAT_001173c8,lVar7,"__mmc_switch");
        iVar4 = -0x6e;
        goto LAB_0010ad7c;
      }
    } while ((uVar6 == 7) || (bVar3));
    iVar4 = FUN_0010a660(lVar13);
  }
LAB_0010ad7c:
  mmc_retune_release(lVar13);
  return iVar4;
}

