// 功能：功能未能确认；可见调整已分配内存的大小、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_01021490
// address: 0x1021490
// body: available
// range: 0x1021490-0x102170f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01021490(undefined8 *param_1,ulong param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if (*(int *)(param_1 + 2) != 0) {
    return;
  }
  lVar5 = param_1[5];
  lVar2 = param_1[4];
  if (lVar2 <= lVar5) {
    lVar6 = (lVar2 + 1) / 2;
    uVar1 = lVar6 * 3;
    if (lVar2 < (long)uVar1) {
      if (uVar1 < 0x2000000000000000) {
        pvVar3 = realloc((void *)param_1[3],lVar6 * 0x18);
        if (pvVar3 == (void *)0x0) {
          FUN_0102146c(param_1);
          pvVar3 = (void *)param_1[3];
          lVar2 = param_1[5];
        }
        else {
          lVar2 = param_1[5];
          param_1[3] = pvVar3;
          param_1[4] = uVar1;
        }
        goto LAB_010214d0;
      }
      *(undefined4 *)(param_1 + 2) = 0xc;
      *param_1 = &DAT_013fb610;
      param_1[1] = &DAT_013fb610;
    }
  }
  pvVar3 = (void *)param_1[3];
  lVar2 = lVar5;
LAB_010214d0:
  param_1[5] = lVar2 + 1;
  *(ulong *)((long)pvVar3 + lVar2 * 8) = param_2 | param_3;
  lVar2 = param_1[3];
  uVar4 = *(undefined8 *)(lVar2 + lVar5 * 8);
  if (param_4 <= (long)param_1[9]) {
    param_1[9] = param_1[9] + 1;
  }
  if (param_4 <= (long)param_1[0x13]) {
    param_1[0x13] = param_1[0x13] + 1;
  }
  if (param_4 <= (long)param_1[10]) {
    param_1[10] = param_1[10] + 1;
  }
  if (param_4 <= (long)param_1[0x14]) {
    param_1[0x14] = param_1[0x14] + 1;
  }
  if (param_4 <= (long)param_1[0xb]) {
    param_1[0xb] = param_1[0xb] + 1;
  }
  if (param_4 <= (long)param_1[0x15]) {
    param_1[0x15] = param_1[0x15] + 1;
  }
  if (param_4 <= (long)param_1[0xc]) {
    param_1[0xc] = param_1[0xc] + 1;
  }
  if (param_4 <= (long)param_1[0x16]) {
    param_1[0x16] = param_1[0x16] + 1;
  }
  if (param_4 <= (long)param_1[0xd]) {
    param_1[0xd] = param_1[0xd] + 1;
  }
  if (param_4 <= (long)param_1[0x17]) {
    param_1[0x17] = param_1[0x17] + 1;
  }
  if (param_4 <= (long)param_1[0xe]) {
    param_1[0xe] = param_1[0xe] + 1;
  }
  if (param_4 <= (long)param_1[0x18]) {
    param_1[0x18] = param_1[0x18] + 1;
  }
  if (param_4 <= (long)param_1[0xf]) {
    param_1[0xf] = param_1[0xf] + 1;
  }
  if (param_4 <= (long)param_1[0x19]) {
    param_1[0x19] = param_1[0x19] + 1;
  }
  if (param_4 <= (long)param_1[0x10]) {
    param_1[0x10] = param_1[0x10] + 1;
  }
  if (param_4 <= (long)param_1[0x1a]) {
    param_1[0x1a] = param_1[0x1a] + 1;
  }
  if (param_4 <= (long)param_1[0x11]) {
    param_1[0x11] = param_1[0x11] + 1;
  }
  if (param_4 <= (long)param_1[0x1b]) {
    param_1[0x1b] = param_1[0x1b] + 1;
  }
  lVar5 = (param_4 + 1) * 8;
  lVar6 = lVar5 + -8;
  memmove((void *)(lVar2 + lVar5),(void *)(lVar2 + lVar6),((param_1[5] - param_4) + -1) * 8);
  *(undefined8 *)(param_1[3] + lVar6) = uVar4;
  return;
}

