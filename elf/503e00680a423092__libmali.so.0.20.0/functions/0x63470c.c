// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_0063470c
// address: 0x63470c
// body: available
// range: 0x63470c-0x636a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x63684c to 0xb2b044 FUN_00b2b044 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063470c(undefined8 *param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  
  FUN_00847b80();
  pbVar10 = &DAT_012113a0;
  *param_1 = &PTR_LAB_0139ea60;
  param_1[0x2d4b] = param_2;
  uVar9 = 3;
  do {
    iVar2 = FUN_005c814c(pbVar10);
    if (iVar2 - 8U < 0x19) {
      param_1[uVar9 + 0xe] = &PTR_PTR_0139ce40;
    }
    pbVar10 = pbVar10 + 1;
    uVar9 = (ulong)*pbVar10;
  } while (*pbVar10 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a0;
  do {
    iVar2 = FUN_005c814c(pbVar10);
    if (iVar2 - 0x21U < 0x20) {
      param_1[uVar9 + 0xe] = &PTR_PTR_0139cf60;
    }
    pbVar10 = pbVar10 + 1;
    uVar9 = (ulong)*pbVar10;
  } while (*pbVar10 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a0;
  do {
    iVar2 = FUN_005c814c(pbVar10);
    if (iVar2 - 0x41U < 0x20) {
      param_1[uVar9 + 0xe] = &PTR_PTR_0139cf30;
    }
    pbVar10 = pbVar10 + 1;
    uVar9 = (ulong)*pbVar10;
  } while (*pbVar10 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a0;
  do {
    iVar2 = FUN_005c814c(pbVar10);
    if (iVar2 - 0x61U < 0x20) {
      param_1[uVar9 + 0xe] = &PTR_PTR_0139d0b0;
    }
    pbVar10 = pbVar10 + 1;
    uVar9 = (ulong)*pbVar10;
  } while (*pbVar10 != 0);
  pcVar6 = *(code **)(*(long *)(param_2 + 0x308) + 0x70);
  if (pcVar6 == (code *)&LAB_005c41dc) {
    uVar7 = *(undefined8 *)(param_2 + 0x498);
  }
  else {
    uVar7 = (*pcVar6)(param_2 + 0x308);
  }
  FUN_00b2c5a4(param_1,uVar7);
  *(undefined4 *)((long)param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 7) = 1;
  *(undefined4 *)((long)param_1 + 0x3c) = 2;
  lVar8 = param_1[0x2d4b];
  pcVar6 = *(code **)(*(long *)(lVar8 + 0x308) + 0x70);
  if (pcVar6 == (code *)&LAB_005c41dc) {
    uVar7 = *(undefined8 *)(lVar8 + 0x498);
  }
  else {
    uVar7 = (*pcVar6)(lVar8 + 0x308);
  }
  FUN_00b2d3d8(param_1,uVar7,&PTR_PTR_0139ce70,0);
  *(undefined1 *)(param_1 + 0x20a) = 2;
  *(undefined1 *)((long)param_1 + 0x1163) = 2;
  *(undefined1 *)((long)param_1 + 0x149c) = 2;
  *(undefined1 *)((long)param_1 + 0x15af) = 2;
  *(undefined1 *)((long)param_1 + 0xc02) = 2;
  uVar9 = 0x30;
  *(undefined1 *)(param_1 + 0x16c) = 4;
  pbVar10 = &DAT_012112c1;
  do {
    if (((int)uVar9 - 0xeU & 0xff) < 0x69) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa4d) = 4;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    if (0x68 < ((int)uVar9 - 0xeU & 0xff)) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa4d) = 4;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0xb5f) = 4;
  uVar9 = 0x30;
  pbVar10 = &DAT_012112c1;
  do {
    if (((int)uVar9 - 0xeU & 0xff) < 0x69) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa4c) = 4;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    if (0x68 < ((int)uVar9 - 0xeU & 0xff)) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa4c) = 4;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0xb61) = 4;
  *(undefined1 *)((long)param_1 + 0xc74) = 4;
  *(undefined1 *)((long)param_1 + 0x154d) = 2;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while ((0x4b < ((int)uVar9 - 0xeU & 0xff) && (5 < ((int)uVar9 - 2U & 0xff)))) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006349ec;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa9c) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006349ec:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while ((0x4b < ((int)uVar9 - 0xeU & 0xff) && (5 < ((int)uVar9 - 2U & 0xff)))) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634a38;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa9d) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634a38:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while ((0x4b < ((int)uVar9 - 0xeU & 0xff) && (5 < ((int)uVar9 - 2U & 0xff)))) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634a84;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa5d) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634a84:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while ((0x4b < ((int)uVar9 - 0xeU & 0xff) && (5 < ((int)uVar9 - 2U & 0xff)))) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634ad0;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa5c) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634ad0:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634b08;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa55) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634b08:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa55) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x2643) = 0;
  *(undefined1 *)((long)param_1 + 0x3101) = 0;
  *(undefined1 *)((long)param_1 + 0x2869) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634b88;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xacd) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634b88:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xacd) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634bf4;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa2) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634bf4:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xaa2) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (((uVar5 = (uint)uVar9, (uVar5 - 0xe & 0xff) < 0x4c && (0x18 < uVar5)) &&
           ((uVar5 < 0x2c || (uVar5 - 0x42 < 0xc))))) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa2) = 4;
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634c68;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634c68:
  *(undefined1 *)(param_1 + 0x4d2) = 0;
  *(undefined1 *)((long)param_1 + 0x314e) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x28b6) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634cac;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xabe) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634cac:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xabe) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634d14;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xb0b) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634d14:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634d50;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xb11) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634d50:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634d88;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xb0c) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634d88:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa94) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xacc) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa97) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634e50;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa2a) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634e50:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634e88;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa2b) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634e88:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xab0) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634ef4;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xab0) = 1;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634ef4:
  pbVar10 = &DAT_012113a1;
  *(undefined1 *)((long)param_1 + 0x100f) = 0;
  *(undefined1 *)((long)param_1 + 0x1122) = 4;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xaad) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xab1) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00634f9c;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xab1) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00634f9c:
  pbVar10 = &DAT_012113a1;
  *(undefined1 *)(param_1 + 0x202) = 0;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa96) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa99) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if (((byte)(bVar1 + 0xa6) < 0x1d) || ((byte)(bVar1 - 8) < 6)) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xad1) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 0x30;
  pbVar10 = &DAT_012112c1;
  do {
    if (((int)uVar9 - 0x5aU & 0xff) < 0x1d) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xad1) = 4;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006350b8;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa72) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006350b8:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa72) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar5 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    if ((uVar5 - 0x5a & 0xff) < 0x1d) {
      switch(uVar5) {
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        break;
      default:
        *(undefined1 *)((long)param_1 + (ulong)uVar5 * 0x113 + 0xa72) = 4;
      }
    }
    uVar5 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (uVar5 != 0);
  uVar9 = 3;
  *(undefined1 *)(param_1 + 0xd64) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635178;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xadd) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635178:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xadd) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar5 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    if ((uVar5 - 0x5a & 0xff) < 0x1d) {
      switch(uVar5) {
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        break;
      default:
        *(undefined1 *)((long)param_1 + (ulong)uVar5 * 0x113 + 0xadd) = 4;
      }
    }
    uVar5 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (uVar5 != 0);
  *(undefined1 *)((long)param_1 + 0x6b8b) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635234;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa75) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635234:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa75) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006352a4;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xae2) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006352a4:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xae2) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar5 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    if ((uVar5 - 0x5a & 0xff) < 0x1d) {
      switch(uVar5) {
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        break;
      default:
        *(undefined1 *)((long)param_1 + (ulong)uVar5 * 0x113 + 0xae2) = 4;
      }
    }
    uVar5 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (uVar5 != 0);
  *(undefined1 *)(param_1 + 0xd72) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635360;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa74) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635360:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa74) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x6b22) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006353d8;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xad0) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006353d8:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xad0) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a0;
  do {
    iVar2 = FUN_005c814c(pbVar10);
    if (iVar2 - 0x41U < 0x40) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xad0) = 2;
    }
    pbVar10 = pbVar10 + 1;
    uVar9 = (ulong)*pbVar10;
  } while (*pbVar10 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635480;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xacb) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635480:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xacb) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006354f0;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac8) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006354f0:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac8) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x6b76) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635564;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac6) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635564:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_0063559c;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac6) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_0063559c:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac6) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac6) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_0063563c;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac7) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_0063563c:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635674;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac7) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635674:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac7) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac7) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635714;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xae1) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635714:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xae1) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar5 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    if ((uVar5 - 0x5a & 0xff) < 0x1d) {
      switch(uVar5) {
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        break;
      default:
        *(undefined1 *)((long)param_1 + (ulong)uVar5 * 0x113 + 0xae1) = 4;
      }
    }
    uVar5 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (uVar5 != 0);
  *(undefined1 *)((long)param_1 + 0x6b8f) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006357d4;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa73) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006357d4:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa73) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a0;
  do {
    iVar2 = FUN_005c814c(pbVar10);
    if (iVar2 - 0x41U < 0x40) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa73) = 2;
    }
    pbVar10 = pbVar10 + 1;
    uVar9 = (ulong)*pbVar10;
  } while (*pbVar10 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_0063587c;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xade) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_0063587c:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xade) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar5 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    if ((uVar5 - 0x5a & 0xff) < 0x1d) {
      switch(uVar5) {
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        break;
      default:
        *(undefined1 *)((long)param_1 + (ulong)uVar5 * 0x113 + 0xade) = 4;
      }
    }
    uVar5 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (uVar5 != 0);
  *(undefined1 *)((long)param_1 + 0x6b8c) = 0;
  pbVar10 = &DAT_012113a1;
  *(undefined1 *)((long)param_1 + 0x109e) = 0;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa95) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaea) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  lVar8 = 0;
  *(ushort *)((long)param_1 + 0x9724) = *(ushort *)((long)param_1 + 0x9724) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9726) = *(ushort *)((long)param_1 + 0x9726) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x981c) = *(ushort *)((long)param_1 + 0x981c) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x981e) = *(ushort *)((long)param_1 + 0x981e) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9914) = *(ushort *)((long)param_1 + 0x9914) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9916) = *(ushort *)((long)param_1 + 0x9916) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9a0c) = *(ushort *)((long)param_1 + 0x9a0c) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9a0e) = *(ushort *)((long)param_1 + 0x9a0e) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9b04) = *(ushort *)((long)param_1 + 0x9b04) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9b06) = *(ushort *)((long)param_1 + 0x9b06) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9bfc) = *(ushort *)((long)param_1 + 0x9bfc) & 0xff0f | 0x20;
  *(ushort *)((long)param_1 + 0x9bfe) = *(ushort *)((long)param_1 + 0x9bfe) & 0xff0f | 0x20;
  do {
    uVar9 = 0x5a;
    bVar1 = (&DAT_01211320)[lVar8];
    do {
      lVar4 = (ulong)bVar1 + uVar9 * 0x7c;
      uVar5 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar5;
      *(ushort *)((long)param_1 + lVar4 * 2 + 0x8f54) =
           *(ushort *)((long)param_1 + lVar4 * 2 + 0x8f54) & 0xff0f | 0x40;
    } while (uVar5 != 0x77);
    iVar2 = (int)lVar8;
    lVar8 = lVar8 + 1;
  } while ((&DAT_01211320)[iVar2 + 1] != '\0');
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635aac;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa57) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635aac:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa57) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x2645) = 0;
  *(undefined1 *)((long)param_1 + 0x3103) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x286b) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635b20;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa8f) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635b20:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa8f) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x6b3d) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635b94;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa3) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635b94:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xaa3) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x2691) = 0;
  *(undefined1 *)((long)param_1 + 0x314f) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x28b7) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635c0c;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xab7) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635c0c:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635c48;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xab7) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635c48:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xab7) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x26a5) = 4;
  *(undefined1 *)((long)param_1 + 0x3163) = 4;
  pbVar10 = &DAT_012113a1;
  *(undefined1 *)((long)param_1 + 0x6b65) = 4;
  *(undefined1 *)((long)param_1 + 0x28cb) = 4;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa9b) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 + 0xa6) < 0x1d) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa9b) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xab6) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa9) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaaa) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  *(undefined1 *)(param_1 + 0x201) = 0;
  *(undefined1 *)((long)param_1 + 0x1009) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x111b) = 0;
  *(undefined1 *)((long)param_1 + 0x111c) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xab4) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar5 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < (uVar5 - 2 & 0xff)) {
      bVar1 = *pbVar10;
      uVar5 = (uint)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635dcc;
    }
    *(undefined1 *)((long)param_1 + (ulong)uVar5 * 0x113 + 0xab5) = 4;
    uVar5 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (uVar5 != 0);
