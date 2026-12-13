// 功能：功能未能确认；可见对 _mcount、dev_set_name 的调用。
// rea decompile_all
// name: mmc_add_card
// address: 0x105bd0
// body: available
// range: 0x105bd0-0x105cdb inclusive
// range: 0x105ce0-0x105d1b inclusive
// range: 0x105d20-0x105d9b inclusive
// range: 0x105da0-0x105db3 inclusive
// range: 0x105db8-0x105e03 inclusive
// range: 0x105e08-0x105e1b inclusive
// range: 0x105e20-0x105e27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_add_card(long *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined *puVar8;
  char *pcVar9;
  char *pcVar10;
  
  _mcount();
  lVar4 = *(long *)(*param_1 + 0x58);
  if (lVar4 == 0) {
    lVar4 = *(long *)(*param_1 + 0x18);
  }
  dev_set_name(param_1 + 1,"%s:%04x",lVar4,*(undefined4 *)((long)param_1 + 700));
  switch((int)param_1[0x58]) {
  case 0:
    pcVar10 = "MMC";
    break;
  case 1:
    if ((*(uint *)((long)param_1 + 0x2c4) >> 2 & 1) == 0) {
      pcVar10 = "SD";
    }
    else if ((*(uint *)((long)param_1 + 0x2c4) >> 3 & 1) == 0) {
      pcVar10 = "SDHC";
    }
    else {
      pcVar10 = "SDXC";
    }
    break;
  case 2:
    pcVar10 = "SDIO";
    break;
  case 3:
    if ((*(uint *)((long)param_1 + 0x2c4) >> 2 & 1) == 0) {
      pcVar10 = "SD-combo";
    }
    else {
      pcVar10 = "SDHC-combo";
    }
    break;
  default:
    pcVar10 = "?";
  }
  lVar4 = *param_1;
  cVar1 = *(char *)(lVar4 + 0x34a);
  if (((byte)(cVar1 - 3U) < 5) && (*(uint *)(param_1 + 0x99) < 5)) {
    puVar8 = (&PTR_s_SDR12_00114090)[*(uint *)(param_1 + 0x99)];
  }
  else {
    puVar8 = &DAT_00116828;
  }
  pcVar9 = "";
  if ((*(uint *)(lVar4 + 0x314) >> 4 & 1) != 0) {
    lVar3 = *(long *)(lVar4 + 0x58);
    if (lVar3 == 0) {
      lVar3 = *(long *)(lVar4 + 0x18);
    }
    if ((byte)(cVar1 - 1U) < 2) {
      pcVar5 = "high speed ";
    }
    else {
      pcVar5 = pcVar9;
      if (cVar1 == '\b') {
        pcVar9 = "DDR ";
      }
      else {
      }
    }
    printk(&DAT_00116890,lVar3,pcVar5,pcVar9,pcVar10,&DAT_00116828,puVar8);
    goto LAB_00105c84;
  }
  lVar3 = *(long *)(lVar4 + 0x58);
  if (lVar3 == 0) {
    lVar3 = *(long *)(lVar4 + 0x18);
  }
  if ((byte)(cVar1 - 3U) < 5) {
    pcVar5 = "ultra high speed ";
LAB_00105cf4:
    pcVar6 = pcVar9;
    if (*(char *)(lVar4 + 0x34d) == '\0') goto LAB_00105dbc;
    pcVar7 = "Enhanced strobe ";
LAB_00105dc0:
    if (cVar1 == '\b') {
      pcVar9 = "DDR ";
    }
  }
  else {
    if ((byte)(cVar1 - 1U) < 2) {
      pcVar5 = "high speed ";
LAB_00105df4:
      if (cVar1 != '\t') goto LAB_00105cf4;
      pcVar6 = "HS200 ";
    }
    else {
      pcVar5 = pcVar9;
      if (cVar1 != '\n') goto LAB_00105df4;
      pcVar6 = "HS400 ";
    }
    if (*(char *)(lVar4 + 0x34d) == '\0') {
LAB_00105dbc:
      pcVar7 = pcVar9;
      goto LAB_00105dc0;
    }
    pcVar7 = "Enhanced strobe ";
  }
  printk(&DAT_001168b0,lVar3,pcVar5,pcVar6,pcVar7,pcVar9,puVar8,pcVar10,
         *(undefined4 *)((long)param_1 + 700));
LAB_00105c84:
  mmc_add_card_debugfs(param_1);
  mmc_init_context_info(*param_1);
  lVar4 = mmc_of_find_child_device(*param_1,0);
  param_1[0x47] = lVar4;
  if ((*(byte *)((long)param_1 + 0xb4) >> 2 & 1) == 0) {
    *(byte *)((long)param_1 + 0xb4) = *(byte *)((long)param_1 + 0xb4) | 2;
  }
  iVar2 = device_add(param_1 + 1);
  if (iVar2 == 0) {
    *(uint *)((long)param_1 + 0x2c4) = *(uint *)((long)param_1 + 0x2c4) | 1;
  }
  return;
}

