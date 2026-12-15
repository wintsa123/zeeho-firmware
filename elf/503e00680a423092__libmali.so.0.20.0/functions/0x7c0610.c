// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 5 处的操作。
// rea decompile_all
// name: FUN_007c0610
// address: 0x7c0610
// body: available
// range: 0x7c0610-0x7c0863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007c0610(long param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  int local_c;
  long local_8;
  
  plVar6 = *(long **)(param_1 + 0x38);
  local_8 = *param_2;
  local_c = (int)((long)plVar6 - *(long *)(param_1 + 0x30) >> 3) * -0x6eb3e453;
  if (plVar6 == *(long **)(param_1 + 0x40)) {
    FUN_007bf9d8((long *)(param_1 + 0x30),&local_8,&local_c);
    lVar5 = *(long *)(param_1 + 0x38);
  }
  else {
    if (plVar6 == (long *)0x0) {
      lVar5 = 0;
    }
    else {
      *plVar6 = local_8;
      plVar6[4] = (long)(plVar6 + 6);
      *(undefined4 *)((long)plVar6 + 0x2c) = 4;
      plVar6[0xe] = (long)(plVar6 + 0x10);
      *(undefined4 *)((long)plVar6 + 0x7c) = 4;
      *(byte *)((long)plVar6 + 0x104) = *(byte *)((long)plVar6 + 0x104) & 0xfc;
      plVar6[1] = 0;
      plVar6[2] = 0;
      plVar6[3] = 0;
      *(undefined4 *)(plVar6 + 5) = 0;
      *(undefined4 *)(plVar6 + 0xf) = 0;
      plVar6[0x18] = 0;
      plVar6[0x19] = 0;
      *(undefined4 *)(plVar6 + 0x1a) = 0xffffffff;
      *(undefined4 *)((long)plVar6 + 0xd4) = 2;
      *(int *)(plVar6 + 0x1b) = local_c;
      *(undefined4 *)((long)plVar6 + 0xdc) = 0;
      *(undefined4 *)(plVar6 + 0x1c) = 0;
      *(undefined4 *)((long)plVar6 + 0xe4) = 0;
      *(undefined4 *)(plVar6 + 0x1d) = 0;
      *(undefined4 *)((long)plVar6 + 0xec) = 0;
      *(undefined4 *)(plVar6 + 0x1e) = 0;
      *(undefined4 *)((long)plVar6 + 0xf4) = 0;
      *(undefined2 *)(plVar6 + 0x1f) = 0;
      *(undefined2 *)((long)plVar6 + 0xfa) = 0;
      *(undefined1 *)((long)plVar6 + 0xfc) = 0;
      *(undefined1 *)((long)plVar6 + 0xfd) = 0;
      *(undefined4 *)(plVar6 + 0x20) = 0;
      *(undefined4 *)(plVar6 + 0x21) = 0;
      *(undefined4 *)((long)plVar6 + 0x10c) = 0;
      *(undefined4 *)(plVar6 + 0x22) = 0;
      *(undefined4 *)((long)plVar6 + 0x114) = 0;
      plVar6[0x23] = 0;
      plVar6[0x24] = 0;
      lVar5 = *(long *)(param_1 + 0x38);
    }
    lVar5 = lVar5 + 0x128;
    *(long *)(param_1 + 0x38) = lVar5;
  }
  *(long *)(lVar5 + -0x118) = lVar5 + -0x128;
  lVar5 = *(long *)(param_1 + 0x38);
  if ((local_8 == 0) || (*(short *)(local_8 + 0x18) == -10)) {
    *(undefined4 *)(lVar5 + -0x28) = 0;
  }
  else {
    uVar4 = 0;
    pcVar7 = *(code **)(**(long **)(*(long *)(param_1 + 0x2a0) + 0x10) + 0x128);
    if (pcVar7 != (code *)&LAB_0062afd4) {
      uVar4 = (*pcVar7)();
    }
    *(undefined4 *)(lVar5 + -0x28) = uVar4;
  }
  *(long *)(lVar5 + -0x118) = param_2[2];
  bVar2 = *(byte *)(lVar5 + -0x2c);
  *(undefined2 *)(lVar5 + -0x2e) = *(undefined2 *)((long)param_2 + 0xfa);
  bVar3 = *(byte *)(lVar5 + -0x2b);
  bVar1 = *(byte *)((long)param_2 + 0xfc) & 1;
  *(byte *)(lVar5 + -0x2c) = bVar2 & 0xfe | bVar1;
  bVar1 = bVar1 | (*(byte *)((long)param_2 + 0xfc) >> 1 & 1) << 1;
  *(byte *)(lVar5 + -0x2c) = bVar2 & 0xfc | bVar1;
  bVar1 = bVar1 | (*(byte *)((long)param_2 + 0xfc) >> 2 & 1) << 2;
  *(byte *)(lVar5 + -0x2c) = bVar2 & 0xf8 | bVar1;
  bVar1 = bVar1 | (*(byte *)((long)param_2 + 0xfc) >> 3 & 1) << 3;
  *(byte *)(lVar5 + -0x2c) = bVar2 & 0xf0 | bVar1;
  bVar1 = bVar1 | (*(byte *)((long)param_2 + 0xfc) >> 4 & 1) << 4;
  *(byte *)(lVar5 + -0x2c) = bVar2 & 0xe0 | bVar1;
  bVar1 = bVar2 & 0x20 | bVar1 | (*(byte *)((long)param_2 + 0xfc) >> 6 & 1) << 6;
  *(byte *)(lVar5 + -0x2c) = bVar2 & 0x80 | bVar1;
  *(byte *)(lVar5 + -0x2c) = bVar1 | *(byte *)((long)param_2 + 0xfc) & 0x80;
  bVar1 = bVar3 & 7 | (*(byte *)((long)param_2 + 0xfd) >> 3 & 1) << 3;
  *(byte *)(lVar5 + -0x2b) = bVar3 & 0xf0 | bVar1;
  *(byte *)(lVar5 + -0x2b) = bVar3 & 0xe0 | bVar1 | (*(byte *)((long)param_2 + 0xfd) >> 4 & 1) << 4;
  *(int *)(lVar5 + -0x28) = (int)param_2[0x20];
  *(byte *)((long)param_2 + 0xfd) = *(byte *)((long)param_2 + 0xfd) | 0x20;
  return lVar5 + -0x128;
}

