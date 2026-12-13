// 功能：功能未能确认；可见对 _mcount、regulator_enable 的调用。
// rea decompile_all
// name: FUN_001049e8
// address: 0x1049e8
// body: available
// range: 0x1049e8-0x104c13 inclusive
// range: 0x104c18-0x104c23 inclusive
// range: 0x104c28-0x104c7b inclusive
// range: 0x104c80-0x104cf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001049e8(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  _mcount();
  puVar2 = *(undefined8 **)(param_1 + 0xa0);
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  if (((*(uint *)(puVar2 + 0x8d) & 1) == 0) && (*(int *)((long)puVar2 + 0x8e4) == 0)) {
LAB_00104a1c:
    if ((ulong)puVar2[0x92] < 0xfffffffffffff001) {
      iVar1 = regulator_enable();
      if (iVar1 < 0) {
        dev_err(*puVar2,"failed to enable vdmmc regulator\n");
        return iVar1;
      }
    }
    else {
      iVar1 = 0;
    }
    if ((ulong)puVar2[0x93] < 0xfffffffffffff001) {
      iVar1 = regulator_enable();
      if (iVar1 < 0) {
        dev_err(*puVar2,"failed to enable vdmmc33sw regulator\n");
        return iVar1;
      }
    }
    if ((ulong)puVar2[0x94] < 0xfffffffffffff001) {
      iVar1 = regulator_enable();
      if (iVar1 < 0) {
        dev_err(*puVar2,"failed to enable vdmmc18sw regulator\n");
      }
    }
  }
  else {
    if ((ulong)puVar2[0x90] < 0xfffffffffffff001) {
      iVar1 = mmc_regulator_set_ocr(puVar2,puVar2[0x90],*(undefined2 *)((long)puVar2 + 0x344));
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if ((ulong)puVar2[0x91] < 0xfffffffffffff001) {
      iVar1 = regulator_enable();
      if (iVar1 < 0) {
        dev_err(*puVar2,"failed to enable vqmmc regulator\n");
        return iVar1;
      }
    }
    if ((ulong)puVar2[0x95] < 0xfffffffffffff001) {
      iVar1 = regulator_enable();
      if (iVar1 < 0) {
        dev_err(*puVar2,"failed to enable vqmmc33sw regulator\n");
        return iVar1;
      }
    }
    if ((ulong)puVar2[0x96] < 0xfffffffffffff001) {
      iVar1 = regulator_enable();
      if (iVar1 < 0) {
        dev_err(*puVar2,"failed to enable vq18sw regulator\n");
        return iVar1;
      }
    }
    if ((ulong)puVar2[0xf6] < 0xfffffffffffff001) {
      iVar1 = pinctrl_select_state(puVar2[0xf5]);
      if (iVar1 != 0) {
        dev_err(*puVar2,"could not set default pins in resume\n");
        return iVar1;
      }
    }
    uVar3 = puVar2[0xe5];
    if (uVar3 < 0xfffffffffffff001) {
      iVar1 = clk_prepare(uVar3);
      if (iVar1 != 0) {
LAB_00104b1c:
        dev_err(*puVar2,"reset err %d\n",iVar1);
        return iVar1;
      }
      iVar1 = clk_enable(uVar3);
      if (iVar1 != 0) {
        clk_unprepare(uVar3);
        goto LAB_00104b1c;
      }
    }
    uVar4 = puVar2[0xe3];
    iVar1 = clk_prepare(uVar4);
    if (iVar1 != 0) {
LAB_00104b64:
      dev_err(*puVar2,"Enable ahb clk err %d\n",iVar1);
      return iVar1;
    }
    iVar1 = clk_enable(uVar4);
    if (iVar1 != 0) {
      clk_unprepare(uVar4);
      goto LAB_00104b64;
    }
    uVar4 = puVar2[0xe4];
    iVar1 = clk_prepare(uVar4);
    if (iVar1 != 0) {
LAB_00104bac:
      dev_err(*puVar2,"Enable mmc clk err %d\n");
      return iVar1;
    }
    iVar1 = clk_enable(uVar4);
    if (iVar1 != 0) {
      clk_unprepare(uVar4);
      goto LAB_00104bac;
    }
    iVar1 = FUN_00102c68(puVar2);
    *(int *)(puVar2 + 0xf3) = iVar1;
    if (iVar1 == 0) {
      FUN_00100358(puVar2 + 0xe0);
      iVar1 = sunxi_mmc_update_clk(puVar2 + 0xe0);
      *(int *)(puVar2 + 0xf3) = iVar1;
      if (iVar1 == 0) {
        enable_irq(*(undefined4 *)(puVar2 + 0xe8));
        _dev_info(*puVar2,"dat3_imask %x\n",*(undefined4 *)((long)puVar2 + 0x8e4));
        goto LAB_00104a1c;
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}