LAB_00635dcc:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635e08;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xab5) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635e08:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xab5) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x3161) = 0;
  *(undefined1 *)((long)param_1 + 0x6b63) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x26a3) = 0;
  *(undefined1 *)((long)param_1 + 0x28c9) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635e88;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa58) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635e88:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa58) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa5e) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar5 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < (uVar5 - 2 & 0xff)) {
      bVar1 = *pbVar10;
      uVar5 = (uint)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635f14;
    }
    *(undefined1 *)((long)param_1 + (ulong)uVar5 * 0x113 + 0xabc) = 0;
    uVar5 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (uVar5 != 0);
LAB_00635f14:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xabc) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)(param_1 + 0x62d) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635f80;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xabd) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635f80:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xabd) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x3169) = 0;
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00635fec;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac2) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00635fec:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00636024;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac2) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00636024:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac2) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x316e) = 0;
  *(undefined1 *)(param_1 + 0x4d6) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x27c3) = 0;
  *(undefined1 *)((long)param_1 + 0x28d6) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006360a4;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa5a) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006360a4:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa5a) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaeb) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 6;
  pbVar10 = &DAT_01211342;
  do {
    *(undefined1 *)((long)param_1 + (ulong)pbVar10[-1] + uVar9 * 0x7c + 0x10774) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 2;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00636160;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa6) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00636160:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xaa6) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x2694) = 0;
  *(undefined1 *)((long)param_1 + 0x3152) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x28ba) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006361d4;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac0) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006361d4:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac0) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_0063623c;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa7) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_0063623c:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xaa7) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x2695) = 0;
  *(undefined1 *)((long)param_1 + 0x3153) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x28bb) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006362b0;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa8) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006362b0:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xaa8) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x2696) = 0;
  *(undefined1 *)((long)param_1 + 0x3154) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x28bc) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00636328;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa56) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00636328:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa56) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    uVar5 = (uint)uVar9;
    if ((((uVar5 - 0xe & 0xff) < 0x4c) && (0x18 < uVar5)) &&
       ((uVar5 < 0x2c || (uVar5 - 0x42 < 0xc)))) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa56) = 4;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x2644) = 0;
  *(undefined1 *)((long)param_1 + 0x3102) = 0;
  uVar9 = 3;
  *(undefined1 *)((long)param_1 + 0x286a) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    if (0x68 < ((int)uVar9 - 0xeU & 0xff)) {
      *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xabf) = 4;
    }
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xabf) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00636450;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa59) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00636450:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa59) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa5f) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006364d8;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xac1) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006364d8:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xac1) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00636540;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xa5b) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00636540:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa5b) = 2;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xa9a) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_006365e0;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaa4) = 0;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_006365e0:
  pbVar10 = &DAT_012113a1;
  bVar1 = 0x1a;
  do {
    if ((byte)(bVar1 - 0xe) < 0x4c) {
      *(undefined1 *)((long)param_1 + (ulong)bVar1 * 0x113 + 0xaa4) = 4;
    }
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0x2692) = 0;
  *(undefined1 *)(param_1 + 0x62a) = 0;
  uVar9 = 3;
  *(undefined1 *)(param_1 + 0x517) = 0;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 2U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00636658;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaf1) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00636658:
  uVar9 = 3;
  pbVar10 = &DAT_012113a1;
  do {
    while (5 < ((int)uVar9 - 8U & 0xff)) {
      bVar1 = *pbVar10;
      uVar9 = (ulong)bVar1;
      pbVar10 = pbVar10 + 1;
      if (bVar1 == 0) goto LAB_00636690;
    }
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xaf1) = 2;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
LAB_00636690:
  uVar9 = 0x30;
  *(undefined1 *)((long)param_1 + 0xc1d) = 4;
  *(undefined1 *)((long)param_1 + 0xc12) = 4;
  *(undefined1 *)(param_1 + 0x182) = 4;
  *(undefined1 *)((long)param_1 + 0xc11) = 4;
  *(undefined1 *)((long)param_1 + 0xc0f) = 4;
  pbVar10 = &DAT_012112c1;
  do {
    *(undefined1 *)((long)param_1 + uVar9 * 0x113 + 0xafc) = 4;
    bVar1 = *pbVar10;
    uVar9 = (ulong)bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  *(undefined1 *)((long)param_1 + 0xc1a) = 0;
  lVar4 = param_1[0x2d4b];
  lVar8 = 5;
  if (*(char *)(lVar4 + 0x490) == '\0') {
    lVar8 = 6;
  }
  *(undefined1 *)((long)param_1 + lVar8 * 0x113 + 0xaec) = 4;
  if (*(char *)(lVar4 + 0x3dd) != '\0') {
    *(undefined1 *)(param_1 + 0x1bb) = 0;
    *(undefined1 *)((long)param_1 + 0x268d) = 0;
    *(undefined1 *)((long)param_1 + 0x28b3) = 0;
    *(undefined1 *)((long)param_1 + 0xeeb) = 0;
    *(undefined1 *)((long)param_1 + 0x314b) = 0;
    *(undefined1 *)((long)param_1 + 0xffe) = 0;
    *(undefined1 *)((long)param_1 + 0x1111) = 0;
    *(undefined1 *)((long)param_1 + 0xdda) = 0;
    *(undefined1 *)((long)param_1 + 0x268f) = 0;
    *(undefined1 *)((long)param_1 + 0x28b5) = 0;
    *(undefined1 *)((long)param_1 + 0xeed) = 0;
    *(undefined1 *)((long)param_1 + 0x314d) = 0;
    *(undefined1 *)(param_1 + 0x200) = 0;
    *(undefined1 *)((long)param_1 + 0x1113) = 0;
    *(undefined1 *)((long)param_1 + 0xdd7) = 0;
    *(undefined1 *)((long)param_1 + 0x268c) = 0;
    *(undefined1 *)((long)param_1 + 0x28b2) = 0;
    *(undefined1 *)((long)param_1 + 0xeea) = 0;
    *(undefined1 *)((long)param_1 + 0x314a) = 0;
    *(undefined1 *)((long)param_1 + 0xffd) = 0;
    *(undefined1 *)(param_1 + 0x222) = 0;
    *(undefined1 *)((long)param_1 + 0xdd9) = 0;
    *(undefined1 *)((long)param_1 + 0x268e) = 0;
    *(undefined1 *)((long)param_1 + 0x28b4) = 0;
    *(undefined1 *)((long)param_1 + 0xeec) = 0;
    *(undefined1 *)((long)param_1 + 0x314c) = 0;
    *(undefined1 *)((long)param_1 + 0xfff) = 0;
    *(undefined1 *)((long)param_1 + 0x1112) = 0;
  }
  pcVar6 = *(code **)(*(long *)(lVar4 + 0x308) + 0x70);
  if (pcVar6 == (code *)&LAB_005c41dc) {
    uVar7 = *(undefined8 *)(lVar4 + 0x498);
  }
  else {
    uVar7 = (*pcVar6)(lVar4 + 0x308);
  }
  uVar3 = FUN_005bd27c(uVar7);
  *(undefined4 *)(param_1 + 0xd) = uVar3;
  *(byte *)((long)param_1 + 0x14c72) = *(byte *)((long)param_1 + 0x14c72) | 0x60;
  *(byte *)((long)param_1 + 0x14c76) = *(byte *)((long)param_1 + 0x14c76) | 4;
  *(byte *)((long)param_1 + 0x14c7c) = *(byte *)((long)param_1 + 0x14c7c) | 0x1c;
  *(byte *)((long)param_1 + 0x14c7f) = *(byte *)((long)param_1 + 0x14c7f) | 0xb0;
  *(byte *)((long)param_1 + 0x14c6d) = *(byte *)((long)param_1 + 0x14c6d) | 8;
  *(byte *)((long)param_1 + 0x14c7a) = *(byte *)((long)param_1 + 0x14c7a) | 0x50;
  *(byte *)((long)param_1 + 0x14c7e) = *(byte *)((long)param_1 + 0x14c7e) | 0x90;
  *(byte *)((long)param_1 + 0x14c86) = *(byte *)((long)param_1 + 0x14c86) | 1;
  *(byte *)(param_1 + 0x2990) = *(byte *)(param_1 + 0x2990) | 7;
  *(byte *)((long)param_1 + 0x14c7b) = *(byte *)((long)param_1 + 0x14c7b) | 4;
  *(byte *)((long)param_1 + 0x14c81) = *(byte *)((long)param_1 + 0x14c81) | 0x19;
  FUN_00b2b044(param_1,1);
  return;
}

