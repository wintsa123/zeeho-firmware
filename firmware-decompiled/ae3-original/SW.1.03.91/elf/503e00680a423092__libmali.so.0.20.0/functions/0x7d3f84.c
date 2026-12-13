// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_007d3f84
// address: 0x7d3f84
// body: available
// range: 0x7d3f84-0x7d410b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007d3f84(long param_1,void *param_2,ulong param_3)

{
  char *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [12];
  undefined4 uVar5;
  undefined8 *puVar6;
  void *__dest;
  undefined8 uVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  local_90 = auStack_80;
  local_84 = 0x20;
  FUN_00fec5ac(&local_90,param_3 & 0xffffffff);
  iVar8 = (int)param_3;
  if (iVar8 != 0) {
    puVar6 = (undefined8 *)((long)param_2 + 8);
    puVar3 = (undefined8 *)((long)param_2 + (ulong)(iVar8 - 1) * 0x10 + 0x18);
    do {
      while (pcVar1 = (char *)(puVar6 + -1), *pcVar1 == '\0') {
        uVar7 = *puVar6;
        puVar6 = puVar6 + 2;
        FUN_00fec61c(&local_90,uVar7);
        if (puVar6 == puVar3) goto LAB_007d401c;
      }
      puVar6 = puVar6 + 2;
      FUN_00fec61c(&local_90,*pcVar1);
    } while (puVar6 != puVar3);
  }
LAB_007d401c:
  puVar6 = (undefined8 *)FUN_00fed10c(param_1 + 0x288,&local_90);
  if (puVar6 == (undefined8 *)0x0) {
    lVar2 = param_1 + 0x208;
    __dest = (void *)FUN_005c90c4(lVar2,(param_3 & 0xffffffff) << 4,8);
    if (0 < (long)(param_3 * 0x10)) {
      memcpy(__dest,param_2,param_3 * 0x10);
    }
    auVar9 = FUN_00feca10(&local_90,lVar2);
    puVar6 = (undefined8 *)FUN_005c90c4(lVar2,0x28,0x10);
    *puVar6 = 0;
    *(undefined1 (*) [16])(puVar6 + 1) = auVar9;
    puVar6[3] = __dest;
    *(int *)(puVar6 + 4) = iVar8;
    uVar5 = FUN_00fed0cc();
    *(undefined4 *)((long)puVar6 + 0x24) = uVar5;
    FUN_00fecf2c(param_1 + 0x288,puVar6,0);
  }
  auVar4 = *(undefined1 (*) [12])(puVar6 + 3);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar9._12_4_ = 0;
  auVar9._0_12_ = auVar4;
  return auVar9;
}

