// 功能：功能未能确认；检查条件 param_3 != 2。
// rea decompile_all
// name: FUN_00a59df0
// address: 0xa59df0
// body: available
// range: 0xa59df0-0xa5a00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a59df0(long param_1,long param_2,int param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  if ((**(short **)(param_1 + 0x18) == **(short **)(param_2 + 0x18)) &&
     (iVar3 = *(int *)(param_2 + 0x30), iVar3 == *(int *)(param_1 + 0x30))) {
    if (**(short **)(param_1 + 0x18) == 0x10) {
      lVar4 = param_1;
      lVar5 = param_2;
      do {
        if ((*(ushort *)(lVar4 + 0x36) >> 3 & 1) == 0) {
          if ((*(ushort *)(lVar5 + 0x36) >> 3 & 1) != 0) {
            return 0;
          }
          iVar3 = *(int *)(param_1 + 0x30);
          goto LAB_00a59e54;
        }
        if ((*(ushort *)(lVar5 + 0x36) >> 3 & 1) == 0) {
          return 0;
        }
        lVar4 = *(long *)(lVar4 + 8);
        lVar5 = *(long *)(lVar5 + 8);
        cVar2 = FUN_00a59df0(lVar4,lVar5,param_3);
      } while (cVar2 != '\0');
    }
    else {
LAB_00a59e54:
      if (iVar3 != 0) {
        lVar4 = 0;
        do {
          lVar5 = *(long *)(param_1 + 0x28) + lVar4;
          lVar1 = *(long *)(param_2 + 0x28) + lVar4;
          if (*(char *)(*(long *)(param_1 + 0x28) + lVar4) == '\0') {
            if ((*(byte *)(lVar5 + 3) & 1) == 0) {
              cVar2 = FUN_00a78af4(lVar5,lVar1);
              if (cVar2 == '\0') {
                return 0;
              }
              if ((param_3 == 1) &&
                 (((*(byte *)(lVar5 + 3) & 1 ^ 1) & *(byte *)(lVar5 + 3) >> 2 & 1) !=
                  ((*(byte *)(lVar1 + 3) & 1 ^ 1) & *(byte *)(lVar1 + 3) >> 2 & 1))) {
                return 0;
              }
            }
            else if (param_3 != 2) {
              if (param_3 == 3) {
                if ((-1 < *(int *)(lVar5 + 4)) || (-1 < *(int *)(lVar1 + 4))) goto LAB_00a59e84;
              }
              else {
                cVar2 = FUN_00a78af4(lVar5,lVar1);
                if (cVar2 == '\0') {
                  return 0;
                }
                if ((param_3 == 1) &&
                   ((*(byte *)(lVar5 + 3) & *(byte *)(lVar5 + 3) >> 2 & 1) !=
                    (*(byte *)(lVar1 + 3) & *(byte *)(lVar1 + 3) >> 2 & 1))) {
                  return 0;
                }
              }
            }
          }
          else {
LAB_00a59e84:
            cVar2 = FUN_00a78af4(lVar5,lVar1);
            if (cVar2 == '\0') {
              return 0;
            }
          }
          lVar4 = lVar4 + 0x20;
        } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 0x20);
      }
      if ((((1 < (ushort)(**(short **)(param_1 + 0x18) - 0xcU)) || (*(long *)(param_1 + 0x48) == 0))
          || (*(long *)(param_2 + 0x48) == 0)) ||
         (*(long *)(param_1 + 0x48) == *(long *)(param_2 + 0x48))) {
        return 1;
      }
    }
  }
  return 0;
}

