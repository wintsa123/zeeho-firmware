// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_01010d90
// address: 0x1010d90
// body: available
// range: 0x1010d90-0x1010fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1010de4 to 0x101f054 FUN_0101f054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010df8 to 0x101f074 FUN_0101f074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010e0c to 0x101f0b4 FUN_0101f0b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010e20 to 0x101f094 FUN_0101f094 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010eb0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010f00 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010f14 to 0x101fbe0 FUN_0101fbe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010f4c to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010f60 to 0x101f054 FUN_0101f054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010f74 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010f8c to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1010fa0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the t
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long * FUN_01010d90(long *param_1,long param_2,long *param_3,byte param_4)

{
  uint uVar1;
  long *plVar2;
  size_t sVar3;
  
  do {
    uVar1 = param_4 - 2;
    if (0xd < uVar1) {
      return param_1;
    }
    switch((uint)param_4) {
    case 2:
      FUN_01010d90(param_3,param_2,*param_3,(char)param_3[2]);
      param_4 = *(byte *)((long)param_3 + 0x11);
      param_1 = param_3;
      param_3 = (long *)param_3[1];
      break;
    case 3:
      if (param_3 == (long *)0x0) {
        return (long *)((long)(char)(&switchD_01010dd0::switchdataD_0130e424)[uVar1] * 4 + 0x1010dd4
                       );
      }
      sVar3 = strlen((char *)param_3);
      plVar2 = *(long **)(param_2 + 0x18);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)plVar2) < sVar3) {
        plVar2 = (long *)FUN_0101f278(param_2,param_3,sVar3);
        return plVar2;
      }
      if (sVar3 == 0) {
        return plVar2;
      }
      memcpy(plVar2,param_3,sVar3);
      plVar2 = *(long **)(param_2 + 0x18);
      *(size_t *)(param_2 + 0x18) = (long)plVar2 + sVar3;
      return plVar2;
    case 4:
      plVar2 = (long *)FUN_0101f278(param_2,*param_3,*(undefined8 *)(*param_3 + -0x18));
      return plVar2;
    case 5:
      plVar2 = *(long **)(param_2 + 0x18);
      sVar3 = param_3[1];
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)plVar2) < sVar3) {
        plVar2 = (long *)FUN_0101f278(param_2,(void *)*param_3,sVar3);
        return plVar2;
      }
      if (sVar3 == 0) {
        return plVar2;
      }
      memcpy(plVar2,(void *)*param_3,sVar3);
      plVar2 = *(long **)(param_2 + 0x18);
      *(size_t *)(param_2 + 0x18) = (long)plVar2 + sVar3;
      return plVar2;
    case 6:
      plVar2 = (long *)FUN_0101f278(param_2,*param_3,(int)param_3[1]);
      return plVar2;
    case 7:
      plVar2 = (long *)FUN_0101fbe0(param_2,param_3);
      return plVar2;
    case 8:
      plVar2 = *(long **)(param_2 + 0x18);
      if (plVar2 < *(long **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = (undefined1 *)((long)plVar2 + 1);
        *(char *)plVar2 = (char)param_3;
        return plVar2;
      }
      plVar2 = (long *)FUN_0101f140(param_2);
      return plVar2;
    case 9:
      plVar2 = (long *)FUN_0101f034(param_2,(ulong)param_3 & 0xffffffff);
      return plVar2;
    case 10:
      plVar2 = (long *)FUN_0101f054(param_2,(long)(int)param_3);
      return plVar2;
    case 0xb:
      plVar2 = (long *)FUN_0101f034(param_2,*param_3);
      return plVar2;
    case 0xc:
      plVar2 = (long *)FUN_0101f054(param_2,*param_3);
      return plVar2;
    case 0xd:
      plVar2 = (long *)FUN_0101f074(param_2,*param_3);
      return plVar2;
    case 0xe:
      plVar2 = (long *)FUN_0101f094(param_2,*param_3);
      return plVar2;
    case 0xf:
      plVar2 = (long *)FUN_0101f0b4(param_2,*param_3);
      return plVar2;
    }
  } while( true );
}

