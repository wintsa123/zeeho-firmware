// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_009ed8d4
// address: 0x9ed8d4
// body: available
// range: 0x9ed8d4-0x9edb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009ed8d4(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  
  puVar3 = (undefined8 *)param_1[0xb];
  iVar1 = *(int *)((long)param_1 + 0x54);
  puVar2 = (undefined8 *)*puVar3;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_005c90c4(puVar3 + 1,0xc0,0x40);
  }
  else {
    *puVar3 = *puVar2;
  }
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  *(undefined4 *)(puVar2 + 0x12) = 0;
  *(uint *)((long)puVar2 + 0x94) = *(uint *)((long)puVar2 + 0x94) & 0x80000000;
  *(uint *)(puVar2 + 0x13) = *(uint *)(puVar2 + 0x13) & 0x80000000;
  *(byte *)((long)puVar2 + 0x93) = *(byte *)((long)puVar2 + 0x93) & 0x7f;
  *(byte *)((long)puVar2 + 0x97) = *(byte *)((long)puVar2 + 0x97) & 0x7f;
  *(byte *)((long)puVar2 + 0x9b) = *(byte *)((long)puVar2 + 0x9b) & 0x7f;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  *(uint *)((long)puVar2 + 0x9c) = *(uint *)((long)puVar2 + 0x9c) & 0x80000000;
  *(undefined4 *)(puVar2 + 0x14) = 0;
  *(uint *)((long)puVar2 + 0xa4) = *(uint *)((long)puVar2 + 0xa4) & 0x80000000;
  *(uint *)(puVar2 + 0x15) = *(uint *)(puVar2 + 0x15) & 0x80000000;
  *(uint *)((long)puVar2 + 0xac) = *(uint *)((long)puVar2 + 0xac) & 0x80000000;
  *(undefined4 *)(puVar2 + 0x16) = 0;
  *(byte *)((long)puVar2 + 0x9f) = *(byte *)((long)puVar2 + 0x9f) & 0x7f;
  *(byte *)((long)puVar2 + 0xa3) = *(byte *)((long)puVar2 + 0xa3) & 0x7f;
  *(byte *)((long)puVar2 + 0xa7) = *(byte *)((long)puVar2 + 0xa7) & 0x7f;
  *(byte *)((long)puVar2 + 0xab) = *(byte *)((long)puVar2 + 0xab) & 0x7f;
  *(byte *)((long)puVar2 + 0xaf) = *(byte *)((long)puVar2 + 0xaf) & 0x7f;
  *(byte *)((long)puVar2 + 0xb3) = *(byte *)((long)puVar2 + 0xb3) & 0x7f;
  if (iVar1 != 0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    *(undefined4 *)(puVar2 + 0x12) = *(undefined4 *)(param_1 + 8);
    if (iVar1 != 1) {
      puVar2[2] = param_1[2];
      puVar2[3] = param_1[3];
      *(undefined4 *)((long)puVar2 + 0x94) = *(undefined4 *)((long)param_1 + 0x44);
      if (iVar1 != 2) {
        puVar2[4] = param_1[4];
        puVar2[5] = param_1[5];
        *(undefined4 *)(puVar2 + 0x13) = *(undefined4 *)(param_1 + 9);
        if (iVar1 != 3) {
          puVar2[6] = param_1[6];
          puVar2[7] = param_1[7];
          *(undefined4 *)((long)puVar2 + 0x9c) = *(undefined4 *)((long)param_1 + 0x4c);
        }
      }
    }
  }
  uVar4 = (ulong)(iVar1 - 1);
  *param_1 = 0;
  puVar3 = (undefined8 *)((ulong)puVar2 & 0xffffffffffffffc0 | uVar4 & 0xffffffffffffffc0);
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 10) = 1;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = puVar3[uVar4 * 2 + 1];
  param_1[1] = (ulong)puVar2 & 0xffffffffffffffc0 | uVar4;
  *param_1 = *puVar3;
  *(undefined4 *)((long)param_1 + 0x54) = 1;
  return param_2 << 0x20;
}

