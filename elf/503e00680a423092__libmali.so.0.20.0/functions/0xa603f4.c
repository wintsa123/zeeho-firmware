// 功能：功能未能确认；函数体调用了 FUN_00a5f49c。
// rea decompile_all
// name: FUN_00a603f4
// address: 0xa603f4
// body: available
// range: 0xa603f4-0xa60567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a603f4(long param_1,uint param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  ushort *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((int)param_2 < 1) {
    puVar5 = *(uint **)(param_1 + 0x28);
    puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 0x30) * 8;
    for (; puVar5 != puVar1; puVar5 = puVar5 + 8) {
      if (((((char)*puVar5 == '\0') && (param_2 == puVar5[1])) && ((*puVar5 & 0x1000000) != 0)) &&
         ((*puVar5 >> 8 & 0xfff) == 0)) {
        return;
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) != 0) {
    pcVar8 = *(char **)(param_1 + 0x28);
    iVar9 = 0;
    do {
      if ((*pcVar8 == '\0') && ((pcVar8[3] & 1U) != 0)) {
        uVar2 = *(uint *)(pcVar8 + 4);
        if ((param_2 == uVar2) < (param_3 != 0)) {
          if (0 < (int)uVar2) {
            lVar4 = (ulong)*(uint *)(*(long *)(param_3 + 8) + (ulong)param_2 * 0x18 + 8) * 2;
            puVar7 = (ushort *)(*(long *)(param_3 + 0x38) + lVar4 + 2);
            uVar6 = (uint)*(ushort *)(*(long *)(param_3 + 0x38) + lVar4);
            if (uVar6 == 0) {
              puVar7 = (ushort *)0x0;
            }
            uVar6 = uVar6 + param_2 & 0xffff;
            while (puVar7 != (ushort *)0x0) {
              if (uVar2 == uVar6) goto LAB_00a60500;
              uVar3 = *puVar7;
              uVar6 = uVar3 + uVar6 & 0xffff;
              puVar7 = puVar7 + 1;
              if (uVar3 == 0) {
                puVar7 = (ushort *)0x0;
              }
            }
          }
        }
        else if (param_2 == uVar2) {
LAB_00a60500:
          if (iVar9 != -1) {
            return;
          }
          break;
        }
      }
      iVar9 = iVar9 + 1;
      pcVar8 = pcVar8 + 0x20;
    } while (iVar9 != *(int *)(param_1 + 0x30));
  }
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0x3000000;
  local_1c = param_2;
  FUN_00a5f49c(param_1,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38),&local_20);
  return;
}

