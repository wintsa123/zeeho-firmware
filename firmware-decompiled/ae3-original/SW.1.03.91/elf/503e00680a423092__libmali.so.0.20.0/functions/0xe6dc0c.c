// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00e6dc0c
// address: 0xe6dc0c
// body: available
// range: 0xe6dc0c-0xe6ddef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6dc0c(long param_1,undefined8 param_2,char param_3,long param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  void *pvVar3;
  long lVar4;
  void *local_138;
  undefined1 local_130;
  undefined1 local_12f;
  long local_128;
  undefined8 local_120;
  undefined1 *local_118;
  undefined1 auStack_110 [32];
  void *local_f0;
  void *local_d0;
  void *local_b0;
  void *local_90;
  void *local_70;
  int local_68;
  int local_64;
  void *local_48;
  void *local_28;
  int local_20;
  int local_1c;
  
  if (param_4 == 0) {
    param_4 = FUN_00e6856c();
  }
  if (param_3 == '\0') {
    if ((((*(byte *)(param_1 + 0x17) >> 5 & 1) != 0) ||
        (bVar1 = *(byte *)(param_1 + 0x10), bVar1 < 4)) || ((0x10 < bVar1 && (bVar1 != 0x13)))) {
      FUN_00e6cae4(param_2,param_1,0,0,param_4);
      return;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  FUN_00e67ca0(auStack_110,param_4,bVar1 == 0x13);
  local_138 = (void *)0x0;
  local_130 = 0;
  local_12f = 0;
  local_120 = 0;
  local_128 = param_4;
  local_118 = auStack_110;
  FUN_00e6dae8(param_1,param_2,param_3,&local_138);
  pvVar3 = local_138;
  if (local_138 != (void *)0x0) {
    FUN_00e67ef4(local_138);
    operator_delete(pvVar3);
  }
  if ((local_1c == 0) || (local_20 == 0)) {
    free(local_28);
    operator_delete(local_48);
    pvVar3 = local_70;
  }
  else {
    lVar4 = 0;
    pvVar3 = local_28;
    do {
      puVar2 = *(undefined1 **)((long)pvVar3 + lVar4);
      if ((puVar2 != (undefined1 *)0x0) && (puVar2 != &DAT_fffffffffffffff8)) {
        free(puVar2);
        pvVar3 = local_28;
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(local_20 - 1) + 1) * 8);
    free(pvVar3);
    operator_delete(local_48);
    pvVar3 = local_70;
  }
  if ((local_64 != 0) && (local_68 != 0)) {
    lVar4 = 0;
    local_70 = pvVar3;
    do {
      puVar2 = *(undefined1 **)((long)pvVar3 + lVar4);
      if ((puVar2 != (undefined1 *)0x0) && (puVar2 != &DAT_fffffffffffffff8)) {
        free(puVar2);
        pvVar3 = local_70;
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(local_68 - 1) + 1) * 8);
  }
  free(pvVar3);
  operator_delete(local_90);
  operator_delete(local_b0);
  operator_delete(local_d0);
  operator_delete(local_f0);
  return;
}

