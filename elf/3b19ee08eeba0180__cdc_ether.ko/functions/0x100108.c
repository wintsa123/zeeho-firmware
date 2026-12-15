// 功能：功能未能确认；可见对 _mcount、cdc_parse_cdc_header 的调用。
// rea decompile_all
// name: usbnet_generic_cdc_bind
// address: 0x100108
// body: available
// range: 0x100108-0x1003d3 inclusive
// range: 0x1003d8-0x100443 inclusive
// range: 0x100448-0x1004d3 inclusive
// range: 0x1004d8-0x10052b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 230f0bb02d78a96c73ca8bfa1426d4da4a64d692f397beeaf662cad208081de9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong usbnet_generic_cdc_bind(long *param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long local_78;
  long lStack_70;
  long local_60;
  long local_48;
  long local_38;
  byte *local_30;
  
  plVar1 = param_1 + 0x1b;
  _mcount();
  lVar9 = *(long *)(param_2 + 8);
  lVar11 = *(long *)(param_2 + 0xc0);
  iVar5 = *(int *)(lVar9 + 0xc);
  uVar10 = *(undefined8 *)(lVar9 + 0x10);
  if (iVar5 == 0) {
    iVar5 = *(int *)(*(long *)(*param_1 + 0x370) + 0x2a0);
    if (iVar5 != 0) {
      uVar10 = *(undefined8 *)(*(long *)(*param_1 + 0x370) + 0x298);
      goto LAB_00100158;
    }
    lVar7 = *(long *)(lVar9 + 0x18);
    if (lVar7 == 0) goto LAB_00100158;
    iVar5 = *(int *)(lVar7 + 0x40);
    uVar10 = *(undefined8 *)(lVar7 + 0x38);
    cVar4 = *(char *)(lVar9 + 5);
    if (cVar4 != '\x02') goto LAB_00100164;
LAB_0010021c:
    if ((*(char *)(lVar9 + 6) == '\x02') && (*(char *)(lVar9 + 7) == -1)) {
LAB_00100408:
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      *plVar1 = 0;
      param_1[0x1c] = 0;
      param_1[0x1e] = param_2;
      param_1[0x1f] = 0;
      bVar3 = true;
      bVar2 = 0;
      cdc_parse_cdc_header(&local_78,param_2,uVar10,iVar5);
      param_1[0x1c] = local_78;
      param_1[0x1b] = lStack_70;
      param_1[0x1d] = local_48;
      if (local_78 == 0) goto LAB_001001c8;
    }
    else {
LAB_00100228:
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      *plVar1 = 0;
      param_1[0x1c] = 0;
      param_1[0x1e] = param_2;
      param_1[0x1f] = 0;
      cdc_parse_cdc_header(&local_78,param_2,uVar10,iVar5);
      param_1[0x1c] = local_78;
      param_1[0x1b] = lStack_70;
      param_1[0x1d] = local_48;
      if (local_78 == 0) goto LAB_001001d8;
      bVar3 = false;
    }
LAB_0010025c:
    lVar9 = usb_ifnum_to_if(*param_1,*(undefined1 *)(local_78 + 3));
    param_1[0x1e] = lVar9;
    lVar9 = usb_ifnum_to_if(*param_1,*(undefined1 *)(param_1[0x1c] + 4));
    param_1[0x1f] = lVar9;
    lVar7 = param_1[0x1e];
    if (lVar7 == 0 || lVar9 == 0) {
      if (!bVar3) goto LAB_001001d8;
      bVar3 = true;
      bVar2 = 1;
      goto LAB_001001c8;
    }
    if (param_2 == lVar7) {
      if (param_2 != lVar9) goto LAB_001002a4;
    }
    else {
      if (param_2 != lVar9) goto LAB_001001d8;
      param_1[0x1e] = param_2;
      param_1[0x1f] = lVar7;
      lVar9 = lVar7;
LAB_001002a4:
      if (*(char *)(*(long *)(lVar9 + 8) + 5) != '\n') goto LAB_001001d8;
    }
    if (bVar3) {
      bVar3 = true;
      bVar2 = 0;
      goto LAB_001001c8;
    }
    bVar2 = 0;
    bVar3 = false;
  }
  else {
LAB_00100158:
    cVar4 = *(char *)(lVar9 + 5);
    if (cVar4 == '\x02') goto LAB_0010021c;
LAB_00100164:
    if (cVar4 == -0x11) {
      if ((*(char *)(lVar9 + 6) != '\x01') || (*(char *)(lVar9 + 7) != '\x01')) goto LAB_00100228;
      goto LAB_00100408;
    }
    if ((cVar4 != -0x20) || (*(char *)(lVar9 + 6) != '\x01')) goto LAB_00100228;
    cVar4 = *(char *)(lVar9 + 7);
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    bVar3 = cVar4 == '\x03';
    *plVar1 = 0;
    param_1[0x1c] = 0;
    param_1[0x1e] = param_2;
    param_1[0x1f] = 0;
    cdc_parse_cdc_header(&local_78,param_2,uVar10,iVar5);
    param_1[0x1c] = local_78;
    param_1[0x1b] = lStack_70;
    param_1[0x1d] = local_48;
    if (local_78 != 0) goto LAB_0010025c;
    bVar2 = 0;
    if (cVar4 != '\x03') goto LAB_001001d8;
LAB_001001c8:
    if ((local_60 != 0) && (*(char *)(local_60 + 3) != '\0')) goto LAB_001001d8;
  }
  if ((local_48 != 0) && (*(ushort *)(param_1[0x1d] + 8) != 0)) {
    *(uint *)((long)param_1 + 0x104) = (uint)*(ushort *)(param_1[0x1d] + 8);
  }
  if (((local_38 != 0) && (iVar5 = memcmp((void *)(local_38 + 5),&DAT_001009a0,0x10), iVar5 != 0))
     || ((local_30 != (byte *)0x0 && (*local_30 < 5)))) {
LAB_001001d8:
    _dev_info(*param_1 + 0x98,"bad CDC descriptors\n");
    return 0xffffffed;
  }
  if (bVar3) {
    if ((bool)(bVar2 | param_1[0x1c] == 0)) {
      lVar9 = usb_ifnum_to_if(*param_1,0);
      param_1[0x1e] = lVar9;
      lVar7 = usb_ifnum_to_if(*param_1,1);
      param_1[0x1f] = lVar7;
      lVar9 = param_1[0x1e];
      if ((lVar9 == 0 || param_2 != lVar9) || lVar7 == 0) goto LAB_001001d8;
    }
    else {
      if (param_1[0x1b] == 0) goto LAB_001001d8;
      lVar9 = param_1[0x1e];
      lVar7 = param_1[0x1f];
    }
  }
  else {
    if ((param_1[0x1b] == 0) || (param_1[0x1d] == 0)) goto LAB_001001d8;
    lVar9 = param_1[0x1e];
    lVar7 = param_1[0x1f];
  }
  lVar11 = lVar11 + -0x68;
  if (lVar7 != lVar9) {
    uVar8 = usb_driver_claim_interface(lVar11,lVar7,param_1);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    lVar9 = param_1[0x1f];
  }
  uVar6 = usbnet_get_endpoints(param_1,lVar9);
  if ((int)uVar6 < 0) {
    *(undefined8 *)(param_1[0x1f] + 0xd0) = 0;
    if (param_1[0x1f] == param_1[0x1e]) {
      return (ulong)uVar6;
    }
    usb_driver_release_interface(lVar11);
    return (ulong)uVar6;
  }
  if (param_1[0x1f] != param_1[0x1e]) {
    param_1[0x10] = 0;
  }
  lVar9 = *(long *)(param_1[0x1e] + 8);
  if (*(char *)(lVar9 + 4) == '\x01') {
    lVar9 = *(long *)(lVar9 + 0x18);
    param_1[0x10] = lVar9;
    if (((((*(byte *)(lVar9 + 3) & 3) != 3) || (-1 < *(char *)(lVar9 + 2))) ||
        (*(ushort *)(lVar9 + 4) < 8)) || (*(char *)(lVar9 + 6) == '\0')) {
      param_1[0x10] = 0;
      if (bVar3) goto LAB_00100478;
      goto LAB_001003b4;
    }
  }
  if ((bVar3) && (param_1[0x10] == 0)) {
LAB_00100478:
    *(undefined8 *)(param_1[0x1f] + 0xd0) = 0;
    usb_driver_release_interface(lVar11,param_1[0x1f]);
    return 0xffffffed;
  }
LAB_001003b4:
  FUN_00100080(param_1);
  return 0;
}

