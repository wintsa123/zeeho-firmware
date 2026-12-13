// 功能：功能未能确认；函数体调用了 FUN_009ec9b0、FUN_009f8ac0。
// rea decompile_all
// name: FUN_00b5f964
// address: 0xb5f964
// body: available
// range: 0xb5f964-0xb5fb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b5f964(long param_1,long param_2,int param_3)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  int local_10 [2];
  ulong local_8;
  
  uVar3 = *(uint *)(param_1 + 0x108);
  lVar9 = *(long *)(param_1 + 0xf8);
  if (uVar3 != 0) {
    uVar8 = (ulong)(uVar3 - 1 & param_3 * 0x25);
    lVar4 = uVar8 * 0x10;
    if (*(int *)(lVar9 + lVar4) == param_3) {
LAB_00b5f9a0:
      if (lVar9 + lVar4 != lVar9 + (ulong)uVar3 * 0x10) {
        uVar8 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98));
        plVar11 = *(long **)(lVar9 + lVar4 + 8);
        puVar5 = (ulong *)FUN_009f8ac0(plVar11,uVar8 & 0xfffffffffffffff8 | 4);
        if ((puVar5 == (ulong *)(*plVar11 + (ulong)*(uint *)(plVar11 + 1) * 0x18)) ||
           ((*(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | 2) <
            (*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3))) {
          local_8 = 0;
        }
        else {
          local_8 = puVar5[2];
        }
        local_10[0] = param_3;
        plVar6 = (long *)FUN_00b5f68c(param_1 + 0x110,local_10);
        plVar11 = (long *)*plVar6;
        if (plVar11 == (long *)plVar6[1]) {
          plVar2 = plVar11 + *(uint *)((long)plVar6 + 0x14);
          plVar7 = plVar11;
          if (plVar11 != plVar2) {
            do {
              plVar11 = plVar2;
              if (param_2 == *plVar7) goto LAB_00b5fa78;
              plVar7 = plVar7 + 1;
            } while (plVar2 != plVar7);
            plVar7 = plVar2;
          }
        }
        else {
          plVar7 = (long *)FUN_00ffdd34(plVar6,param_2);
          if (param_2 == *plVar7) {
            if (*plVar6 == plVar6[1]) {
              plVar11 = (long *)(*plVar6 + (ulong)*(uint *)((long)plVar6 + 0x14) * 8);
            }
            else {
              plVar11 = (long *)(plVar6[1] + (ulong)*(uint *)(plVar6 + 2) * 8);
            }
          }
          else if (*plVar6 == plVar6[1]) {
            plVar11 = (long *)(*plVar6 + (ulong)*(uint *)((long)plVar6 + 0x14) * 8);
            plVar7 = plVar11;
          }
          else {
            plVar11 = (long *)(plVar6[1] + (ulong)*(uint *)(plVar6 + 2) * 8);
            plVar7 = plVar11;
          }
        }
LAB_00b5fa78:
        if (plVar11 != plVar7) {
          *plVar7 = -2;
          *(int *)(plVar6 + 3) = (int)plVar6[3] + 1;
          return 1;
        }
      }
    }
    else if (*(int *)(lVar9 + lVar4) != 0x7fffffff) {
      iVar10 = 1;
      do {
        uVar1 = (int)uVar8 + iVar10;
        iVar10 = iVar10 + 1;
        uVar8 = (ulong)(uVar1 & uVar3 - 1);
        lVar4 = uVar8 * 0x10;
        if (*(int *)(lVar9 + lVar4) == param_3) goto LAB_00b5f9a0;
      } while (*(int *)(lVar9 + lVar4) != 0x7fffffff);
    }
  }
  return 0;
}

