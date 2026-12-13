// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_010091c0
// address: 0x10091c0
// body: available
// range: 0x10091c0-0x10093bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010091c0(undefined8 param_1,long *param_2,long param_3,long param_4,char *param_5)

{
  long lVar1;
  size_t __n;
  undefined2 *__dest;
  undefined8 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined **local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  puVar3 = *(undefined4 **)(param_3 + 0x18);
  if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar3) < 7) {
    param_3 = FUN_0101f278(param_3,&DAT_0130d960,7);
  }
  else {
    *puVar3 = 0x69742209;
    *(undefined4 *)((long)puVar3 + 3) = 0x2e656d69;
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 7;
  }
  lVar1 = FUN_0101f278(param_3,*param_2,*(undefined8 *)(*param_2 + -0x18));
  puVar5 = *(undefined1 **)(lVar1 + 0x18);
  if (puVar5 < *(undefined1 **)(lVar1 + 0x10)) {
    *(undefined1 **)(lVar1 + 0x18) = puVar5 + 1;
    *puVar5 = 0x2e;
    lVar1 = FUN_0101f278(lVar1,*(long *)(param_4 + 0x20),
                         *(undefined8 *)(*(long *)(param_4 + 0x20) + -0x18));
  }
  else {
    uVar2 = FUN_0101f140(lVar1,0x2e);
    lVar1 = FUN_0101f278(uVar2,*(long *)(param_4 + 0x20),
                         *(undefined8 *)(*(long *)(param_4 + 0x20) + -0x18));
  }
  if (param_5 == (char *)0x0) {
    __dest = *(undefined2 **)(lVar1 + 0x18);
    uVar4 = *(long *)(lVar1 + 0x10) - (long)__dest;
  }
  else {
    __n = strlen(param_5);
    __dest = *(undefined2 **)(lVar1 + 0x18);
    uVar4 = *(long *)(lVar1 + 0x10) - (long)__dest;
    if (uVar4 < __n) {
      lVar1 = FUN_0101f278(lVar1,param_5,__n);
      __dest = *(undefined2 **)(lVar1 + 0x18);
      uVar4 = *(long *)(lVar1 + 0x10) - (long)__dest;
    }
    else if (__n != 0) {
      memcpy(__dest,param_5,__n);
      __dest = (undefined2 *)(*(long *)(lVar1 + 0x18) + __n);
      *(undefined2 **)(lVar1 + 0x18) = __dest;
      uVar4 = *(long *)(lVar1 + 0x10) - (long)__dest;
    }
  }
  if (uVar4 < 3) {
    lVar1 = FUN_0101f278(lVar1,&DAT_0130d710,3);
  }
  else {
    *__dest = 0x3a22;
    *(undefined1 *)(__dest + 1) = 0x20;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 3;
  }
  local_18 = &LAB_0130d968;
  local_20 = &PTR_LAB_013b0680;
  local_8 = 0x10;
  local_10 = param_1;
  FUN_0101f9e0(lVar1,&local_20);
  return;
}

