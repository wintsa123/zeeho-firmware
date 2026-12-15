// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3a 处的操作。
// rea decompile_all
// name: FUN_00966e90
// address: 0x966e90
// body: available
// range: 0x966e90-0x967623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00966e90(undefined8 *param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  long lVar10;
  undefined2 uVar11;
  bool bVar12;
  long lVar13;
  
  FUN_0099b184();
  param_1[0x37] = 0;
  *param_1 = &PTR_FUN_013a55e0;
  param_1[0x38] = 0;
  param_1[0x39] = param_1 + 0x3b;
  param_1[0x3f] = param_1 + 0x41;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  uVar3 = 0;
  *(undefined4 *)((long)param_1 + 0x1d4) = 4;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)((long)param_1 + 0x204) = 0;
  param_1[0x42] = 1;
  param_1[0x41] = 0;
  param_1[0x53] = param_1 + 0x55;
  *(undefined4 *)(param_1 + 0x46) = 0;
  *(undefined4 *)((long)param_1 + 0x2a4) = 0x40;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0;
  *(undefined4 *)((long)param_1 + 0x22c) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  *(undefined4 *)((long)param_1 + 0x25c) = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)(param_1 + 0x52) = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x51) = 0;
  *(undefined4 *)((long)param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  pcVar9 = *(code **)(**(long **)(param_2 + 0x88) + 0x50);
  if (pcVar9 != (code *)&LAB_006d8d1c) {
    uVar3 = (*pcVar9)();
  }
  param_1[0x95] = param_1 + 0x97;
  param_1[0xa3] = param_1 + 0xa5;
  param_1[0x125] = param_1 + 0x127;
  *(undefined4 *)((long)param_1 + 0x934) = 0x100;
  *(undefined1 *)(param_1 + 0x169) = uVar3;
  *(undefined4 *)((long)param_1 + 0x4b4) = 4;
  param_1[0x147] = param_1 + 0x149;
  *(undefined4 *)(param_1 + 0x16c) = 0x10;
  *(undefined4 *)((long)param_1 + 0x524) = 0x20;
  *(undefined4 *)((long)param_1 + 0xa44) = 0x20;
  param_1[0x16a] = param_1 + 0x16e;
  param_1[0x16b] = param_1 + 0x16e;
  param_1[0x17e] = param_1 + 0x180;
  *(undefined4 *)(param_1 + 0x96) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x126) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)((long)param_1 + 0xb64) = 0;
  *(undefined4 *)(param_1 + 0x16d) = 0;
  *(undefined4 *)((long)param_1 + 0xbfc) = 0x10;
  *(undefined4 *)(param_1 + 0x17f) = 0;
  param_1[400] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  FUN_0097a2c4(param_1 + 0x194,param_2,"info_string",0xb,param_1 + 0x37);
  *(undefined4 *)((long)param_1 + 0xebc) = 1;
  param_1[0x1d6] = param_1 + 0x1d8;
  *(undefined1 *)((long)param_1 + 0xed4) = 1;
  *(undefined1 *)((long)param_1 + 0xed6) = 1;
  *(undefined4 *)(param_1 + 0x1d2) = 0;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  *(undefined4 *)((long)param_1 + 0xe8c) = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1d3] = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)((long)param_1 + 0xea4) = 0;
  *(undefined4 *)(param_1 + 0x1d7) = 0;
  *(undefined1 *)((long)param_1 + 0xed3) = 0;
  *(undefined1 *)((long)param_1 + 0xed5) = 0;
  FUN_0097a2c4(param_1 + 0x1dc,param_2,"skel_string",0xb,param_1 + 0x37);
  param_1[0x218] = 0;
  param_1[0x219] = param_1 + 0x21b;
  *(undefined4 *)(param_1 + 0x21a) = 0;
  *(undefined4 *)((long)param_1 + 0x10d4) = 3;
  *(undefined4 *)((long)param_1 + 0x10fc) = 3;
  param_1[0x21e] = param_1 + 0x220;
  *(undefined4 *)(param_1 + 0x21f) = 0;
  param_1[0x232] = 0;
  *(undefined4 *)((long)param_1 + 0x11a4) = 0x10;
  *(undefined4 *)(param_1 + 0x233) = 0;
  *(undefined4 *)((long)param_1 + 0x119c) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  param_1[0x236] = &DAT_0140e830;
  param_1[0x237] = &DAT_0140e830;
  *(undefined1 *)((long)param_1 + 0x11e9) = 1;
  param_1[0x239] = 0;
  *(undefined1 *)(param_1 + 0x23c) = 0;
  *(undefined1 *)(param_1 + 0x23d) = 0;
  *(undefined1 *)((long)param_1 + 0x11ea) = 0;
  uVar4 = *(uint *)(*(long *)(param_2 + 0x70) + 0x1d4);
  bVar1 = (uVar4 & 0xfffffffb) == 3;
  bVar12 = uVar4 - 0x1b < 2;
  bVar2 = uVar4 == 0xb || (bVar1 || bVar12);
  *(bool *)((long)param_1 + 0x11f1) = bVar2;
  *(undefined4 *)(param_1 + 0x241) = 0;
  param_1[0x23f] = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)((long)param_1 + 0x1204) = 0;
  *(undefined1 *)(param_1 + 0x242) = 0;
  param_1[0x243] = 0;
  param_1[0x244] = 0;
  param_1[0x245] = 0;
  param_1[0x246] = param_1 + 0x248;
  *(undefined4 *)(param_1 + 0x247) = 0;
  *(undefined4 *)((long)param_1 + 0x123c) = 4;
  param_1[0x24c] = param_1 + 0x24e;
  *(undefined4 *)(param_1 + 0x24d) = 0;
  *(undefined4 *)((long)param_1 + 0x126c) = 0;
  param_1[0x24e] = 0;
  param_1[0x24f] = 1;
  param_1[0x251] = 0;
  param_1[0x255] = &DAT_009636c4;
  *(undefined4 *)(param_1 + 0x252) = 0;
  *(undefined4 *)((long)param_1 + 0x1294) = 0;
  *(undefined4 *)(param_1 + 0x253) = 0;
  *(undefined4 *)((long)param_1 + 0x129c) = 0x38;
  param_1[0x254] = param_1 + 0x244;
  param_1[599] = 0;
  param_1[600] = 0;
  param_1[0x259] = 0;
  param_1[0x25a] = 0;
  param_1[0x25b] = 0;
  param_1[0x25c] = 0;
  param_1[0x25d] = 0;
  param_1[0x25e] = 0;
  param_1[0x25f] = param_1 + 0x261;
  *(undefined4 *)((long)param_1 + 0x1304) = 4;
  *(undefined4 *)(param_1 + 0x260) = 0;
  param_1[0x265] = param_1 + 0x267;
  *(undefined4 *)(param_1 + 0x266) = 0;
  *(undefined4 *)((long)param_1 + 0x1334) = 0;
  param_1[0x267] = 0;
  param_1[0x268] = 1;
  param_1[0x26a] = 0;
  *(undefined4 *)(param_1 + 0x26b) = 0;
  *(undefined4 *)((long)param_1 + 0x135c) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)((long)param_1 + 0x1364) = 0x38;
  param_1[0x26d] = param_1 + 0x25d;
  param_1[0x26e] = &LAB_009631cc;
  param_1[0x270] = 0;
  param_1[0x271] = 0;
  param_1[0x272] = 0;
  param_1[0x273] = 0;
  param_1[0x274] = 0;
  param_1[0x275] = 0;
  param_1[0x276] = 0;
  param_1[0x277] = 0;
  param_1[0x278] = param_1 + 0x27a;
  *(undefined4 *)((long)param_1 + 0x13cc) = 4;
  *(undefined4 *)(param_1 + 0x279) = 0;
  param_1[0x27e] = param_1 + 0x280;
  *(undefined4 *)(param_1 + 0x27f) = 0;
  *(undefined4 *)((long)param_1 + 0x13fc) = 0;
  param_1[0x280] = 0;
  param_1[0x281] = 1;
  param_1[0x283] = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)((long)param_1 + 0x1424) = 0;
  *(undefined4 *)(param_1 + 0x285) = 0;
  *(undefined4 *)((long)param_1 + 0x142c) = 0x38;
  param_1[0x286] = param_1 + 0x276;
  param_1[0x287] = &LAB_009631cc;
  param_1[0x289] = 0;
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = param_1 + 0x293;
  *(undefined4 *)(param_1 + 0x292) = 0;
  *(undefined4 *)((long)param_1 + 0x1494) = 4;
  param_1[0x297] = param_1 + 0x299;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)((long)param_1 + 0x14c4) = 0;
  param_1[0x299] = 0;
  param_1[0x29a] = 1;
  param_1[0x29c] = 0;
  *(undefined4 *)(param_1 + 0x29d) = 0;
  *(undefined4 *)((long)param_1 + 0x14ec) = 0;
  *(undefined4 *)(param_1 + 0x29e) = 0;
  *(undefined4 *)((long)param_1 + 0x14f4) = 0x38;
  param_1[0x29f] = param_1 + 0x28f;
  param_1[0x2a0] = &LAB_009631cc;
  param_1[0x2a2] = 0;
  param_1[0x2a3] = 0;
  param_1[0x2a4] = 0;
  param_1[0x2a5] = 0;
  param_1[0x2a6] = 0;
  param_1[0x2a7] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2aa] = param_1 + 0x2ac;
  *(undefined4 *)((long)param_1 + 0x155c) = 4;
  *(undefined4 *)(param_1 + 0x2ab) = 0;
  param_1[0x2b0] = param_1 + 0x2b2;
  *(undefined4 *)(param_1 + 0x2b1) = 0;
  *(undefined4 *)((long)param_1 + 0x158c) = 0;
  param_1[0x2b2] = 0;
  param_1[0x2b3] = 1;
  param_1[0x2b5] = 0;
  *(undefined4 *)(param_1 + 0x2b6) = 0;
  *(undefined4 *)((long)param_1 + 0x15b4) = 0;
  *(undefined4 *)(param_1 + 0x2b7) = 0;
  *(undefined4 *)((long)param_1 + 0x15bc) = 0x38;
  param_1[0x2b8] = param_1 + 0x2a8;
  param_1[0x2b9] = &LAB_009631cc;
  param_1[699] = 0;
  param_1[700] = 0;
  param_1[0x2bd] = 0;
  param_1[0x2be] = 0;
  param_1[0x2bf] = 0;
  param_1[0x2c0] = 0;
  *(undefined4 *)(param_1 + 0x2c1) = 0;
  lVar10 = param_1[1];
  lVar13 = *(long *)(lVar10 + 0x70);
  iVar5 = *(int *)(lVar13 + 0x2c4);
  if (iVar5 == 0) {
    if (uVar4 == 0xb || (bVar1 || bVar12)) {
      iVar5 = 2;
      *(undefined4 *)(param_1 + 0x2c1) = 2;
    }
    else {
      if ((*(int *)(lVar13 + 0x1c8) == 0x1f) && (*(int *)(lVar13 + 0x1d0) == 3)) {
        iVar5 = 3;
        if (*(int *)(lVar13 + 0x1d4) != 0x19) {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 1;
      }
      *(int *)(param_1 + 0x2c1) = iVar5;
    }
  }
  else {
    bVar2 = iVar5 == 2;
    *(int *)(param_1 + 0x2c1) = iVar5;
  }
  if (DAT_013e7e18 == 0) {
    *(bool *)((long)param_1 + 0xed3) = *(int *)(lVar13 + 0x1c8) - 0x21U < 2;
  }
  else {
    *(bool *)((long)param_1 + 0xed3) = DAT_013e7e18 == 1;
  }
  iVar7 = *(int *)(lVar13 + 0x1c8);
  *(bool *)((long)param_1 + 0xedc) = bVar2;
  *(bool *)((long)param_1 + 0xed6) = 1 < iVar7 - 0x21U;
  iVar7 = DAT_013e7808;
  *(bool *)((long)param_1 + 0xedd) =
       *(long *)(*(long *)(*(long *)(lVar10 + 0x70) + 0x2e0) + -0x18) != 0;
  if (iVar7 == 0) {
    *(bool *)((long)param_1 + 0xed2) = iVar5 != 3;
    uVar4 = *(uint *)(*(long *)(lVar10 + 0x70) + 0x2d4);
    if (uVar4 != 0) goto LAB_009673e4;
LAB_00967518:
    uVar4 = FUN_00efeeec(*(undefined8 *)(param_1[2] + 0x688));
    iVar5 = *(int *)(param_1 + 0x2c1);
    uVar6 = *(int *)(lVar13 + 0x1c8) - 0x21;
    if (1 < uVar6) {
      if (uVar4 == 0) {
        bVar12 = false;
        uVar11 = 4;
        uVar4 = 4;
        lVar10 = param_1[1];
        goto LAB_00967400;
      }
      lVar10 = param_1[1];
      goto LAB_009673f4;
    }
    bVar12 = false;
    uVar11 = 2;
    uVar4 = 2;
    lVar10 = param_1[1];
  }
  else {
    *(bool *)((long)param_1 + 0xed2) = iVar7 == 1;
    uVar4 = *(uint *)(*(long *)(lVar10 + 0x70) + 0x2d4);
    if (uVar4 == 0) goto LAB_00967518;
LAB_009673e4:
    uVar6 = *(int *)(lVar13 + 0x1c8) - 0x21;
    if (uVar6 < 2) {
      bVar12 = false;
      uVar11 = 2;
      uVar4 = 2;
    }
    else {
LAB_009673f4:
      uVar11 = (undefined2)uVar4;
      bVar12 = 4 < uVar4;
    }
  }
LAB_00967400:
  iVar7 = DAT_013e8068;
  *(byte *)((long)param_1 + 0xed4) = (uVar6 < 2 | DAT_013e7b10) ^ 1;
  if (iVar7 == 0) {
    *(bool *)((long)param_1 + 0xed5) = *(int *)(lVar13 + 0x1c8) - 0x21U < 2;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x1dc) != 2) goto LAB_0096744c;
