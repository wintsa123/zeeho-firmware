// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ee4424
// address: 0xee4424
// body: available
// range: 0xee4424-0xee4603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ee4424(long param_1,long *param_2)

{
  char cVar1;
  size_t __n;
  long *plVar2;
  undefined8 uVar3;
  ulong __n_00;
  char *__s;
  long lVar4;
  undefined1 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_a0 [128];
  
  if ((*(long *)(param_1 + 0x18) == 0) && (*(long *)(param_1 + 0x20) == 0)) {
    FUN_005debd0(param_2,"Releasing pass \'");
  }
  else {
    FUN_005debd0(param_2,"Running pass \'");
  }
  auVar6 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))(*(long **)(param_1 + 0x10));
  __n_00 = auVar6._8_8_;
  if ((ulong)(param_2[2] - param_2[3]) < __n_00) {
    plVar2 = (long *)FUN_0101f278(param_2,auVar6._0_8_,__n_00);
  }
  else {
    plVar2 = param_2;
    if (__n_00 != 0) {
      memcpy((void *)param_2[3],auVar6._0_8_,__n_00);
      param_2[3] = param_2[3] + __n_00;
    }
  }
  FUN_005debd0(plVar2,"\'");
  if (*(long *)(param_1 + 0x20) == 0) {
    if (*(long *)(param_1 + 0x18) == 0) {
      plVar2 = (long *)param_2[3];
      if (plVar2 < (long *)param_2[2]) {
        param_2[3] = (long)((long)plVar2 + 1);
        *(undefined1 *)plVar2 = 10;
        return plVar2;
      }
      puVar5 = (undefined1 *)param_2[3];
      if ((undefined1 *)param_2[2] <= puVar5) {
        lVar4 = param_2[1];
        if (lVar4 == 0) {
          if ((int)param_2[4] == 0) {
            (**(code **)(*param_2 + 0x38))(param_2,auStack_a0 + 0x9f,1);
            return param_2;
          }
          FUN_0101eef0();
          plVar2 = (long *)FUN_0101f140(param_2,10);
          return plVar2;
        }
        param_2[3] = lVar4;
        (**(code **)(*param_2 + 0x38))(param_2,lVar4,(long)puVar5 - lVar4);
        puVar5 = (undefined1 *)param_2[3];
      }
      param_2[3] = (long)(puVar5 + 1);
      *puVar5 = 10;
      return param_2;
    }
    FUN_005debd0(param_2," on ");
    cVar1 = *(char *)(*(long *)(param_1 + 0x18) + 0x10);
    if (cVar1 == '\0') {
      FUN_005debd0(param_2,"function");
    }
    else if (cVar1 == '\x12') {
      FUN_005debd0(param_2,"basic block");
    }
    else {
      FUN_005debd0(param_2,"value");
    }
    FUN_005debd0(param_2," \'");
    FUN_00e6dc0c(*(undefined8 *)(param_1 + 0x18),param_2,0,*(undefined8 *)(param_1 + 0x20));
    __s = "\'\n";
  }
  else {
    uVar3 = FUN_005debd0(param_2," on module \'");
    lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
    param_2 = (long *)FUN_0101f278(uVar3,lVar4,*(undefined8 *)(lVar4 + -0x18));
    __s = "\'.\n";
  }
  if (__s != (char *)0x0) {
    __n = strlen(__s);
    if ((ulong)(param_2[2] - param_2[3]) < __n) {
      plVar2 = (long *)FUN_0101f278(param_2,__s,__n);
      return plVar2;
    }
    if (__n != 0) {
      memcpy((void *)param_2[3],__s,__n);
      param_2[3] = param_2[3] + __n;
      return param_2;
    }
  }
  return param_2;
}

