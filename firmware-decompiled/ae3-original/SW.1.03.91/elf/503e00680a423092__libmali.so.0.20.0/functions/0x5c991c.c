// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_005c991c
// address: 0x5c991c
// body: available
// range: 0x5c991c-0x5c9d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005c9d00) */
/* WARNING: Removing unreachable block (ram,0x005c9cf0) */

void FUN_005c991c(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  allocator aaStack_10 [8];
  long local_8;
  
  if (*(int *)(param_3 + 8) == 0x31) {
    std::string::string((string *)&local_8,
                        "e-m:e-p:32:32-i8:8-i16:16-i32:32-i64:64-i128:128-n8:16:32:64-p8:32:32",
                        aaStack_10);
  }
  else {
    std::string::string((string *)&local_8,
                        "e-m:e-i8:8-i16:16-i32:32-i64:64-i128:128-n8:16:32:64-p8:32:32",aaStack_10);
  }
  FUN_009e3028(param_1,param_2,local_8,*(undefined8 *)(local_8 + -0x18),param_3,param_4,param_5);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  puVar1 = param_1 + 0x61;
  *param_1 = &PTR_FUN_0139d520;
  FUN_005c49d8(puVar1,param_3,param_4,param_5,param_6,param_7,param_1);
  if (*(int *)(param_3 + 8) == 0x31) {
    std::string::string((string *)&local_8,
                        "e-m:e-p:32:32-i8:8-i16:16-i32:32-i64:64-i128:128-n8:16:32:64-p8:32:32",
                        aaStack_10);
  }
  else {
    std::string::string((string *)&local_8,
                        "e-m:e-i8:8-i16:16-i32:32-i64:64-i128:128-n8:16:32:64-p8:32:32",aaStack_10);
  }
  uVar9 = *(undefined8 *)(local_8 + -0x18);
  param_1[0x9b] = param_1 + 0x9d;
  param_1[0x9e] = param_1 + 0xa0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)((long)param_1 + 0x4e4) = 8;
  *(undefined4 *)(param_1 + 0x9f) = 0;
  *(undefined4 *)((long)param_1 + 0x4fc) = 0x10;
  param_1[0xb1] = param_1 + 0xb3;
  *(undefined4 *)(param_1 + 0xb2) = 0;
  param_1[0xb0] = &DAT_0140e830;
  *(undefined4 *)((long)param_1 + 0x594) = 8;
  param_1[199] = 0;
  param_1[200] = param_1 + 0xca;
  *(undefined4 *)(param_1 + 0xc9) = 0;
  *(undefined4 *)((long)param_1 + 0x64c) = 8;
  FUN_00e9f0d4(param_1 + 0x98,local_8,uVar9);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  param_1[0xcf] = 0;
  param_1[0xce] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  FUN_0069a8bc(param_1 + 0xd2);
  param_1[0xd3] = param_1 + 0x85;
  FUN_005c94b0((string *)&local_8);
  param_1[0xd4] = local_8;
  pvVar5 = operator_new(0x150);
  FUN_005bcf8c(pvVar5,puVar1);
  plVar6 = (long *)param_1[0xce];
  param_1[0xce] = pvVar5;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 8))();
  }
  puVar7 = operator_new(0x28);
  *(undefined4 *)(puVar7 + 1) = 0;
  *(undefined4 *)((long)puVar7 + 0x14) = 0;
  *(undefined4 *)(puVar7 + 2) = 1;
  *(undefined4 *)((long)puVar7 + 0xc) = 0x80;
  *(undefined1 *)(puVar7 + 3) = 1;
  puVar7[4] = puVar1;
  *puVar7 = &PTR_LAB_0139e580;
  plVar6 = (long *)param_1[0xd1];
  param_1[0xd1] = puVar7;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  pvVar5 = operator_new(0x16a60);
  FUN_0063470c(pvVar5,param_1);
  plVar6 = (long *)param_1[0xd0];
  param_1[0xd0] = pvVar5;
  if (plVar6 != (long *)0x0) {
    if (*(code **)(*plVar6 + 0x10) == (code *)&LAB_005c499c) {
      *plVar6 = (long)&PTR_LAB_01385c20;
      std::
      _Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
      ::_M_erase((_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                  *)(plVar6 + 0x2992),(_Rb_tree_node *)plVar6[0x2994]);
      operator_delete((void *)plVar6[3]);
      operator_delete(plVar6);
    }
    else {
      (**(code **)(*plVar6 + 0x10))(plVar6);
    }
  }
  uVar9 = param_1[0xce];
  pvVar5 = operator_new(0x50);
  FUN_006654e0(pvVar5,uVar9,puVar1);
  plVar6 = (long *)param_1[0xcf];
  param_1[0xcf] = pvVar5;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 8))();
  }
  FUN_009e2c90(param_1);
  return;
}

