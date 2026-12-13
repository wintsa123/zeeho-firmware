// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_01011af4
// address: 0x1011af4
// body: available
// range: 0x1011af4-0x1011eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1011ba4 to 0x101f054 FUN_0101f054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011bbc to 0x101f074 FUN_0101f074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011bd4 to 0x101f0b4 FUN_0101f0b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011bec to 0x101f094 FUN_0101f094 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011c20 to 0x1010d90 FUN_01010d90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011c84 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011cd8 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011cf0 to 0x101fbe0 FUN_0101fbe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011d2c to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1011ee0 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_01011af4(undefined8 *param_1,long param_2)

{
  undefined1 *puVar1;
  size_t sVar2;
  ulong *__s;
  long *__s_00;
  ulong uVar3;
  
  __s_00 = (long *)*param_1;
  switch(*(undefined1 *)(param_1 + 2)) {
  case 2:
    FUN_01010d90(__s_00,param_2,*__s_00,(char)__s_00[2]);
    FUN_01010d90(__s_00,param_2,__s_00[1],*(undefined1 *)((long)__s_00 + 0x11));
    break;
  case 3:
    if (__s_00 != (long *)0x0) {
      sVar2 = strlen((char *)__s_00);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar2) {
        FUN_0101f278(param_2,__s_00,sVar2);
      }
      else if (sVar2 != 0) {
        memcpy(*(void **)(param_2 + 0x18),__s_00,sVar2);
        *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar2;
      }
    }
    break;
  case 4:
    FUN_0101f278(param_2,*__s_00,*(undefined8 *)(*__s_00 + -0x18));
    break;
  case 5:
    uVar3 = __s_00[1];
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < uVar3) {
      FUN_0101f278(param_2,(void *)*__s_00,uVar3);
    }
    else if (uVar3 != 0) {
      memcpy(*(void **)(param_2 + 0x18),(void *)*__s_00,uVar3);
      *(ulong *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + uVar3;
    }
    break;
  case 6:
    FUN_0101f278(param_2,*__s_00,(int)__s_00[1]);
    break;
  case 7:
    FUN_0101fbe0(param_2,__s_00);
    break;
  case 8:
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if (puVar1 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
      *puVar1 = (char)__s_00;
    }
    else {
      FUN_0101f140(param_2);
    }
    break;
  case 9:
    FUN_0101f034(param_2,(ulong)__s_00 & 0xffffffff);
    break;
  case 10:
    FUN_0101f054(param_2,(long)(int)__s_00);
    break;
  case 0xb:
    FUN_0101f034(param_2,*__s_00);
    break;
  case 0xc:
    FUN_0101f054(param_2,*__s_00);
    break;
  case 0xd:
    FUN_0101f074(param_2,*__s_00);
    break;
  case 0xe:
    FUN_0101f094(param_2,*__s_00);
    break;
  case 0xf:
    FUN_0101f0b4(param_2,*__s_00);
  }
  __s = (ulong *)param_1[1];
  switch(*(undefined1 *)((long)param_1 + 0x11)) {
  case 2:
    FUN_01010d90(__s,param_2,*__s,(char)__s[2]);
    FUN_01010d90(__s,param_2,__s[1],*(undefined1 *)((long)__s + 0x11));
    return;
  case 3:
    if (__s != (ulong *)0x0) {
      sVar2 = strlen((char *)__s);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar2)
      goto LAB_01011cc8;
      if (sVar2 != 0) {
        memcpy(*(void **)(param_2 + 0x18),__s,sVar2);
        *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar2;
      }
    }
    break;
  case 4:
    FUN_0101f278(param_2,*__s,*(undefined8 *)(*__s - 0x18));
    return;
  case 5:
    sVar2 = __s[1];
    __s = (ulong *)*__s;
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar2)
    goto LAB_01011cc8;
    if (sVar2 != 0) {
      memcpy(*(void **)(param_2 + 0x18),__s,sVar2);
      *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar2;
    }
    break;
  case 6:
    sVar2 = (size_t)(uint)__s[1];
    __s = (ulong *)*__s;
LAB_01011cc8:
    FUN_0101f278(param_2,__s,sVar2);
    return;
  case 7:
    FUN_0101fbe0(param_2,__s);
    return;
  case 8:
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x10) <= puVar1) {
      FUN_0101f140(param_2);
      return;
    }
    *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
    *puVar1 = (char)__s;
    break;
  case 9:
    uVar3 = (ulong)__s & 0xffffffff;
    goto LAB_01011d1c;
  case 10:
    uVar3 = (ulong)(int)__s;
    goto LAB_01011b94;
  case 0xb:
    uVar3 = *__s;
LAB_01011d1c:
    FUN_0101f034(param_2,uVar3);
    return;
  case 0xc:
    uVar3 = *__s;
LAB_01011b94:
    FUN_0101f054(param_2,uVar3);
    return;
  case 0xd:
    FUN_0101f074(param_2,*__s);
    return;
  case 0xe:
    FUN_0101f094(param_2,*__s);
    return;
  case 0xf:
    FUN_0101f0b4(param_2,*__s);
    return;
  }
  return;
}

