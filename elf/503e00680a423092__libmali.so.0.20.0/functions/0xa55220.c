// 功能：功能未能确认；函数体调用了 FUN_00a54f30、FUN_00a50f34。
// rea decompile_all
// name: FUN_00a55220
// address: 0xa55220
// body: available
// range: 0xa55220-0xa5536f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a55220(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  ulong uVar11;
  int local_c;
  long local_8;
  
  uVar11 = param_4 & 0xffffffff;
  lVar4 = FUN_00a54f30();
  if ((int)param_4 != 0) {
    do {
      while( true ) {
        uVar2 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar2;
        plVar5 = *(long **)(param_1 + 0x218);
        plVar10 = *(long **)(param_1 + 0x220);
        local_8 = *(long *)(param_3 + uVar11 * 8);
        iVar6 = (int)((long)plVar10 - (long)plVar5 >> 3);
        if (iVar6 == 0) break;
        if (local_8 == *plVar5) {
          local_c = 1;
          goto LAB_00a552dc;
        }
        iVar1 = 0;
        plVar7 = plVar5;
        do {
          iVar3 = iVar1;
          plVar7 = plVar7 + 1;
          iVar1 = iVar3 + 1;
          if (iVar6 == iVar1) goto LAB_00a552b0;
        } while (local_8 != *plVar7);
        piVar9 = *(int **)(lVar4 + 0x68);
        local_c = iVar3 + 2;
        if (piVar9 == *(int **)(lVar4 + 0x70)) goto LAB_00a55334;
LAB_00a552f0:
        lVar8 = 0;
        if (piVar9 != (int *)0x0) {
          *piVar9 = local_c;
          lVar8 = *(long *)(lVar4 + 0x68);
        }
        *(long *)(lVar4 + 0x68) = lVar8 + 4;
        if (uVar2 == 0) {
          return;
        }
      }
LAB_00a552b0:
      if (plVar10 == *(long **)(param_1 + 0x228)) {
        FUN_00a50f34(param_1 + 0x218,&local_8);
        lVar8 = *(long *)(param_1 + 0x220);
        plVar5 = *(long **)(param_1 + 0x218);
      }
      else {
        if (plVar10 == (long *)0x0) {
          lVar8 = 0;
        }
        else {
          *plVar10 = local_8;
          lVar8 = *(long *)(param_1 + 0x220);
          plVar5 = *(long **)(param_1 + 0x218);
        }
        lVar8 = lVar8 + 8;
        *(long *)(param_1 + 0x220) = lVar8;
      }
      local_c = (int)((ulong)(lVar8 - (long)plVar5) >> 3);
LAB_00a552dc:
      piVar9 = *(int **)(lVar4 + 0x68);
      if (piVar9 != *(int **)(lVar4 + 0x70)) goto LAB_00a552f0;
LAB_00a55334:
      std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                ((vector<int,std::allocator<int>> *)(lVar4 + 0x60),&local_c);
    } while (uVar2 != 0);
  }
  return;
}

