// 功能：功能未能确认；可见对 std::string::_M_leak_hard 的调用。
// rea decompile_all
// name: FUN_008638f8
// address: 0x8638f8
// body: available
// range: 0x8638f8-0x863c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008638f8(undefined8 param_1,long param_2,ulong param_3,string *param_4,long param_5,
                 undefined8 param_6)

{
  char cVar1;
  short sVar2;
  short sVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  long local_30;
  ulong local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [12];
  undefined4 uStack_4;
  
  pcVar8 = *(char **)param_4;
  if (1 < *(ulong *)(pcVar8 + -0x18)) {
    return;
  }
  local_30 = param_2;
  local_28 = param_3;
  if (-1 < *(int *)(pcVar8 + -8)) {
    std::string::_M_leak_hard(param_4);
    pcVar8 = *(char **)param_4;
  }
  cVar1 = *pcVar8;
  switch(cVar1) {
  case 'X':
    uVar7 = (uint)*(short *)(local_30 + 0x18);
    if (uVar7 == 5) {
      plVar5 = *(long **)(param_5 + 8);
      if (plVar5 == *(long **)(param_5 + 0x10)) {
        FUN_008625a8(param_5,&local_30);
        return;
      }
      lVar12 = 0;
      if (plVar5 != (long *)0x0) {
        *plVar5 = local_30;
        plVar5[1] = local_28;
        lVar12 = *(long *)(param_5 + 8);
      }
      *(long *)(param_5 + 8) = lVar12 + 0x10;
      return;
    }
    break;
  default:
    goto switchD_00863974_caseD_59;
  case 'i':
  case 'n':
  case 's':
    uVar7 = (uint)*(short *)(local_30 + 0x18);
  }
  if ((uVar7 == 10) || (lVar12 = 0, uVar7 == 0x21)) {
    lVar12 = local_30;
  }
  if ((((uVar7 & 0xffff) - 0xc & 0xffff) < 2) || (((uVar7 & 0xffff) - 0x23 & 0xffff) < 2)) {
    if (uVar7 == 0x35) goto LAB_00863b68;
    if (cVar1 == 'n') {
      return;
    }
    lVar4 = *(long *)(local_30 + 0x58);
    lVar6 = local_30;
    if (lVar12 != 0) goto LAB_00863a90;
    uVar13 = *(undefined8 *)(local_30 + 0x50);
    local_20 = 0;
    local_18 = 0;
LAB_00863ad4:
    lVar12 = (local_28 & 0xffffffff) * 0x10;
    local_10 = FUN_007d744c(param_6,uVar13,&local_20,
                            *(undefined1 *)(*(long *)(local_30 + 0x28) + lVar12),
                            *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar12 + 8),lVar4,1,0);
  }
  else {
    if (uVar7 == 0x35) {
LAB_00863b68:
      lVar12 = (*(long **)(local_30 + 0x20))[5];
      lVar4 = **(long **)(local_30 + 0x20);
      sVar2 = *(short *)(lVar12 + 0x18);
      sVar3 = *(short *)(lVar4 + 0x18);
      if (((sVar2 != 10) && (sVar2 != 0x21)) ||
         ((lVar6 = lVar4, 1 < (ushort)(sVar3 - 0xcU) && (1 < (ushort)(sVar3 - 0x23U))))) {
        if ((sVar3 != 10) && (sVar3 != 0x21)) {
          return;
        }
        if ((1 < (ushort)(sVar2 - 0xcU)) && (1 < (ushort)(sVar2 - 0x23U))) {
          return;
        }
        lVar6 = lVar12;
        lVar12 = lVar4;
      }
      if (cVar1 == 'n') {
        return;
      }
      lVar4 = *(long *)(lVar6 + 0x58);
LAB_00863a90:
      lVar10 = *(long *)(lVar12 + 0x50);
      if (*(uint *)(lVar10 + 0x20) < 0x41) {
        lVar10 = *(long *)(lVar10 + 0x18);
      }
      else {
        lVar10 = **(long **)(lVar10 + 0x18);
      }
      local_20 = *(long *)(lVar12 + 0x40);
      lVar4 = lVar10 + lVar4;
      uVar13 = *(undefined8 *)(lVar6 + 0x50);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      local_18 = *(undefined4 *)(lVar12 + 0x3c);
      goto LAB_00863ad4;
    }
    if (lVar12 == 0) {
      return;
    }
    if (cVar1 == 's') {
      return;
    }
    lVar4 = *(long *)(lVar12 + 0x50);
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      uVar9 = (ulong)(0x40 - *(uint *)(lVar4 + 0x20));
      lVar4 = (*(long *)(lVar4 + 0x18) << (uVar9 & 0x3f)) >> (uVar9 & 0x3f);
    }
    else {
      lVar4 = **(long **)(lVar4 + 0x18);
    }
    local_20 = *(long *)(lVar12 + 0x40);
    FUN_00620e6c(&local_20);
    local_18 = *(undefined4 *)(lVar12 + 0x3c);
    local_10 = FUN_007e2ee4(param_6,lVar4,&local_20,6,0,1,0);
  }
  puVar11 = *(undefined8 **)(param_5 + 8);
  if (puVar11 == *(undefined8 **)(param_5 + 0x10)) {
    FUN_00832e38(param_5,local_10);
  }
  else {
    lVar12 = 0;
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = local_10._0_8_;
      puVar11[1] = CONCAT44(uStack_4,local_10._8_4_);
      lVar12 = *(long *)(param_5 + 8);
    }
    *(long *)(param_5 + 8) = lVar12 + 0x10;
  }
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
    return;
  }
switchD_00863974_caseD_59:
  return;
}

