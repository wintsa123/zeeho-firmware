// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00ed4cf4
// address: 0xed4cf4
// body: available
// range: 0xed4cf4-0xed521b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ed4cf4(undefined4 param_1,long *param_2,long param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  lVar16 = *param_2;
  cVar6 = *(char *)(lVar16 + 8);
  bVar1 = cVar6 != '\f';
  bVar2 = cVar6 != '\0';
  bVar3 = bVar1 && bVar2;
  if (!bVar1 || !bVar2) {
    return bVar3;
  }
  bVar7 = *(byte *)(param_3 + 8);
  if (((bVar7 != 0xc && bVar7 != 0) <= ((byte)(cVar6 - 0xdU) < 2)) ||
     (uVar12 = (uint)bVar7, uVar12 - 0xd < 2)) {
switchD_00ed4dc4_default:
    return false;
  }
  iVar10 = 0;
  uVar8 = FUN_00f04d88(lVar16);
  uVar9 = FUN_00f04d88(param_3);
  if (cVar6 == '\x10') {
    iVar10 = *(int *)(lVar16 + 0x20);
  }
  iVar11 = 0;
  if (uVar12 == 0x10) {
    iVar11 = *(int *)(param_3 + 0x20);
  }
  switch(param_1) {
  case 0x25:
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar16 + 0x10) + 8);
    }
    if (cVar6 != '\v') {
      return false;
    }
    if (bVar7 == 0x10) {
      bVar7 = *(byte *)(**(long **)(param_3 + 0x10) + 8);
    }
    if (bVar7 != 0xb) {
      return false;
    }
    goto LAB_00ed4f68;
  case 0x26:
  case 0x27:
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar16 + 0x10) + 8);
    }
    if (cVar6 != '\v') {
      return false;
    }
    if (bVar7 == 0x10) {
      bVar7 = *(byte *)(**(long **)(param_3 + 0x10) + 8);
    }
    if (bVar7 != 0xb) {
      return false;
    }
    goto LAB_00ed4ec4;
  case 0x28:
  case 0x29:
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar16 + 0x10) + 8);
    }
    if (5 < (byte)(cVar6 - 1U)) {
      return false;
    }
    if (bVar7 == 0x10) {
      bVar7 = *(byte *)(**(long **)(param_3 + 0x10) + 8);
    }
    bVar3 = bVar7 == 0xb && iVar10 == iVar11;
    break;
  case 0x2a:
  case 0x2b:
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar16 + 0x10) + 8);
    }
    bVar3 = false;
    if (cVar6 == '\v') {
      bVar7 = FUN_00c897c0(param_3);
      bVar3 = (bool)(bVar7 & iVar10 == iVar11);
    }
    break;
  case 0x2c:
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar16 + 0x10) + 8);
    }
    if (5 < (byte)(cVar6 - 1U)) {
      return false;
    }
    cVar6 = FUN_00c897c0(param_3);
    if (cVar6 == '\0') {
      return false;
    }
LAB_00ed4f68:
    bVar3 = iVar10 == iVar11 && uVar9 < uVar8;
    break;
  case 0x2d:
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar16 + 0x10) + 8);
    }
    if (5 < (byte)(cVar6 - 1U)) {
      return false;
    }
    cVar6 = FUN_00c897c0(param_3);
    if (cVar6 == '\0') {
      return false;
    }
LAB_00ed4ec4:
    bVar3 = iVar10 == iVar11 && uVar8 < uVar9;
    break;
  case 0x2e:
    if ((bVar7 == 0x10) != (cVar6 == '\x10')) {
      return false;
    }
    if (cVar6 == '\x10') {
      if (*(long *)(lVar16 + 0x20) != *(long *)(param_3 + 0x20)) {
        return false;
      }
      if (*(char *)(**(long **)(lVar16 + 0x10) + 8) != '\x0f') {
        return false;
      }
      bVar7 = *(byte *)(**(long **)(param_3 + 0x10) + 8);
    }
    else if (cVar6 != '\x0f') {
      return false;
    }
    bVar3 = bVar7 == 0xb;
    break;
  case 0x2f:
    if ((bVar7 == 0x10) != (cVar6 == '\x10')) {
      return false;
    }
    if (cVar6 == '\x10') {
      if (*(long *)(lVar16 + 0x20) != *(long *)(param_3 + 0x20)) {
        return false;
      }
      if (*(char *)(**(long **)(lVar16 + 0x10) + 8) != '\v') {
        return false;
      }
      bVar7 = *(byte *)(**(long **)(param_3 + 0x10) + 8);
    }
    else if (cVar6 != '\v') {
      return false;
    }
    bVar3 = bVar7 == 0xf;
    break;
  case 0x30:
    if (cVar6 == '\x10') {
      lVar14 = **(long **)(lVar16 + 0x10);
      cVar5 = *(char *)(lVar14 + 8);
    }
    else {
      lVar14 = lVar16;
      cVar5 = cVar6;
    }
    bVar4 = cVar5 != '\x0f';
    if (bVar4) {
      lVar14 = 0;
    }
    if (bVar7 == 0x10) {
      lVar15 = **(long **)(param_3 + 0x10);
      bVar13 = *(byte *)(lVar15 + 8);
    }
    else {
      lVar15 = param_3;
      bVar13 = bVar7;
    }
    if (bVar13 != 0xf) {
      if (bVar4 && (bVar1 && bVar2)) {
        iVar10 = FUN_00f04b50(lVar16);
        iVar11 = FUN_00f04b50(param_3);
        return iVar10 == iVar11;
      }
      return false;
    }
    if (bVar4 && bVar3) {
      return false;
    }
    if (*(uint *)(lVar14 + 8) >> 8 != *(uint *)(lVar15 + 8) >> 8) {
      return false;
    }
    if (cVar6 != '\x10') {
      if (bVar7 == 0x10) {
        return *(long *)(param_3 + 0x20) == 1;
      }
      return bVar3;
    }
    if (bVar7 != 0x10) {
      return *(long *)(lVar16 + 0x20) == 1;
    }
    goto LAB_00ed4e24;
  case 0x31:
    if (cVar6 == '\x10') {
      lVar14 = **(long **)(lVar16 + 0x10);
      cVar5 = *(char *)(lVar14 + 8);
    }
    else {
      lVar14 = lVar16;
      cVar5 = cVar6;
    }
    if (cVar5 != '\x0f') {
      return false;
    }
    if (uVar12 == 0x10) {
      lVar15 = **(long **)(param_3 + 0x10);
      uVar12 = (uint)*(byte *)(lVar15 + 8);
    }
    else {
      lVar15 = param_3;
    }
    if (uVar12 != 0xf) {
      return false;
    }
    if (*(uint *)(lVar14 + 8) >> 8 == *(uint *)(lVar15 + 8) >> 8) {
      return false;
    }
    if (cVar6 != '\x10') {
      return bVar3;
    }
    if (bVar7 != 0x10) {
      return false;
    }
LAB_00ed4e24:
    bVar3 = *(long *)(lVar16 + 0x20) == *(long *)(param_3 + 0x20);
    break;
  default:
    goto switchD_00ed4dc4_default;
  }
  return bVar3;
}

