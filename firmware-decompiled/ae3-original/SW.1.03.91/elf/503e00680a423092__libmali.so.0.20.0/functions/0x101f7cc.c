// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// rea decompile_all
// name: FUN_0101f7cc
// address: 0x101f7cc
// body: available
// range: 0x101f7cc-0x101f9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101f7cc(long *param_1,undefined8 param_2,undefined8 param_3,__off64_t param_4)

{
  size_t sVar1;
  int iVar2;
  long lVar3;
  ssize_t sVar4;
  __off64_t _Var5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  void *pvVar10;
  
  if (*(code **)(*param_1 + 0x40) == (code *)&LAB_0101e864) {
    lVar3 = param_1[8];
  }
  else {
    lVar3 = (**(code **)(*param_1 + 0x40))();
  }
  pvVar10 = (void *)param_1[1];
  uVar8 = param_1[3] - (long)pvVar10;
  lVar3 = lVar3 + uVar8;
  if (pvVar10 != (void *)param_1[3]) {
    param_1[3] = (long)pvVar10;
    if (*(code **)(*param_1 + 0x38) == FUN_0101e8c0) {
      param_1[8] = param_1[8] + uVar8;
      do {
        sVar1 = uVar8;
        if (0x40000000 < uVar8) {
          sVar1 = 0x40000000;
        }
        sVar4 = write(*(int *)((long)param_1 + 0x24),pvVar10,sVar1);
        if (sVar4 < 0) {
          piVar6 = __errno_location();
          iVar2 = *piVar6;
          if ((iVar2 != 0xb) && (iVar2 != 4)) {
            lVar7 = std::generic_category();
            *(int *)(param_1 + 6) = iVar2;
            param_1[7] = lVar7;
            break;
          }
        }
        else {
          uVar8 = uVar8 - sVar4;
          pvVar10 = (void *)((long)pvVar10 + sVar4);
        }
      } while (uVar8 != 0);
    }
    else {
      (**(code **)(*param_1 + 0x38))(param_1,pvVar10,uVar8);
    }
  }
  _Var5 = lseek64(*(int *)((long)param_1 + 0x24),param_4,0);
  param_1[8] = _Var5;
  if (_Var5 == -1) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    lVar7 = std::generic_category();
    *(int *)(param_1 + 6) = iVar2;
    param_1[7] = lVar7;
  }
  FUN_0101f278(param_1,param_2,param_3);
  pvVar9 = (void *)param_1[3];
  pvVar10 = (void *)param_1[1];
  if (pvVar9 != pvVar10) {
    param_1[3] = (long)pvVar10;
    uVar8 = (long)pvVar9 - (long)pvVar10;
    if (*(code **)(*param_1 + 0x38) == FUN_0101e8c0) {
      param_1[8] = param_1[8] + uVar8;
      do {
        sVar1 = uVar8;
        if (0x40000000 < uVar8) {
          sVar1 = 0x40000000;
        }
        sVar4 = write(*(int *)((long)param_1 + 0x24),pvVar10,sVar1);
        if (sVar4 < 0) {
          piVar6 = __errno_location();
          iVar2 = *piVar6;
          if ((iVar2 != 0xb) && (iVar2 != 4)) {
            lVar7 = std::generic_category();
            *(int *)(param_1 + 6) = iVar2;
            param_1[7] = lVar7;
            break;
          }
        }
        else {
          uVar8 = uVar8 - sVar4;
          pvVar10 = (void *)((long)pvVar10 + sVar4);
        }
      } while (uVar8 != 0);
    }
    else {
      (**(code **)(*param_1 + 0x38))(param_1,pvVar10,uVar8);
    }
  }
  _Var5 = lseek64(*(int *)((long)param_1 + 0x24),lVar3,0);
  param_1[8] = _Var5;
  if (_Var5 == -1) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    lVar3 = std::generic_category();
    *(int *)(param_1 + 6) = iVar2;
    param_1[7] = lVar3;
  }
  return;
}

