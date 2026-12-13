// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00eea80c
// address: 0xeea80c
// body: available
// range: 0xeea80c-0xeeaa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeea9b4 to 0xeea4bc FUN_00eea4bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eea80c(undefined8 param_1,long *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  
  lVar5 = param_2[1];
  lVar7 = lVar5;
  if (*param_2 != lVar5) {
    do {
      iVar2 = (**(code **)(**(long **)(lVar5 + -8) + 0x28))(*(long **)(lVar5 + -8));
      if ((iVar2 == param_3) || (iVar2 < 2)) {
        lVar7 = param_2[1];
        break;
      }
      lVar7 = *(long *)(param_2[1] + -8);
      iVar2 = *(int *)(lVar7 + 0xe0);
      if (iVar2 == 0) {
        if (*(int *)(lVar7 + 0xe4) != 0) {
          uVar1 = *(uint *)(lVar7 + 0xe8);
          uVar6 = (ulong)uVar1;
          if ((uVar1 == 0) || (uVar1 < 0x41)) goto LAB_00eea964;
          operator_delete(*(void **)(lVar7 + 0xd8));
          *(undefined4 *)(lVar7 + 0xe8) = 0;
          *(undefined8 *)(lVar7 + 0xd8) = 0;
          *(undefined4 *)(lVar7 + 0xe0) = 0;
          *(undefined4 *)(lVar7 + 0xe4) = 0;
        }
      }
      else {
        uVar1 = *(uint *)(lVar7 + 0xe8);
        uVar6 = (ulong)uVar1;
        if (((uint)(iVar2 * 4) < uVar1) && (0x40 < uVar1)) {
          if ((iVar2 + -1 == 0) ||
             (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
            uVar8 = 0x40;
          }
          else if (uVar1 == uVar8) {
            puVar4 = *(undefined8 **)(lVar7 + 0xd8);
            *(undefined4 *)(lVar7 + 0xe0) = 0;
            puVar3 = puVar4 + uVar6 * 2;
            *(undefined4 *)(lVar7 + 0xe4) = 0;
            for (; puVar4 != puVar3; puVar4 = puVar4 + 2) {
              if (puVar4 != (undefined8 *)0x0) {
                *puVar4 = 0xfffffffffffffffc;
              }
            }
            goto LAB_00eea888;
          }
          operator_delete(*(void **)(lVar7 + 0xd8));
          uVar1 = (uVar8 << 2) / 3 + 1;
          uVar1 = uVar1 | uVar1 >> 1;
          uVar1 = uVar1 | uVar1 >> 2;
          uVar1 = uVar1 | uVar1 >> 4;
          uVar1 = uVar1 | uVar1 >> 8;
          lVar5 = (ulong)(uVar1 | uVar1 >> 0x10) + 1;
          *(int *)(lVar7 + 0xe8) = (int)lVar5;
          puVar4 = operator_new(lVar5 * 0x10);
          *(undefined4 *)(lVar7 + 0xe0) = 0;
          *(undefined8 **)(lVar7 + 0xd8) = puVar4;
          *(undefined4 *)(lVar7 + 0xe4) = 0;
          puVar3 = puVar4 + (ulong)*(uint *)(lVar7 + 0xe8) * 2;
          for (; puVar4 != puVar3; puVar4 = puVar4 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = 0xfffffffffffffffc;
            }
          }
        }
        else {
LAB_00eea964:
          puVar3 = *(undefined8 **)(lVar7 + 0xd8);
          puVar4 = puVar3 + uVar6 * 2;
          for (; puVar3 != puVar4; puVar3 = puVar3 + 2) {
            *puVar3 = 0xfffffffffffffffc;
          }
          *(undefined4 *)(lVar7 + 0xe0) = 0;
          *(undefined4 *)(lVar7 + 0xe4) = 0;
        }
      }
LAB_00eea888:
      *(undefined8 *)(lVar7 + 0xa0) = 0;
      *(undefined8 *)(lVar7 + 0xa8) = 0;
      *(undefined8 *)(lVar7 + 0xb0) = 0;
      *(undefined8 *)(lVar7 + 0xb8) = 0;
      *(undefined8 *)(lVar7 + 0xc0) = 0;
      *(undefined8 *)(lVar7 + 200) = 0;
      *(undefined8 *)(lVar7 + 0xd0) = 0;
      lVar7 = *param_2;
      lVar5 = param_2[1] + -8;
      param_2[1] = lVar5;
    } while (lVar7 != lVar5);
  }
  FUN_00eea4bc(*(undefined8 *)(lVar7 + -8),param_1,1);
  return;
}

