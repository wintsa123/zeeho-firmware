// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e6cae4
// address: 0xe6cae4
// body: available
// range: 0xe6cae4-0xe6cd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe6cb68 to 0x101f054 FUN_0101f054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe6cb78 to 0xe67954 FUN_00e67954 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe6cc40 to 0xe6cd54 FUN_00e6cd54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe6cca4 to 0xe6c688 FUN_00e6c688 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e6cae4(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  size_t __n;
  long *plVar3;
  undefined1 *puVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined7 uStack_8;
  undefined1 uStack_1;
  
  if ((*(byte *)(param_2 + 0x17) >> 5 & 1) != 0) {
    plVar3 = (long *)FUN_00e67954();
    return plVar3;
  }
  bVar1 = *(byte *)(param_2 + 0x10);
  if ((byte)(bVar1 - 4) < 0xd) {
    plVar3 = (long *)FUN_00e6cd54();
    return plVar3;
  }
  if (bVar1 == 0x14) {
    FUN_005debd0(param_1,&DAT_012b76b8);
    if (*(char *)(param_2 + 0x30) != '\0') {
      FUN_005debd0(param_1,"sideeffect ");
    }
    if (*(char *)(param_2 + 0x31) != '\0') {
      FUN_005debd0(param_1,"alignstack ");
    }
    if (*(int *)(param_2 + 0x34) == 1) {
      FUN_005debd0(param_1,"inteldialect ");
    }
    puVar4 = (undefined1 *)param_1[3];
    if (puVar4 < (undefined1 *)param_1[2]) {
      param_1[3] = (long)(puVar4 + 1);
      *puVar4 = 0x22;
    }
    else {
      FUN_0101f140(param_1,0x22);
    }
    FUN_0100524c(*(long *)(param_2 + 0x18),*(undefined8 *)(*(long *)(param_2 + 0x18) + -0x18),
                 param_1);
    FUN_005debd0(param_1,&UNK_012b76b0);
    FUN_0100524c(*(long *)(param_2 + 0x20),*(undefined8 *)(*(long *)(param_2 + 0x20) + -0x18),
                 param_1);
    plVar3 = (long *)param_1[3];
    if (plVar3 < (long *)param_1[2]) {
      param_1[3] = (long)((long)plVar3 + 1);
      *(undefined1 *)plVar3 = 0x22;
      return plVar3;
    }
    uStack_1 = 0x22;
    puVar4 = (undefined1 *)param_1[3];
    if ((undefined1 *)param_1[2] <= puVar4) {
      lVar5 = param_1[1];
      if (lVar5 == 0) {
        if ((int)param_1[4] == 0) {
          (**(code **)(*param_1 + 0x38))(param_1,&uStack_1,1);
          return param_1;
        }
        FUN_0101eef0();
        plVar3 = (long *)FUN_0101f140(param_1,uStack_1);
        return plVar3;
      }
      param_1[3] = lVar5;
      (**(code **)(*param_1 + 0x38))(param_1,lVar5,(long)puVar4 - lVar5);
      puVar4 = (undefined1 *)param_1[3];
    }
    param_1[3] = (long)(puVar4 + 1);
    *puVar4 = uStack_1;
    return param_1;
  }
  if (bVar1 == 0x13) {
    plVar3 = (long *)FUN_00e6c688(param_1,*(undefined8 *)(param_2 + 0x18));
    return plVar3;
  }
  if (param_4 == 0) {
    pvVar6 = (void *)FUN_00e67e3c(param_2);
    if (pvVar6 == (void *)0x0) goto code_r0x005debe4;
    lVar5 = FUN_00e6855c(param_2);
    if (lVar5 == 0) goto LAB_00e6cd10;
    uVar7 = 0x40;
    iVar2 = FUN_00e6ba0c(pvVar6,lVar5);
LAB_00e6ccf4:
    FUN_00e67ef4(pvVar6);
    operator_delete(pvVar6);
  }
  else {
    if (3 < bVar1) {
      iVar2 = FUN_00e6b940(param_4);
      if (iVar2 != -1) {
        uVar7 = 0x25;
        goto LAB_00e6cb4c;
      }
      pvVar6 = (void *)FUN_00e67e3c(param_2);
      if (pvVar6 == (void *)0x0) goto code_r0x005debe4;
LAB_00e6cd10:
      iVar2 = FUN_00e6b940(pvVar6,param_2);
      uVar7 = 0x25;
      goto LAB_00e6ccf4;
    }
    uVar7 = 0x40;
    iVar2 = FUN_00e6ba0c(param_4);
  }
  if (iVar2 != -1) {
LAB_00e6cb4c:
    uVar7 = FUN_007c4df8(param_1,uVar7);
    plVar3 = (long *)FUN_0101f054(uVar7,(long)iVar2);
    return plVar3;
  }
code_r0x005debe4:
  __n = strlen((char *)&USHORT_01295f70);
  if ((ulong)(param_1[2] - param_1[3]) < __n) {
    plVar3 = (long *)FUN_0101f278(param_1,&USHORT_01295f70,__n);
    return plVar3;
  }
  if (__n == 0) {
    return param_1;
  }
  memcpy((void *)param_1[3],&USHORT_01295f70,__n);
  param_1[3] = param_1[3] + __n;
  return param_1;
}

