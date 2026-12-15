// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: FUN_00100a40
// address: 0x100a40
// body: available
// range: 0x100a40-0x100b03 inclusive
// range: 0x100b08-0x100b1b inclusive
// range: 0x100b20-0x100b6b inclusive
// range: 0x100b70-0x100c2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100a40(long *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  _mcount();
  lVar3 = *param_1;
  if ((lVar3 == 0) || (*(long *)(lVar3 + 0x230) == 0)) {
    dev_err(lVar3,"no dts to parse signal switch fun,use default\n");
    return 0;
  }
  uVar4 = param_1[0x91];
  lVar3 = of_find_property(*(long *)(lVar3 + 0x230),"sunxi-dis-signal-vol-sw",0);
  if (lVar3 == 0) {
    cVar1 = *(char *)(param_2 + 0xb);
    if (cVar1 == '\x01') {
      if (uVar4 < 0xfffffffffffff001) {
        iVar2 = regulator_set_voltage(uVar4,1800000);
        if (iVar2 != 0) {
          dev_err(*param_1,"Switching to 1.8V signalling voltage failed\n");
          return 0xfffffffb;
        }
        _dev_info(*param_1,"Switching to 1.8V signalling voltage ok\n");
      }
      else {
        _dev_info(*param_1,"no vqmmc,Check if there is regulator\n");
      }
      iVar2 = sunxi_sel_pio_mode(param_1[0xf5],1);
      if (iVar2 != 0) {
        dev_warn(*param_1,"Cannot select 1.8v pio mode\n");
        return 0;
      }
    }
    else {
      if (cVar1 != '\0') {
        if (cVar1 != '\x02') {
          dev_err(*param_1,"unknown signal voltage switch request %x\n");
          return 0xffffffff;
        }
        if (0xfffffffffffff000 < uVar4) {
          _dev_info(*param_1,"no vqmmc,Check if there is regulator\n");
          return 0;
        }
        iVar2 = regulator_set_voltage(uVar4,1200000);
        if (iVar2 == 0) {
          dev_err(*param_1,"*************Cannot support 1.2v now*************\n");
          return 0;
        }
        dev_err(*param_1,"Switching to 1.2V signalling voltage failed\n");
        return 0xfffffffb;
      }
      if (uVar4 < 0xfffffffffffff001) {
        iVar2 = regulator_set_voltage(uVar4,3300000);
        if (iVar2 != 0) {
          dev_err(*param_1,"Switching to 3.3V signalling voltage failed\n");
          return 0xfffffffb;
        }
        _dev_info(*param_1,"Switching to 3.3V signalling voltage ok\n");
      }
      else {
        _dev_info(*param_1,"no vqmmc,Check if there is regulator\n");
      }
      iVar2 = sunxi_sel_pio_mode(param_1[0xf5],0);
      if (iVar2 != 0) {
        dev_warn(*param_1,"Cannot select 3.3v pio mode\n");
      }
    }
  }
  return 0;
}

