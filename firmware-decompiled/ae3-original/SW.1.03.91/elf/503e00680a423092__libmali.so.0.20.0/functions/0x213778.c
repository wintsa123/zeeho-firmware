// 功能：功能未能确认；函数体调用了 FUN_00620e6c、FUN_007ca7f0。
// rea decompile_all
// name: FUN_00213778
// address: 0x213778
// body: available
// range: 0x213778-0x213b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00213778(undefined8 *param_1,undefined8 *param_2,long param_3,ulong param_4,long param_5,
            ulong param_6,long param_7)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  ulong in_stack_ffffffffffffff60;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  lVar1 = (param_4 & 0xffffffff) * 0x10;
  local_20 = *(long *)(param_7 + 0x40);
  local_30 = *(undefined1 *)(*(long *)(param_3 + 0x28) + lVar1);
  local_28 = *(undefined8 *)(*(long *)(param_3 + 0x28) + lVar1 + 8);
  FUN_00620e6c(&local_20);
  local_18 = *(undefined4 *)(param_7 + 0x3c);
  if (*(short *)(param_5 + 0x18) == 0x86) {
    if ((*(short *)(**(long **)(param_5 + 0x20) + 0x18) == 0x36) &&
       (puVar5 = *(undefined8 **)(**(long **)(param_5 + 0x20) + 0x20),
       cVar2 = FUN_007ca7f0(*puVar5,puVar5[1]), cVar2 != '\0')) {
      plVar7 = *(long **)(param_5 + 0x20);
      uVar9 = *param_1;
      FUN_007e3d8c(uVar9,0x86,&local_20,CONCAT71(uStack_2f,local_30),local_28,
                   *(undefined8 *)(*(long *)(*plVar7 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(*plVar7 + 0x20) + 0x30),plVar7[6],plVar7[5],plVar7[6],
                   in_stack_ffffffffffffff60 & 0xffffffffffff0000);
      auVar10 = FUN_007e3d8c(uVar9,0x36,&local_20,CONCAT71(uStack_2f,local_30),local_28,param_3,
                             param_4);
      goto LAB_00213880;
    }
  }
  if (*(short *)(param_5 + 0x18) == 0x82) {
    iVar3 = FUN_007d2328(*param_1,**(undefined8 **)(param_5 + 0x20),
                         (*(undefined8 **)(param_5 + 0x20))[1],0);
    local_10 = FUN_0062f260(&local_30);
    iVar4 = FUN_0062f470(local_10);
    if ((iVar3 == iVar4) &&
       (cVar2 = FUN_007ca848(*(undefined8 *)(*(long *)(param_5 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x30)), cVar2 != '\0')) {
      auVar10 = FUN_007e3d8c(*param_1,0x36,&local_20,CONCAT71(uStack_2f,local_30),local_28,param_3,
                             param_4);
      goto LAB_00213880;
    }
  }
  if (*(short *)(param_3 + 0x18) == 0x9c) {
    plVar7 = *(long **)(param_3 + 0x20);
    if ((*(char *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10) != '\x02') ||
       (cVar2 = FUN_00864568(*param_2,0x9c,2,0), cVar2 != '\0')) goto LAB_00213924;
    auVar10 = FUN_007df47c(*param_1,0x9d,&local_20,CONCAT71(uStack_2f,local_30),local_28,*plVar7,
                           plVar7[1],0);
    uVar9 = CONCAT71(uStack_2f,local_30);
    uVar8 = *param_1;
LAB_00213a80:
    auVar10 = FUN_007e3d8c(uVar8,0x36,&local_20,uVar9,local_28,param_5,param_6,uVar8,auVar10,
                           in_stack_ffffffffffffff60 & 0xffffffffffff0000);
  }
  else {
LAB_00213924:
    if (*(short *)(param_5 + 0x18) == 0xa2) {
      puVar5 = *(undefined8 **)(param_5 + 0x20);
      if (*(char *)(puVar5[5] + 0x50) == '\x02') {
        uVar9 = *param_1;
        FUN_007e2ee4(uVar9,1,&local_20,CONCAT71(uStack_2f,local_30),local_28,0,0);
        in_stack_ffffffffffffff60 = in_stack_ffffffffffffff60 & 0xffffffffffff0000;
        auVar10 = FUN_007e3d8c(uVar9,0x82,&local_20,CONCAT71(uStack_2f,local_30),local_28,*puVar5,
                               puVar5[1]);
        uVar8 = *param_1;
        uVar9 = CONCAT71(uStack_2f,local_30);
        param_5 = param_3;
        param_6 = param_4;
        goto LAB_00213a80;
      }
    }
    else if (((*(short *)(param_5 + 0x18) == 0x45) &&
             (cVar2 = FUN_007c8ad4(*(undefined8 *)(*(long *)(param_5 + 0x20) + 0x28),
                                   *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x30)), cVar2 != '\0'
             )) && ((int)param_6 == 0)) {
      puVar5 = *(undefined8 **)(param_5 + 0x20);
      auVar10 = FUN_007e8394(*param_1,0x45,&local_20,*(undefined8 *)(param_5 + 0x28),
                             *(undefined2 *)(param_5 + 0x3a),param_3,param_4,puVar5,*puVar5,
                             puVar5[1],puVar5[10],puVar5[0xb]);
      goto LAB_00213880;
    }
    uVar9 = *param_2;
    cVar2 = FUN_007f5ac4(uVar9,0x45,CONCAT71(uStack_2f,local_30),local_28);
    if ((cVar2 == '\0') || (auVar10 = FUN_00867340(uVar9,param_5,param_6), auVar10._0_8_ == 0)) {
      auVar10 = ZEXT816(0);
    }
    else {
      lVar6 = *(long *)(auVar10._0_8_ + 0x28);
      lVar1 = (auVar10._8_8_ & 0xffffffff) * 0x10;
      auVar10 = FUN_007d44b0(*param_1,CONCAT71(uStack_2f,local_30),local_28,
                             *(undefined1 *)(lVar6 + lVar1),*(undefined8 *)(lVar6 + lVar1 + 8));
      uVar9 = *param_1;
      FUN_007e2ee4(uVar9,0,&local_20,CONCAT71(uStack_2f,local_30),local_28,0,0);
      auVar10 = FUN_007e8394(uVar9,0x45,&local_20,auVar10._0_8_,auVar10._8_8_,param_3,param_4);
    }
  }
LAB_00213880:
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar10;
}

