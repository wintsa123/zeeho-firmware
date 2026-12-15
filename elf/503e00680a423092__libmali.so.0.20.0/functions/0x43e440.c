// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0043e440
// address: 0x43e440
// body: available
// range: 0x43e440-0x43e667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0043e440(char *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  
  if (*param_1 == '\0') {
    return false;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar3 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar3 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043e494:
    *(uint *)(puVar3 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar3 + (ulong)uVar2 + 0xc) = 0xe;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar3 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar3 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      *(undefined8 **)puVar5[3] = puVar3;
      puVar5[3] = puVar3;
      uVar2 = *(uint *)(puVar3 + 1);
      goto LAB_0043e494;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  iVar1 = FUN_0043dd20(param_1,7,param_3,"");
  if (iVar1 == 0) {
    return false;
  }
  if (*param_1 == '\0') {
    return false;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar3 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar3 + 1);
  if (0x3f3 < uVar2) {
    puVar3 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar3 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
      goto LAB_0043e510;
    }
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = 0;
    *(undefined8 **)puVar5[3] = puVar3;
    puVar5[3] = puVar3;
    uVar2 = *(uint *)(puVar3 + 1);
  }
  *(uint *)(puVar3 + 1) = uVar2 + 1;
  *(undefined1 *)((long)puVar3 + (ulong)uVar2 + 0xc) = 0xd;
  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
LAB_0043e510:
  iVar1 = FUN_0053e6a0(param_2,"mali_bool",10);
  if (iVar1 != 0) {
    iVar1 = FUN_0043d800(param_1,3,param_4,0,"");
    return iVar1 != 0;
  }
  uVar4 = 0x32;
  if (param_4 == 0) {
    uVar4 = 0x33;
  }
  if (*param_1 == '\0') {
    return false;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar3 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar3 + 1);
  if (0x3f3 < uVar2) {
    puVar3 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar3 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
      return true;
    }
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = 0;
    *(undefined8 **)puVar5[3] = puVar3;
    puVar5[3] = puVar3;
    uVar2 = *(uint *)(puVar3 + 1);
  }
  *(uint *)(puVar3 + 1) = uVar2 + 1;
  *(undefined1 *)((long)puVar3 + (ulong)uVar2 + 0xc) = uVar4;
  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  return true;
}

