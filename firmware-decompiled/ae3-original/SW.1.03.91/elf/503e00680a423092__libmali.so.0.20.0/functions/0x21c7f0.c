// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0021c7f0
// address: 0x21c7f0
// body: available
// range: 0x21c7f0-0x21c973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021c7f0(undefined8 *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  long local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  uVar4 = param_2 - 1U | param_2 - 1U >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar1 = *(uint *)(param_1 + 2);
  pvVar6 = (void *)*param_1;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar4;
  pvVar5 = operator_new((ulong)uVar4 * 0x38);
  *param_1 = pvVar5;
  if (pvVar6 == (void *)0x0) {
    FUN_0021c6d8(param_1);
  }
  else {
    FUN_0021c6d8(param_1);
    local_58 = 0;
    local_30 = (undefined1 *)0xffffffffffffffff;
    local_60 = auStack_50;
    local_54 = 4;
    FUN_00be1d30(&local_60,&local_30);
    local_68 = -2;
    local_30 = auStack_20;
    local_24 = 4;
    local_28 = 0;
    FUN_00be1d30(&local_30,&local_68);
    for (pvVar5 = pvVar6; pvVar5 != (void *)((long)pvVar6 + (ulong)uVar1 * 0x38);
        pvVar5 = (void *)((long)pvVar5 + 0x38)) {
      cVar3 = FUN_00be33b4(pvVar5);
      if ((cVar3 == '\0') && (cVar3 = FUN_00be33b4(pvVar5,&local_30), cVar3 == '\0')) {
        FUN_0021b980(param_1,pvVar5,&local_68);
        lVar2 = local_68;
        FUN_00be4cb4(local_68,pvVar5);
        if (lVar2 != -0x30) {
          *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)((long)pvVar5 + 0x30);
        }
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      }
      FUN_00be1d18(pvVar5);
    }
    FUN_00be1d18(&local_30,&local_60);
    FUN_00be1d18(&local_60);
    operator_delete(pvVar6);
  }
  return;
}

