// 功能：功能未能确认；函数体调用了 FUN_00ef1b74、FUN_00ef4ba0。
// rea decompile_all
// name: FUN_00ef5410
// address: 0xef5410
// body: available
// range: 0xef5410-0xef5653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ef5410(long *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  
  piVar2 = (int *)*param_1;
  lVar7 = (long)((ulong)*(uint *)(param_1 + 1) * 0x10) >> 6;
  piVar6 = piVar2 + (ulong)*(uint *)(param_1 + 1) * 4;
  if (lVar7 == 0) {
LAB_00ef54c0:
    lVar7 = (long)piVar6 - (long)piVar2 >> 4;
    if (lVar7 != 2) {
      piVar8 = piVar2;
      if (lVar7 == 3) {
        if (param_2 == *piVar2) goto LAB_00ef54f4;
        piVar2 = piVar2 + 4;
        goto LAB_00ef5600;
      }
      if (lVar7 == 1) goto LAB_00ef5610;
LAB_00ef54e0:
      bVar1 = false;
      piVar8 = piVar6;
      goto LAB_00ef5584;
    }
LAB_00ef5600:
    piVar8 = piVar2;
    if (param_2 != *piVar2) {
      piVar8 = piVar2 + 4;
LAB_00ef5610:
      if (param_2 != *piVar8) goto LAB_00ef54e0;
    }
  }
  else if (param_2 == *piVar2) {
    piVar8 = piVar2;
  }
  else {
    piVar8 = piVar2 + 4;
    if ((param_2 != piVar2[4]) && (piVar8 = piVar2 + 8, param_2 != piVar2[8])) {
      piVar8 = piVar2 + 0xc;
      piVar3 = piVar2;
      if (param_2 != piVar2[0xc]) {
        while( true ) {
          lVar7 = lVar7 + -1;
          piVar2 = piVar3 + 0x10;
          if (lVar7 == 0) break;
          piVar8 = piVar2;
          if (param_2 == piVar3[0x10]) goto LAB_00ef54f4;
          if (param_2 == piVar3[0x14]) {
            piVar8 = piVar3 + 0x14;
            goto LAB_00ef54f4;
          }
          if (param_2 == piVar3[0x18]) {
            piVar8 = piVar3 + 0x18;
            goto LAB_00ef54f4;
          }
          if (param_2 == piVar3[0x1c]) {
            piVar8 = piVar3 + 0x1c;
            goto LAB_00ef54f4;
          }
          piVar3 = piVar2;
        }
        goto LAB_00ef54c0;
      }
    }
  }
LAB_00ef54f4:
  if (piVar6 == piVar8) {
    bVar1 = false;
    piVar6 = piVar8;
  }
  else {
    piVar2 = piVar8 + 4;
    if (piVar6 != piVar2) {
      do {
        if (param_2 != *piVar2) {
          piVar3 = piVar8 + 2;
          *piVar8 = *piVar2;
          if (piVar3 != piVar2 + 2) {
            if (*(long *)(piVar8 + 2) != 0) {
              FUN_00ef1b74(piVar3,*(long *)(piVar8 + 2));
            }
            *(undefined8 *)piVar3 = *(undefined8 *)(piVar2 + 2);
            if (*(long *)(piVar2 + 2) != 0) {
              FUN_00ef4ba0(piVar2 + 2,*(long *)(piVar2 + 2),piVar3);
              piVar2[2] = 0;
              piVar2[3] = 0;
            }
          }
          piVar8 = piVar8 + 4;
        }
        piVar2 = piVar2 + 4;
      } while (piVar6 != piVar2);
      piVar6 = (int *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x10);
    }
    bVar1 = piVar8 != piVar6;
  }
LAB_00ef5584:
  lVar4 = FUN_00ef5374(piVar6,piVar6,piVar8);
  lVar5 = *param_1;
  lVar7 = lVar5 + (ulong)*(uint *)(param_1 + 1) * 0x10;
  if (lVar4 != lVar7) {
    do {
      lVar5 = lVar7 + -0x10;
      if (*(long *)(lVar7 + -8) != 0) {
        FUN_00ef1b74(lVar7 + -8,*(long *)(lVar7 + -8));
      }
      lVar7 = lVar5;
    } while (lVar4 != lVar5);
    lVar5 = *param_1;
  }
  *(int *)(param_1 + 1) = (int)(lVar4 - lVar5 >> 4);
  return bVar1;
}

