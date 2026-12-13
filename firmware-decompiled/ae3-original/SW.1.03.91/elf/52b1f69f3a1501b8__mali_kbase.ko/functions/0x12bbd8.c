// 功能：功能未能确认；可见对 _mcount、regulator_set_voltage 的调用。
// rea decompile_all
// name: sunxi_chang_freq_safe
// address: 0x12bbd8
// body: available
// range: 0x12bbd8-0x12bcf3 inclusive
// range: 0x12bcf8-0x12bdc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sunxi_chang_freq_safe(long param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  _mcount();
  uVar4 = *(ulong *)(DAT_00156ca0 + 0x20);
  uVar1 = *(ulong *)(DAT_00156ca0 + 0x80);
  uVar6 = *(ulong *)(DAT_00156ca0 + 0x88);
  if ((uVar4 == 0) || (0xfffffffffffff000 < uVar4)) {
    *param_2 = uVar1;
    return -0x16;
  }
  if (*(ulong *)(DAT_00156ca0 + 0x70) < *param_2) {
    if (uVar1 < *param_2) {
      uVar7 = param_3;
LAB_0012bc3c:
      if ((uVar7 != uVar6 & *(byte *)(DAT_00156ca0 + 0x2b)) != 0) {
        iVar2 = regulator_set_voltage
                          (*(undefined8 *)(param_1 + 0xc0),uVar7 & 0xffffffff,uVar7 & 0xffffffff);
        if (iVar2 < 0) {
          dev_err(*(undefined8 *)(param_1 + 0x20),"set gpu regulators err %d!\n",iVar2);
          *param_2 = uVar1;
          lVar5 = DAT_00156ca0;
          goto LAB_0012bccc;
        }
        uVar4 = *(ulong *)(DAT_00156ca0 + 0x20);
        uVar6 = uVar7;
      }
    }
  }
  else if (uVar1 < *(ulong *)(DAT_00156ca0 + 0x70)) {
    uVar7 = *(ulong *)(DAT_00156ca0 + 0x78);
    goto LAB_0012bc3c;
  }
  iVar2 = clk_set_parent(*(undefined8 *)(param_1 + 0xb0),uVar4);
  if (iVar2 < 0) {
    dev_err(*(undefined8 *)(param_1 + 0x20),"set gpu clock err %d!\n",iVar2);
    lVar5 = DAT_00156ca0;
    *param_2 = *(ulong *)(DAT_00156ca0 + 0x80);
  }
  else {
    iVar2 = clk_set_rate(*(undefined8 *)(param_1 + 0xa8),*param_2);
    if (-1 < iVar2) {
      iVar2 = clk_set_parent(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xa8));
      if (-1 < iVar2) {
        clk_set_rate(*(undefined8 *)(param_1 + 0xb0),*param_2);
        lVar5 = DAT_00156ca0;
        if (uVar6 != param_3) {
          if (*(char *)(DAT_00156ca0 + 0x2b) == '\0') {
            uVar6 = param_3;
          }
          else {
            iVar3 = regulator_set_voltage
                              (*(undefined8 *)(param_1 + 0xc0),param_3 & 0xffffffff,
                               param_3 & 0xffffffff);
            if (iVar3 < 0) {
              iVar2 = 0;
              dev_err(*(undefined8 *)(param_1 + 0x20),"set gpu 2 regulators err %d!\n",iVar3);
              lVar5 = DAT_00156ca0;
            }
            else {
              lVar5 = DAT_00156ca0;
              uVar6 = param_3;
              iVar2 = iVar3;
            }
          }
        }
        goto LAB_0012bccc;
      }
      clk_set_parent(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(DAT_00156ca0 + 0x20));
    }
    lVar5 = DAT_00156ca0;
    *param_2 = *(ulong *)(DAT_00156ca0 + 0x70);
  }
LAB_0012bccc:
  *(ulong *)(param_1 + 0x2b98) = uVar6;
  *(ulong *)(lVar5 + 0x80) = *param_2;
  *(ulong *)(lVar5 + 0x88) = uVar6;
  return iVar2;
}

