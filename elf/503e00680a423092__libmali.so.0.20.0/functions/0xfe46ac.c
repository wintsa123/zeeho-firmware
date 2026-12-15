// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00fe46ac
// address: 0xfe46ac
// body: available
// range: 0xfe46ac-0xfe4903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00fe46ac(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  void *__dest;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  void *__src;
  
  uVar4 = *(ulong *)(param_1 + 0x20);
  __src = *(void **)(param_1 + 0x18);
  if (uVar4 == 0) {
    pcVar3 = *(char **)(param_5 + 0x18);
    uVar2 = *(ulong *)(param_1 + 0x30);
    uVar4 = *(long *)(param_5 + 0x10) - (long)pcVar3;
    if (uVar4 < uVar2) {
      FUN_0101f278(param_5,*(void **)(param_1 + 0x28),uVar2);
      pcVar3 = *(char **)(param_5 + 0x18);
      uVar4 = *(long *)(param_5 + 0x10) - (long)pcVar3;
    }
    else if (uVar2 != 0) {
      memcpy(pcVar3,*(void **)(param_1 + 0x28),uVar2);
      pcVar3 = (char *)(*(long *)(param_5 + 0x18) + uVar2);
      *(char **)(param_5 + 0x18) = pcVar3;
      uVar4 = *(long *)(param_5 + 0x10) - (long)pcVar3;
    }
  }
  else {
    if (DAT_013fa9e8 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013fa9e8,FUN_00fe8a64,FUN_00fe4394);
    }
    lVar1 = FUN_0101f278(param_5,*DAT_013fa9e8,*(undefined8 *)(*DAT_013fa9e8 + -0x18));
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0xb) {
      lVar1 = FUN_0101f278(lVar1,": for the -",0xb);
      __dest = *(void **)(lVar1 + 0x18);
      uVar2 = *(long *)(lVar1 + 0x10) - (long)__dest;
    }
    else {
      builtin_strncpy(*(char **)(lVar1 + 0x18),": for the -",0xb);
      __dest = (void *)(*(long *)(lVar1 + 0x18) + 0xb);
      *(void **)(lVar1 + 0x18) = __dest;
      uVar2 = *(long *)(lVar1 + 0x10) - (long)__dest;
    }
    if (uVar2 < uVar4) {
      FUN_0101f278(lVar1,__src,uVar4);
      pcVar3 = *(char **)(param_5 + 0x18);
      uVar4 = *(long *)(param_5 + 0x10) - (long)pcVar3;
    }
    else {
      memcpy(__dest,__src,uVar4);
      *(ulong *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + uVar4;
      pcVar3 = *(char **)(param_5 + 0x18);
      uVar4 = *(long *)(param_5 + 0x10) - (long)pcVar3;
    }
  }
  if (uVar4 < 9) {
    param_5 = FUN_0101f278(param_5," option: ",9);
    FUN_01011af4(param_2,param_5);
    pcVar3 = *(char **)(param_5 + 0x18);
    if (*(char **)(param_5 + 0x10) != pcVar3) {
LAB_00fe4838:
      *pcVar3 = '\n';
      *(long *)(param_5 + 0x18) = *(long *)(param_5 + 0x18) + 1;
      return 1;
    }
  }
  else {
    builtin_strncpy(pcVar3," option: ",9);
    *(long *)(param_5 + 0x18) = *(long *)(param_5 + 0x18) + 9;
    FUN_01011af4(param_2,param_5);
    pcVar3 = *(char **)(param_5 + 0x18);
    if (*(char **)(param_5 + 0x10) != pcVar3) goto LAB_00fe4838;
  }
  FUN_0101f278(param_5,"\n",1);
  return 1;
}

