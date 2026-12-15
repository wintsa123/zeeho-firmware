// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0020c6d0
// address: 0x20c6d0
// body: available
// range: 0x20c6d0-0x20c853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020c6d0(char *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  
  pcVar6 = *(char **)(param_2 + 8);
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (0x3f3 < *(uint *)(puVar5[3] + 8)) {
    puVar3 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar3 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
      goto LAB_0020c75c;
    }
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined8 **)puVar5[3] = puVar3;
    puVar5[3] = puVar3;
  }
  lVar4 = puVar5[3];
  uVar1 = *(uint *)(lVar4 + 8);
  *(uint *)(lVar4 + 8) = uVar1 + 1;
  *(undefined1 *)(lVar4 + (ulong)uVar1 + 0xc) = 8;
  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
LAB_0020c75c:
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  do {
    if ((pcVar6 == (char *)0x0) || (cVar2 = *pcVar6, cVar2 == '\0')) {
      puVar5 = *(undefined8 **)(param_1 + 0x10);
      if (0x3f3 < *(uint *)(puVar5[3] + 8)) {
        puVar3 = (undefined8 *)(*(code *)*puVar5)(0x400);
        if (puVar3 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar5 + 0x24) = 1;
          return 1;
        }
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        *(undefined8 **)puVar5[3] = puVar3;
        puVar5[3] = puVar3;
      }
      lVar4 = puVar5[3];
      uVar1 = *(uint *)(lVar4 + 8);
      *(uint *)(lVar4 + 8) = uVar1 + 1;
      *(undefined1 *)(lVar4 + (ulong)uVar1 + 0xc) = 0;
      *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
      return 1;
    }
    if (*(uint *)(puVar5[3] + 8) < 0x3f4) {
LAB_0020c7ac:
      lVar4 = puVar5[3];
      uVar1 = *(uint *)(lVar4 + 8);
      *(uint *)(lVar4 + 8) = uVar1 + 1;
      *(char *)(lVar4 + (ulong)uVar1 + 0xc) = cVar2;
      *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
    }
    else {
      puVar3 = (undefined8 *)(*(code *)*puVar5)(0x400);
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 1) = 0;
        *(undefined8 **)puVar5[3] = puVar3;
        puVar5[3] = puVar3;
        goto LAB_0020c7ac;
      }
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
    }
    pcVar6 = pcVar6 + 1;
  } while( true );
}

