// 功能：功能未能确认；检查条件 param_2[0xf] == 0。
// rea decompile_all
// name: FUN_00ab5558
// address: 0xab5558
// body: available
// range: 0xab5558-0xab578b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab5558(long param_1,long *param_2,long param_3,char param_4,long *param_5,uint *param_6,
                 uint param_7)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  int local_8;
  uint local_4;
  
  piVar9 = *(int **)(param_1 + 0x28);
  piVar1 = piVar9 + *(uint *)(param_1 + 0x30);
  if (piVar9 != piVar1) {
    do {
      local_8 = *piVar9;
      if (param_4 != '\0') {
        *param_5 = *param_5 +
                   *(long *)(*(long *)(param_3 + 8) +
                             (ulong)(uint)(local_8 + *(int *)(param_3 + 0x20)) * 0x28 + 8);
      }
      local_4 = *(uint *)(*(long *)(param_3 + 8) +
                          (ulong)(uint)(local_8 + *(int *)(param_3 + 0x20)) * 0x28 + 0x10);
      uVar7 = (ulong)local_4;
      uVar3 = local_4;
      if (local_4 < *param_6) {
        uVar3 = *param_6;
      }
      *param_6 = uVar3;
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = param_7 / uVar7;
      }
      lVar4 = (ulong)param_7 - uVar2 * uVar7;
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = (((uVar7 - 1) - lVar4) + *param_5) / uVar7;
      }
      lVar4 = lVar4 + uVar2 * uVar7;
      *param_5 = lVar4;
      if (param_4 == '\0') {
        *(long *)(*(long *)(param_3 + 8) + (ulong)(uint)(local_8 + *(int *)(param_3 + 0x20)) * 0x28)
             = lVar4;
        *param_5 = *param_5 +
                   *(long *)(*(long *)(param_3 + 8) +
                             (ulong)(uint)(local_8 + *(int *)(param_3 + 0x20)) * 0x28 + 8);
      }
      else {
        *(long *)(*(long *)(param_3 + 8) + (ulong)(uint)(local_8 + *(int *)(param_3 + 0x20)) * 0x28)
             = -lVar4;
      }
      if (param_2[0xf] == 0) {
        uVar3 = *(uint *)(param_2 + 1);
        uVar7 = (ulong)uVar3;
        piVar6 = (int *)*param_2;
        piVar8 = piVar6 + uVar7;
        if (piVar6 == piVar8) {
LAB_00ab56c4:
          if (0xf < uVar3) {
            while( true ) {
              std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
              _M_insert_unique<int_const&>
                        ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *
                         )(param_2 + 10),piVar6 + (uVar7 - 1));
              uVar3 = (int)param_2[1] - 1;
              *(uint *)(param_2 + 1) = uVar3;
              uVar7 = (ulong)uVar3;
              if (uVar3 == 0) break;
              piVar6 = (int *)*param_2;
            }
            goto LAB_00ab56fc;
          }
          if (*(uint *)((long)param_2 + 0xc) <= uVar3) {
            FUN_00ffe354(param_2,param_2 + 2,0,4);
            piVar8 = (int *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 4);
          }
          *piVar8 = local_8;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
        else if (*piVar6 != local_8) {
          piVar5 = piVar6;
          do {
            piVar5 = piVar5 + 1;
            if (piVar8 == piVar5) goto LAB_00ab56c4;
          } while (*piVar5 != local_8);
        }
      }
      else {
LAB_00ab56fc:
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
        _M_insert_unique<int_const&>
                  ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                   (param_2 + 10),&local_8);
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != piVar1);
  }
  return;
}

