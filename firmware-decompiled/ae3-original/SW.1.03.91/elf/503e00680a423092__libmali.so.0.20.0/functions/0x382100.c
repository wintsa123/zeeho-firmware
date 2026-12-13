// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00382100
// address: 0x382100
// body: available
// range: 0x382100-0x382357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00382100(void *param_1,void *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  void *__dest;
  
  memcpy(param_2,param_1,0x578);
  *(undefined8 *)((long)param_2 + 0x20) = 0;
  *(undefined8 *)((long)param_2 + 0x40) = 0;
  if (param_3 == (undefined8 *)0x0) {
    *(undefined1 *)((long)param_2 + 0x14) = 0;
    uVar4 = 2;
    __dest = (void *)0x0;
  }
  else {
    __dest = (void *)((long)param_2 + 0x630);
    *(undefined1 *)((long)param_2 + 0x14) = 0x20;
    puVar1 = (undefined8 *)((long)param_2 + 0x860);
    memcpy(__dest,(void *)((long)param_1 + 0x6b0),0xb8);
    puVar3 = memcpy((void *)((long)param_2 + 0x7c8),(void *)((long)param_1 + 0x848),0x98);
    uVar2 = param_3[1];
    *puVar3 = *param_3;
    puVar3[1] = uVar2;
    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_3 + 3);
    uVar4 = 0x22;
    *(undefined4 *)((long)puVar3 + 0x1c) = *(undefined4 *)((long)param_3 + 0x1c);
    uVar2 = param_3[0xc];
    *(undefined8 *)((long)param_2 + 0x820) = param_3[0xb];
    *(undefined8 *)((long)param_2 + 0x828) = uVar2;
    uVar2 = param_3[0xe];
    *(undefined8 *)((long)param_2 + 0x830) = param_3[0xd];
    *(undefined8 *)((long)param_2 + 0x838) = uVar2;
    uVar2 = param_3[0x10];
    *(undefined8 *)((long)param_2 + 0x840) = param_3[0xf];
    *(undefined8 *)((long)param_2 + 0x848) = uVar2;
    uVar2 = param_3[0x12];
    *(undefined8 *)((long)param_2 + 0x850) = param_3[0x11];
    *(undefined8 *)((long)param_2 + 0x858) = uVar2;
    uVar2 = *(undefined8 *)((long)param_1 + 0x8e8);
    *puVar1 = *(undefined8 *)((long)param_1 + 0x8e0);
    *(undefined8 *)((long)param_2 + 0x868) = uVar2;
    *(undefined8 *)((long)param_2 + 0x870) = *(undefined8 *)((long)param_1 + 0x8f0);
    *(undefined8 *)((long)param_2 + 0x860) = param_3[0x13];
    *(undefined8 **)((long)param_2 + 0x7b0) = puVar3;
    *(undefined8 **)((long)param_2 + 0x7b8) = puVar1;
    *(void **)((long)param_2 + 0x40) = __dest;
    *(undefined8 **)((long)param_2 + 0x638) = puVar3;
    *(undefined8 **)((long)param_2 + 0x640) = puVar1;
    *(long *)((long)param_2 + 0x630) = (long)param_2 + 0x7b0;
    *(undefined4 *)((long)param_2 + 0x560) = 0xf;
  }
  if (param_4 == (undefined8 *)0x0) {
    if (param_5 == (undefined4 *)0x0) {
LAB_00382334:
      if (__dest == (void *)0x0) {
        return;
      }
      *(undefined8 *)((long)__dest + 0x50) = 0;
      *(undefined8 *)((long)__dest + 0x58) = 0;
      *(undefined8 *)((long)__dest + 0x60) = 0;
      return;
    }
    *(undefined4 *)((long)param_2 + 0x878) = param_5[4];
    *(undefined4 **)((long)param_2 + 0x880) = param_5 + 5;
  }
  else {
    *(undefined1 *)((long)param_2 + 0x14) = uVar4;
    puVar1 = (undefined8 *)((long)param_2 + 0x798);
    memcpy((void *)((long)param_2 + 0x578),(void *)((long)param_1 + 0x5f8),0xb8);
    puVar3 = memcpy((void *)((long)param_2 + 0x700),(void *)((long)param_1 + 0x780),0x98);
    uVar2 = param_4[1];
    *puVar3 = *param_4;
    puVar3[1] = uVar2;
    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)((long)puVar3 + 0x1c) = *(undefined4 *)((long)param_4 + 0x1c);
    uVar2 = *(undefined8 *)((long)param_1 + 0x820);
    *puVar1 = *(undefined8 *)((long)param_1 + 0x818);
    *(undefined8 *)((long)param_2 + 0x7a0) = uVar2;
    *(undefined8 *)((long)param_2 + 0x7a8) = *(undefined8 *)((long)param_1 + 0x828);
    uVar2 = param_4[0x15];
    *(undefined8 *)((long)param_2 + 0x7a0) = param_4[0x14];
    *(undefined8 *)((long)param_2 + 0x7a8) = uVar2;
    *(undefined8 *)((long)param_2 + 0x798) = param_4[0x13];
    *(undefined8 **)((long)param_2 + 0x6e8) = puVar3;
    *(undefined8 **)((long)param_2 + 0x6f0) = puVar1;
    *(void **)((long)param_2 + 0x20) = (void *)((long)param_2 + 0x578);
    *(undefined8 **)((long)param_2 + 0x580) = puVar3;
    *(undefined8 **)((long)param_2 + 0x588) = puVar1;
    *(long *)((long)param_2 + 0x578) = (long)param_2 + 0x6e8;
    if (param_5 == (undefined4 *)0x0) {
      *(undefined8 *)((long)param_2 + 0x5d8) = 0;
      *(undefined8 *)((long)param_2 + 0x5c8) = 0;
      *(undefined8 *)((long)param_2 + 0x5d0) = 0;
      goto LAB_00382334;
    }
    *(undefined4 *)((long)param_2 + 0x878) = param_5[4];
    *(undefined4 **)((long)param_2 + 0x880) = param_5 + 5;
    *(undefined4 *)((long)param_2 + 0x5c8) = *param_5;
    *(undefined8 *)((long)param_2 + 0x5d0) = *(undefined8 *)(param_5 + 2);
    *(long *)((long)param_2 + 0x5d8) = (long)param_2 + 0x878;
  }
  if (__dest != (void *)0x0) {
    *(undefined4 *)((long)__dest + 0x50) = *param_5;
    *(undefined8 *)((long)__dest + 0x58) = *(undefined8 *)(param_5 + 2);
    *(long *)((long)__dest + 0x60) = (long)param_2 + 0x878;
  }
  return;
}

