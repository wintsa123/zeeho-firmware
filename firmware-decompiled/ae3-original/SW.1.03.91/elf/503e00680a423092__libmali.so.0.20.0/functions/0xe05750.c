// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e05750
// address: 0xe05750
// body: available
// range: 0xe05750-0xe0615b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e05750(undefined8 *param_1,int *param_2,long *param_3,long *param_4,uint param_5)

{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  int local_54;
  void *local_50;
  uint local_48;
  long *local_40;
  long *plStack_38;
  undefined8 *local_30;
  int *piStack_28;
  void *local_20;
  uint local_18;
  
  if (2 < param_5) {
    return '\0';
  }
  lVar10 = *param_3;
  bVar1 = false;
  local_40 = param_3;
  plStack_38 = param_4;
  local_30 = param_1;
  piStack_28 = param_2;
  if (*(short *)(lVar10 + 0x18) == 0) {
    lVar12 = *param_4;
    if (*(short *)(lVar12 + 0x18) == 0) {
      FUN_00e9b8cc((short)*param_2,*(undefined8 *)(lVar10 + 0x20),*(undefined8 *)(lVar12 + 0x20),0);
      cVar5 = FUN_00e8e9b0();
      puVar3 = local_30;
      plVar2 = plStack_38;
      plVar13 = local_40;
      if (cVar5 != '\0') {
        FUN_00ec4f80(*local_30);
        uVar11 = FUN_00e95738();
        lVar10 = FUN_00de9978(puVar3,uVar11);
        *plVar2 = lVar10;
        *plVar13 = lVar10;
        *piStack_28 = 0x21;
        return cVar5;
      }
      cVar5 = '\x01';
      goto LAB_00e05864;
    }
    *param_3 = lVar12;
    bVar1 = true;
    *param_4 = lVar10;
    iVar7 = FUN_00ed61b8(*param_2);
    *param_2 = iVar7;
  }
  lVar10 = *param_4;
  sVar6 = *(short *)(lVar10 + 0x18);
  if (sVar6 == 7) {
    lVar10 = *(long *)(lVar10 + 0x30);
    iVar7 = FUN_00df2a74(param_1,*param_3,lVar10);
    if ((iVar7 == 1) &&
       (iVar7 = FUN_00df32d4(param_1,*param_3,**(undefined8 **)(lVar10 + 0x20)), iVar7 == 2)) {
      lVar10 = *param_3;
      *param_3 = *param_4;
      *param_4 = lVar10;
      iVar7 = FUN_00ed61b8(*param_2);
      *param_2 = iVar7;
      lVar10 = *param_4;
      sVar6 = *(short *)(lVar10 + 0x18);
      bVar1 = true;
    }
    else {
      lVar10 = *param_4;
      sVar6 = *(short *)(lVar10 + 0x18);
    }
  }
  if (sVar6 != 0) {
    lVar12 = *param_3;
    goto LAB_00e057f0;
  }
  lVar12 = *(long *)(lVar10 + 0x20);
  uVar9 = *param_2 - 0x20;
  lVar10 = lVar12 + 0x18;
  if (1 < uVar9) {
    FUN_00e87fd8(&local_20,*param_2,lVar10);
    cVar5 = FUN_00e86bf0(&local_20);
    puVar3 = local_30;
    plVar2 = plStack_38;
    plVar13 = local_40;
    if (cVar5 != '\0') {
      FUN_00ec4f80(*local_30);
      uVar11 = FUN_00e95738();
      lVar10 = FUN_00de9978(puVar3,uVar11);
      *plVar2 = lVar10;
      *plVar13 = lVar10;
      *piStack_28 = 0x20;
LAB_00e05984:
      FUN_00bd430c(&local_20);
      return cVar5;
    }
    cVar5 = FUN_00e86c7c(&local_20);
    if (cVar5 != '\0') {
      cVar5 = FUN_00de9b08(&local_40,0);
      goto LAB_00e05984;
    }
    local_48 = 1;
    local_50 = (void *)0x0;
    cVar5 = FUN_00e86758(&local_20,&local_54,&local_50);
    if ((cVar5 == '\0') || (1 < local_54 - 0x20U)) {
      if (local_48 < 0x41) {
        FUN_00bd430c(&local_20);
        uVar9 = *param_2 - 0x20;
      }
      else {
        if (local_50 != (void *)0x0) {
          operator_delete__(local_50);
        }
        FUN_00bd430c(&local_20);
        uVar9 = *param_2 - 0x20;
      }
      goto LAB_00e05a6c;
    }
    *param_2 = local_54;
    lVar10 = FUN_00de9a6c(param_1,&local_50);
    *param_4 = lVar10;
    if ((local_48 < 0x41) || (local_50 == (void *)0x0)) {
      bVar1 = true;
      FUN_00bd430c(&local_20);
      goto switchD_00e05a88_caseD_2;
    }
    operator_delete__(local_50);
    bVar1 = true;
    FUN_00bd430c(&local_20);
    lVar12 = *param_3;
LAB_00e05db4:
    lVar10 = *param_4;
    goto LAB_00e057f0;
  }
LAB_00e05a6c:
  switch(uVar9) {
  case 0:
  case 1:
    uVar9 = *(uint *)(lVar12 + 0x20);
    if (uVar9 < 0x41) {
      bVar4 = *(long *)(lVar12 + 0x18) == 0;
    }
    else {
      uVar8 = FUN_00fd9f6c(lVar10);
      bVar4 = uVar9 == uVar8;
    }
    lVar12 = *param_3;
    if ((bVar4) && (*(short *)(lVar12 + 0x18) == 4)) {
      plVar13 = *(long **)(lVar12 + 0x20);
      lVar10 = *plVar13;
      if ((*(short *)(lVar10 + 0x18) == 5) &&
         (((*(long *)(lVar12 + 0x28) == 2 && (*(long *)(lVar10 + 0x28) == 2)) &&
          (cVar5 = FUN_00de27bc(**(undefined8 **)(lVar10 + 0x20)), cVar5 != '\0')))) {
        bVar1 = true;
        *param_4 = plVar13[1];
        lVar12 = *(long *)(*(long *)(lVar10 + 0x20) + 8);
        *param_3 = lVar12;
        lVar10 = *param_4;
        goto LAB_00e057f0;
      }
    }
    lVar10 = *param_4;
    goto LAB_00e057f0;
  default:
switchD_00e05a88_caseD_2:
    lVar12 = *param_3;
    goto LAB_00e05db4;
  case 3:
    iVar7 = 0x22;
    break;
  case 5:
    iVar7 = 0x24;
    goto LAB_00e05c80;
  case 7:
    iVar7 = 0x26;
    break;
  case 9:
    iVar7 = 0x28;
LAB_00e05c80:
    *param_2 = iVar7;
    local_48 = *(uint *)(lVar12 + 0x20);
    if (local_48 < 0x41) {
      local_50 = *(void **)(lVar12 + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_50,lVar10);
    }
    FUN_0084721c(&local_20,&local_50,1);
    goto LAB_00e05cb4;
  }
  *param_2 = iVar7;
  local_48 = *(uint *)(lVar12 + 0x20);
  if (local_48 < 0x41) {
    local_50 = *(void **)(lVar12 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_50,lVar10);
  }
  FUN_00868a74(&local_20,&local_50,1);
LAB_00e05cb4:
  lVar10 = FUN_00de9a6c(param_1,&local_20);
  *param_4 = lVar10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  lVar12 = *param_3;
  bVar1 = true;
  lVar10 = *param_4;
LAB_00e057f0:
  cVar5 = FUN_00de0358(lVar12,lVar10);
  if (cVar5 != '\0') {
    cVar5 = FUN_00ed6340(*param_2);
    if (cVar5 != '\0') {
LAB_00e05864:
      puVar3 = local_30;
      plVar2 = plStack_38;
      plVar13 = local_40;
      FUN_00ec4f80(*local_30);
      uVar11 = FUN_00e95738();
      lVar10 = FUN_00de9978(puVar3,uVar11);
      *plVar2 = lVar10;
      *plVar13 = lVar10;
      *piStack_28 = 0x20;
      return cVar5;
    }
    cVar5 = FUN_00ed6374(*param_2);
    if (cVar5 != '\0') {
      cVar5 = FUN_00de9b08(&local_40,0);
      return cVar5;
    }
  }
  switch(*param_2) {
  case 0x23:
    FUN_00e00d54(&local_20,param_1,*param_4);
    uVar9 = local_18;
    if (local_18 < 0x41) {
      bVar4 = local_20 == (void *)0x0;
    }
    else {
      uVar8 = FUN_00fd9f6c(&local_20);
      bVar4 = uVar9 == uVar8;
      if (local_20 != (void *)0x0) {
        operator_delete__(local_20);
      }
    }
    if (!bVar4) {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,0xffffffffffffffff,1);
      lVar10 = FUN_00e05600(param_1,uVar11,*param_4,0);
      *param_4 = lVar10;
      *param_2 = 0x22;
      goto LAB_00e05814;
    }
    FUN_00e00d34(&local_20,param_1,*param_3);
    cVar5 = FUN_007c3f24(&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar5 == '\0') {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,1,1);
      lVar10 = FUN_00bd42a8(param_1,uVar11,*param_3,2,0);
      *param_3 = lVar10;
      *param_2 = 0x22;
      goto LAB_00e05814;
    }
    break;
  case 0x25:
    FUN_00e00d34(&local_20,param_1,*param_4);
    cVar5 = FUN_007c3f24(&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar5 == '\0') {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,1,1);
      lVar10 = FUN_00bd42a8(param_1,uVar11,*param_4,2,0);
      *param_4 = lVar10;
      *param_2 = 0x24;
      goto LAB_00e05814;
    }
    FUN_00e00d54(&local_20,param_1,*param_3);
    if (local_18 < 0x41) {
      bVar4 = local_20 == (void *)0x0;
    }
    else {
      uVar9 = FUN_00fd9f6c(&local_20);
      bVar4 = local_18 == uVar9;
      if (local_20 != (void *)0x0) {
        operator_delete__(local_20);
      }
    }
    if (!bVar4) {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,0xffffffffffffffff,1);
      lVar10 = FUN_00e05600(param_1,uVar11,*param_3,0);
      *param_3 = lVar10;
      *param_2 = 0x24;
      goto LAB_00e05814;
    }
    break;
  case 0x27:
    FUN_00e00f38(&local_20,param_1,*param_4);
    cVar5 = FUN_00846f50(&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar5 == '\0') {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,0xffffffffffffffff,1);
      lVar10 = FUN_00bd42a8(param_1,uVar11,*param_4,4,0);
      *param_4 = lVar10;
      *param_2 = 0x26;
      goto LAB_00e05814;
    }
    FUN_00e00f58(&local_20,param_1,*param_3);
    cVar5 = FUN_00c57cb8(&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar5 == '\0') {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,1,1);
      lVar10 = FUN_00bd42a8(param_1,uVar11,*param_3,4,0);
      *param_3 = lVar10;
      *param_2 = 0x26;
      goto LAB_00e05814;
    }
    break;
  case 0x29:
    FUN_00e00f58(&local_20,param_1,*param_4);
    cVar5 = FUN_00c57cb8(&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar5 == '\0') {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,1,1);
      lVar10 = FUN_00bd42a8(param_1,uVar11,*param_4,4,0);
      *param_4 = lVar10;
      *param_2 = 0x28;
      goto LAB_00e05814;
    }
    FUN_00e00f38(&local_20,param_1,*param_3);
    cVar5 = FUN_00846f50(&local_20);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (cVar5 == '\0') {
      uVar11 = FUN_00de26a4(*param_4);
      uVar11 = FUN_00de9aa0(param_1,uVar11,0xffffffffffffffff,1);
      lVar10 = FUN_00bd42a8(param_1,uVar11,*param_3,4,0);
      *param_3 = lVar10;
      *param_2 = 0x28;
      goto LAB_00e05814;
    }
  }
  if (!bVar1) {
    return '\0';
  }
LAB_00e05814:
  cVar5 = FUN_00e05750(param_1,param_2,param_3,param_4,param_5 + 1);
  return cVar5;
}

