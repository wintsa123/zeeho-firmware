// 功能：功能未能确认；可见对 _mcount、dev_fwnode 的调用。
// rea decompile_all
// name: mmc_of_parse
// address: 0x106040
// body: available
// range: 0x106040-0x1060cb inclusive
// range: 0x1060d0-0x1064bb inclusive
// range: 0x1064c0-0x106513 inclusive
// range: 0x106518-0x106553 inclusive
// range: 0x106558-0x1065e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_of_parse(long *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  byte local_6;
  byte local_5;
  int local_4;
  
  _mcount();
  lVar7 = *param_1;
  local_6 = 0;
  local_5 = 0;
  if ((lVar7 == 0) || (lVar5 = dev_fwnode(lVar7), lVar5 == 0)) {
    return 0;
  }
  iVar3 = device_property_read_u32_array(lVar7,"bus-width",&local_4,1);
  if (iVar3 < 0) {
    local_4 = 1;
  }
  else {
    if (local_4 == 4) {
      uVar4 = *(uint *)((long)param_1 + 0x314);
    }
    else {
      if (local_4 != 8) {
        if (local_4 != 1) {
          dev_err(*param_1,"Invalid \"bus-width\" value %u!\n");
          return 0xffffffea;
        }
        goto LAB_001060d8;
      }
      uVar4 = *(uint *)((long)param_1 + 0x314) | 0x40;
    }
    *(uint *)((long)param_1 + 0x314) = uVar4 | 1;
  }
LAB_001060d8:
  device_property_read_u32_array(lVar7,"max-frequency",(long)param_1 + 0x2d4,1);
  cVar1 = device_property_present(lVar7,"non-removable");
  if (cVar1 == '\0') {
    cVar1 = device_property_present(lVar7,"data3-detect");
    if (cVar1 == '\0') {
      bVar2 = device_property_present(lVar7,"cd-inverted");
      cVar1 = device_property_present(lVar7,"broken-cd");
      if (cVar1 != '\0') {
        *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x20;
      }
      uVar6 = mmc_gpiod_request_cd(param_1,&DAT_001169d8,0,1,0,&local_6);
      iVar3 = (int)uVar6;
      if (iVar3 == 0) {
        _dev_info(*param_1,"Got CD GPIO\n");
      }
      else if (iVar3 != -2 && iVar3 != -0x26) {
        return uVar6;
      }
      if (local_6 != bVar2) {
        *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x400;
      }
    }
    else {
      *(uint *)((long)param_1 + 0x31c) = *(uint *)((long)param_1 + 0x31c) | 1;
    }
  }
  else {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x100;
  }
  bVar2 = device_property_present(lVar7,"wp-inverted");
  uVar6 = mmc_gpiod_request_ro(param_1,&DAT_00116a00,0,0,0,&local_5);
  iVar3 = (int)uVar6;
  if (iVar3 == 0) {
    _dev_info(*param_1,"Got WP GPIO\n");
  }
  else if (iVar3 != -2 && iVar3 != -0x26) {
    return uVar6;
  }
  cVar1 = device_property_present(lVar7,"disable-wp");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x40000;
  }
  if (local_5 != bVar2) {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x800;
  }
  cVar1 = device_property_present(lVar7,"cap-sd-highspeed");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 4;
  }
  cVar1 = device_property_present(lVar7,"cap-mmc-highspeed");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 2;
  }
  cVar1 = device_property_present(lVar7,"sd-uhs-sdr12");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x8000;
  }
  cVar1 = device_property_present(lVar7,"sd-uhs-sdr25");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x10000;
  }
  cVar1 = device_property_present(lVar7,"sd-uhs-sdr50");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x20000;
  }
  cVar1 = device_property_present(lVar7,"sd-uhs-sdr104");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x40000;
  }
  cVar1 = device_property_present(lVar7,"sd-uhs-ddr50");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x80000;
  }
  cVar1 = device_property_present(lVar7,"cap-power-off-card");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x2000;
  }
  cVar1 = device_property_present(lVar7,"cap-mmc-hw-reset");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x80000000;
  }
  cVar1 = device_property_present(lVar7,"cap-sdio-irq");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 8;
  }
  cVar1 = device_property_present(lVar7,"full-pwr-cycle");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 4;
  }
  cVar1 = device_property_present(lVar7,"keep-power-in-suspend");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 1;
  }
  cVar1 = device_property_present(lVar7,"wakeup-source");
  if ((cVar1 != '\0') ||
     (cVar1 = device_property_present(lVar7,"enable-sdio-wakeup"), cVar1 != '\0')) {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 2;
  }
  cVar1 = device_property_present(lVar7,"mmc-ddr-1_8v");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x800;
  }
  cVar1 = device_property_present(lVar7,"mmc-ddr-1_2v");
  if (cVar1 != '\0') {
    *(uint *)((long)param_1 + 0x314) = *(uint *)((long)param_1 + 0x314) | 0x1000;
  }
  cVar1 = device_property_present(lVar7,"mmc-hs200-1_8v");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x20;
  }
  cVar1 = device_property_present(lVar7,"mmc-hs200-1_2v");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x40;
  }
  cVar1 = device_property_present(lVar7,"mmc-hs400-1_8v");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x8020;
  }
  cVar1 = device_property_present(lVar7,"mmc-hs400-1_2v");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x10040;
  }
  cVar1 = device_property_present(lVar7,"mmc-hs400-enhanced-strobe");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x100000;
  }
  cVar1 = device_property_present(lVar7,"no-sdio");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x80000;
  }
  cVar1 = device_property_present(lVar7,"no-sd");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x200000;
  }
  cVar1 = device_property_present(lVar7,"no-mmc");
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 99) = *(uint *)(param_1 + 99) | 0x400000;
  }
  iVar3 = device_property_read_u32_array(lVar7,&DAT_00116bd0,(long)param_1 + 0x504,1);
  *(uint *)(param_1 + 0xa0) = (uint)(iVar3 == 0);
  if ((iVar3 == 0) && ((*(uint *)((long)param_1 + 0x504) & 0xffff0000) != 0)) {
    dev_err(*param_1,"device tree specified broken value for DSR: 0x%x, ignoring\n");
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  uVar6 = mmc_pwrseq_alloc(param_1);
  return uVar6;
}

