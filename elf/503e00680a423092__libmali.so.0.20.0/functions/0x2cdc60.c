// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_002cdc60
// address: 0x2cdc60
// body: available
// range: 0x2cdc60-0x2cde6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002cdc60(long param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  void *__s;
  
  __s = (void *)FUN_003a4300(*(long *)(param_1 + 0x28) + 0x10);
  if (__s == (void *)0x0) {
    return (void *)0x0;
  }
  memset(__s,0,0x138);
  cVar2 = FUN_00284fc0(__s,param_3,FUN_002cd9a0);
  if (cVar2 != '\0') {
    if ((param_2 == 7) || (uVar3 = 1, param_2 == 1)) {
      uVar3 = 6;
    }
    *(undefined1 *)((long)__s + 0x75) = uVar3;
    *(int *)((long)__s + 0x98) = param_2;
    *(undefined2 *)((long)__s + 0x76) = 1;
    *(undefined4 *)((long)__s + 0x108) = 0x881a;
    cVar2 = FUN_002cdae0(__s,0,0,*(undefined8 *)(param_1 + 0x28));
    if (cVar2 != '\0') {
      FUN_002f5cc0(param_1,(long)__s + 0x118);
      *(undefined4 *)((long)__s + 0x80) = 0;
      uVar1 = *(uint *)((long)__s + 0x68);
      *(undefined4 *)((long)__s + 0x8c) = 3;
      *(undefined4 *)((long)__s + 0x94) = 1000;
      *(undefined4 *)((long)__s + 0x84) = 1;
      *(undefined4 *)((long)__s + 0x88) = 2;
      *(undefined4 *)((long)__s + 0x110) = 0x447a0000;
      *(undefined4 *)((long)__s + 0x10c) = 0xc47a0000;
      *(undefined4 *)((long)__s + 0x114) = 0x3f800000;
      *(undefined8 *)((long)__s + 0xd0) = *(undefined8 *)(param_1 + 0x28);
      *(undefined4 *)((long)__s + 0xc0) = 1;
      *(uint *)((long)__s + 0x68) = uVar1 & 0xffffcfb0 | 0x200d;
      switch(param_2) {
      case 2:
        *(uint *)((long)__s + 0x68) = uVar1 & 0xffffcf90 | 0x200d;
        *(byte *)((long)__s + 0x11a) = *(byte *)((long)__s + 0x11a) & 0xf0 | 9;
        *(byte *)((long)__s + 0x11b) = *(byte *)((long)__s + 0x11b) & 0xf7;
        *(undefined1 *)((long)__s + 0x119) = 0x99;
        *(undefined4 *)((long)__s + 0x70) = 2;
        return __s;
      default:
        *(uint *)((long)__s + 0x68) = uVar1 & 0xffffcf90 | 0x202d;
        return __s;
      case 5:
      case 6:
      case 8:
        *(uint *)((long)__s + 0x68) = uVar1 & 0xffffcf90 | 0x2005;
        *(byte *)((long)__s + 0x11b) = *(byte *)((long)__s + 0x11b) & 0x2f | 0x40;
        return __s;
      }
    }
  }
  FUN_003a4360(__s);
  return (void *)0x0;
}