LAB_009674a0:
    if (DAT_013e72d8 == '\0') goto LAB_0096744c;
    *(undefined1 *)((long)param_1 + 0xed7) = 1;
    iVar7 = DAT_013e7390;
    if (DAT_013e7390 == 0) {
      iVar7 = 1;
    }
    *(int *)(param_1 + 0x1db) = iVar7;
joined_r0x00967468:
    uVar3 = 1;
    bVar2 = true;
    if (iVar5 != 1) goto LAB_0096746c;
  }
  else {
    *(bool *)((long)param_1 + 0xed5) = iVar7 == 1;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x1dc) == 2) goto LAB_009674a0;
LAB_0096744c:
    *(undefined1 *)((long)param_1 + 0xed7) = 0;
    iVar7 = DAT_013e7390;
    if (DAT_013e7390 != 0) {
LAB_00967460:
      *(int *)(param_1 + 0x1db) = iVar7;
      goto joined_r0x00967468;
    }
    if (4 < uVar4) {
      iVar7 = 3;
      goto LAB_00967460;
    }
    iVar7 = 1;
    if (iVar5 != 2) goto LAB_00967460;
    uVar8 = 2;
    if (*(int *)(*(long *)(param_2 + 0x70) + 0x1dc) != 3) {
      uVar8 = 3;
    }
    *(undefined4 *)(param_1 + 0x1db) = uVar8;
LAB_0096746c:
    if (uVar4 < 3) {
      bVar2 = true;
      *(undefined1 *)(param_1 + 0x1da) = 1;
      goto LAB_009674d8;
    }
    uVar3 = 0;
    bVar2 = uVar4 < 4;
  }
  *(undefined1 *)(param_1 + 0x1da) = uVar3;
LAB_009674d8:
  *(bool *)((long)param_1 + 0xed1) = bVar2;
  *(bool *)((long)param_1 + 0xede) = bVar12;
  *(undefined2 *)(*(long *)(*(long *)(lVar10 + 0x88) + 8) + 0x4c0) = uVar11;
  return;
}

