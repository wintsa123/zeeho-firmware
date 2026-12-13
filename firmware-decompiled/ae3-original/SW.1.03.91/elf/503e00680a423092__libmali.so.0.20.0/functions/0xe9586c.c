// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e9586c
// address: 0xe9586c
// body: available
// range: 0xe9586c-0xe95b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9586c(long param_1,long param_2,long param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long local_48 [2];
  long local_38 [4];
  long local_18 [3];
  
  FUN_00e95780();
  lVar3 = FUN_00fcdc1c();
  lVar4 = FUN_00fcdc28();
  if (lVar4 == lVar3) {
    FUN_00fd3294(local_38,lVar4,1);
    FUN_00fd3294(local_18,lVar4,2);
  }
  else {
    FUN_00fcebf4(local_38,lVar3,1);
    FUN_00fcebf4(local_18,lVar3,2);
  }
  if (param_2 != param_3) {
    plVar8 = (long *)(param_2 + 8);
    do {
      lVar3 = *plVar8;
      if (lVar3 == local_38[0]) {
        if (lVar4 == lVar3) {
          cVar2 = FUN_00fd4970(plVar8,local_38);
        }
        else {
          cVar2 = FUN_00fce01c();
        }
        if (cVar2 == '\0') {
          lVar3 = *plVar8;
          goto LAB_00e9590c;
        }
      }
      else {
LAB_00e9590c:
        if (local_18[0] == lVar3) {
          if (lVar4 == lVar3) {
            cVar2 = FUN_00fd4970(plVar8,local_18);
          }
          else {
            cVar2 = FUN_00fce01c();
          }
          if (cVar2 != '\0') goto LAB_00e9598c;
        }
        FUN_00e923e8(param_1,param_2,local_48);
        lVar3 = local_48[0];
        plVar1 = (long *)(local_48[0] + 8);
        if (lVar4 == *(long *)(local_48[0] + 8)) {
          if (lVar4 != *plVar8) goto LAB_00e959e0;
          if (plVar1 != plVar8) {
            lVar6 = *(long *)(local_48[0] + 0x10);
            if (lVar6 != 0) {
              for (lVar7 = lVar6 + *(long *)(lVar6 + -8) * 0x20; lVar6 != lVar7;
                  lVar7 = lVar7 + -0x20) {
                FUN_005deeac(lVar7 + -0x18);
              }
              operator_delete__((void *)(lVar6 + -8));
            }
            if (plVar1 != (long *)0x0) {
              FUN_00fd3800(plVar1,plVar8);
            }
          }
        }
        else if (lVar4 == *plVar8) {
LAB_00e959e0:
          if ((plVar1 != plVar8) && (FUN_005deeac(plVar1), plVar1 != (long *)0x0)) {
            if (lVar4 == *plVar8) {
              FUN_00fd3800(plVar1,plVar8);
            }
            else {
              FUN_00fce1f4();
            }
          }
        }
        else {
          FUN_00fcdf0c(plVar1,plVar8);
        }
        uVar5 = *(undefined8 *)(param_2 + 0x20);
        *(undefined8 *)(param_2 + 0x20) = 0;
        *(undefined8 *)(lVar3 + 0x20) = uVar5;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        lVar3 = *(long *)(param_2 + 0x20);
        if (lVar3 != 0) {
          FUN_005deeac(lVar3 + 0x20);
          FUN_00f0ff88(lVar3);
          FUN_00f0bd44(lVar3);
        }
      }
LAB_00e9598c:
      param_2 = param_2 + 0x28;
      FUN_005deeac(plVar8);
      plVar8 = plVar8 + 5;
    } while (param_3 != param_2);
  }
  FUN_005deeac(local_18);
  FUN_005deeac(local_38);
  return;
}

