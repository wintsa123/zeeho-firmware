// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00ae2564
// address: 0xae2564
// body: available
// range: 0xae2564-0xae26eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae2564(long param_1,long *param_2,ulong param_3,int param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint local_1c;
  uint *local_18;
  uint *local_10;
  uint *local_8;
  
  local_18 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_8 = (uint *)0x0;
  if ((int)param_3 <= param_4) {
    uVar7 = -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2;
    iVar8 = 0;
    do {
      while( true ) {
        iVar4 = (int)param_3;
        local_1c = *(uint *)(*(long *)(param_1 + 0x10) + uVar7);
        uVar3 = 1L << (local_1c & 0x3f);
        uVar6 = *(ulong *)(*param_2 + (ulong)(local_1c >> 6) * 8);
        if ((uVar6 & uVar3) == 0) break;
        *(ulong *)(*param_2 + (ulong)(local_1c >> 6) * 8) = uVar6 & (uVar3 ^ 0xffffffffffffffff);
        if (local_10 == local_8) {
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                    ((vector<int,std::allocator<int>> *)&local_18,(int *)&local_1c);
        }
        else {
          if (local_10 != (uint *)0x0) {
            *local_10 = local_1c;
          }
          local_10 = local_10 + 1;
        }
        iVar8 = iVar8 + 1;
        param_3 = (ulong)(iVar4 + 1U);
        uVar7 = uVar7 + 4;
        if (param_4 < (int)(iVar4 + 1U)) goto LAB_00ae2638;
      }
      param_3 = (ulong)(iVar4 + 1U);
      uVar7 = uVar7 + 4;
      *(int *)(*(long *)(param_1 + 0x28) + (long)(int)local_1c * 4) = iVar4 - iVar8;
      *(uint *)(*(long *)(param_1 + 0x10) + (long)(iVar4 - iVar8) * 4) = local_1c;
    } while ((int)(iVar4 + 1U) <= param_4);
LAB_00ae2638:
    if (local_18 != local_10) {
      lVar5 = (long)(iVar4 + 1);
      lVar1 = (long)iVar8;
      iVar8 = (iVar4 + 1) - iVar8;
      lVar2 = (lVar5 - lVar1) * 4;
      do {
        iVar4 = *(int *)((long)local_18 + lVar2 + lVar1 * 4 + lVar5 * -4);
        *(int *)(*(long *)(param_1 + 0x28) + (long)iVar4 * 4) = iVar8;
        iVar8 = iVar8 + 1;
        *(int *)(*(long *)(param_1 + 0x10) + lVar2) = iVar4;
        lVar2 = lVar2 + 4;
      } while (lVar2 != (((lVar5 + 1) - lVar1) +
                        ((ulong)((long)local_10 - (long)(local_18 + 1)) >> 2)) * 4);
    }
    if (local_18 != (uint *)0x0) {
      operator_delete(local_18);
    }
  }
  return;
}

