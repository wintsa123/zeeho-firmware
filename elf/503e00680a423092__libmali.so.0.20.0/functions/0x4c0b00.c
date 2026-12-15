// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar6 偏移 0x98 处的操作。
// rea decompile_all
// name: thunk_FUN_004d0fa0
// address: 0x4c0b00
// body: available
// range: 0x4c0b00-0x4c0b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_004d0fa0(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                       undefined8 param_5,int param_6,long param_7)

{
  long lVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar4 = FUN_0050b4a0(param_3);
  lVar6 = FUN_004c8f40(param_2,0x4f,param_3);
  if (lVar6 == 0) {
    return 0;
  }
  *(undefined8 *)(lVar6 + 0x98) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0xa0) = 0xffffffffffffffff;
  if (uVar4 == 0) goto LAB_004d11b8;
  if ((char)param_4 == -1) {
    if ((uVar4 < 2) || (*(char *)(lVar6 + 0x99) == -1)) {
      *(undefined1 *)(lVar6 + 0x98) = 0;
      goto LAB_004d1018;
    }
    *(char *)(lVar6 + 0x98) = *(char *)(lVar6 + 0x99);
  }
  else {
    *(char *)(lVar6 + 0x98) = (char)param_4;
LAB_004d1018:
    if (uVar4 < 2) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_4 >> 8);
  if (cVar3 == -1) {
    cVar3 = *(char *)(lVar6 + 0x98);
  }
  *(char *)(lVar6 + 0x99) = cVar3;
  if (uVar4 < 3) goto LAB_004d11b8;
  cVar3 = (char)((ulong)param_4 >> 0x10);
  if (cVar3 == -1) {
    if ((uVar4 == 3) || (*(char *)(lVar6 + 0x9b) == -1)) {
      *(undefined1 *)(lVar6 + 0x9a) = 0;
      goto LAB_004d1050;
    }
    *(char *)(lVar6 + 0x9a) = *(char *)(lVar6 + 0x9b);
  }
  else {
    *(char *)(lVar6 + 0x9a) = cVar3;
LAB_004d1050:
    if (uVar4 == 3) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_4 >> 0x18);
  if (cVar3 == -1) {
    cVar3 = *(char *)(lVar6 + 0x9a);
  }
  *(char *)(lVar6 + 0x9b) = cVar3;
  if (uVar4 < 5) goto LAB_004d11b8;
  cVar3 = (char)((ulong)param_4 >> 0x20);
  if (cVar3 == -1) {
    if ((uVar4 == 5) || (*(char *)(lVar6 + 0x9d) == -1)) {
      *(undefined1 *)(lVar6 + 0x9c) = 0;
      goto LAB_004d1088;
    }
    *(char *)(lVar6 + 0x9c) = *(char *)(lVar6 + 0x9d);
  }
  else {
    *(char *)(lVar6 + 0x9c) = cVar3;
LAB_004d1088:
    if (uVar4 == 5) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_4 >> 0x28);
  if (cVar3 == -1) {
    cVar3 = *(char *)(lVar6 + 0x9c);
  }
  *(char *)(lVar6 + 0x9d) = cVar3;
  if (uVar4 < 7) goto LAB_004d11b8;
  cVar3 = (char)((ulong)param_4 >> 0x30);
  if (cVar3 == -1) {
    if ((uVar4 == 7) || (*(char *)(lVar6 + 0x9f) == -1)) {
      *(undefined1 *)(lVar6 + 0x9e) = 0;
      goto LAB_004d10c0;
    }
    *(char *)(lVar6 + 0x9e) = *(char *)(lVar6 + 0x9f);
  }
  else {
    *(char *)(lVar6 + 0x9e) = cVar3;
LAB_004d10c0:
    if (uVar4 == 7) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_4 >> 0x38);
  if (cVar3 == -1) {
    *(undefined1 *)(lVar6 + 0x9f) = *(undefined1 *)(lVar6 + 0x9e);
  }
  else {
    *(char *)(lVar6 + 0x9f) = cVar3;
  }
  if (uVar4 < 9) goto LAB_004d11b8;
  if ((char)param_5 == -1) {
    if ((uVar4 == 9) || (*(char *)(lVar6 + 0xa1) == -1)) {
      *(undefined1 *)(lVar6 + 0xa0) = 0;
      goto LAB_004d10f4;
    }
    *(char *)(lVar6 + 0xa0) = *(char *)(lVar6 + 0xa1);
  }
  else {
    *(char *)(lVar6 + 0xa0) = (char)param_5;
LAB_004d10f4:
    if (uVar4 == 9) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_5 >> 8);
  if (cVar3 == -1) {
    cVar3 = *(char *)(lVar6 + 0xa0);
  }
  *(char *)(lVar6 + 0xa1) = cVar3;
  if (uVar4 < 0xb) goto LAB_004d11b8;
  cVar3 = (char)((ulong)param_5 >> 0x10);
  if (cVar3 == -1) {
    if ((uVar4 == 0xb) || (*(char *)(lVar6 + 0xa3) == -1)) {
      *(undefined1 *)(lVar6 + 0xa2) = 0;
      goto LAB_004d112c;
    }
    *(char *)(lVar6 + 0xa2) = *(char *)(lVar6 + 0xa3);
  }
  else {
    *(char *)(lVar6 + 0xa2) = cVar3;
LAB_004d112c:
    if (uVar4 == 0xb) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_5 >> 0x18);
  if (cVar3 == -1) {
    cVar3 = *(char *)(lVar6 + 0xa2);
  }
  *(char *)(lVar6 + 0xa3) = cVar3;
  if (uVar4 < 0xd) goto LAB_004d11b8;
  cVar3 = (char)((ulong)param_5 >> 0x20);
  if (cVar3 == -1) {
    if ((uVar4 == 0xd) || (*(char *)(lVar6 + 0xa5) == -1)) {
      *(undefined1 *)(lVar6 + 0xa4) = 0;
      goto LAB_004d1164;
    }
    *(char *)(lVar6 + 0xa4) = *(char *)(lVar6 + 0xa5);
  }
  else {
    *(char *)(lVar6 + 0xa4) = cVar3;
LAB_004d1164:
    if (uVar4 == 0xd) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_5 >> 0x28);
  if (cVar3 == -1) {
    cVar3 = *(char *)(lVar6 + 0xa4);
  }
  *(char *)(lVar6 + 0xa5) = cVar3;
  if (uVar4 < 0xf) goto LAB_004d11b8;
  cVar3 = (char)((ulong)param_5 >> 0x30);
  if (cVar3 == -1) {
    if ((uVar4 == 0xf) || (*(char *)(lVar6 + 0xa7) == -1)) {
      *(undefined1 *)(lVar6 + 0xa6) = 0;
      goto LAB_004d119c;
    }
    *(char *)(lVar6 + 0xa6) = *(char *)(lVar6 + 0xa7);
  }
  else {
    *(char *)(lVar6 + 0xa6) = cVar3;
LAB_004d119c:
    if (uVar4 == 0xf) goto LAB_004d11b8;
  }
  cVar3 = (char)((ulong)param_5 >> 0x38);
  if (cVar3 == -1) {
    *(undefined1 *)(lVar6 + 0xa7) = *(undefined1 *)(lVar6 + 0xa6);
  }
  else {
    *(char *)(lVar6 + 0xa7) = cVar3;
  }
LAB_004d11b8:
  if (param_6 != 0) {
    uVar8 = 0;
    do {
      lVar1 = uVar8 * 8;
      uVar7 = uVar8 & 0xffffffff;
      uVar8 = uVar8 + 1;
      iVar5 = FUN_004d0e60(lVar6,uVar7,*(undefined8 *)(param_7 + lVar1));
      if (iVar5 == 0) {
        return 0;
      }
    } while (uVar8 != (ulong)(param_6 - 1) + 1);
  }
  uVar2 = *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428);
  *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = 1;
  if ((((*(char *)(param_1 + 0x94) == '\0') && (cVar3 = FUN_004aebe0(param_1,8), cVar3 != '\0')) &&
      (cVar3 = FUN_004aebe0(param_1,2), cVar3 == '\0')) &&
     (lVar6 = FUN_004b2b80(param_1,lVar6), lVar6 == 0)) {
    return 0;
  }
  *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = uVar2;
  return lVar6;
}

