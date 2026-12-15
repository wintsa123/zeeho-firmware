// 功能：功能未能确认；函数体调用了 FUN_003d5880。
// rea decompile_all
// name: FUN_003f90c0
// address: 0x3f90c0
// body: available
// range: 0x3f90c0-0x3f9273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003f90c0(undefined8 *param_1,int *param_2,uint param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  if (*(long *)(param_2 + 2) != 0) {
    return (int *)0x0;
  }
  iVar2 = *param_2;
  piVar7 = (int *)0x0;
  if (iVar2 != 10) {
    if (*(byte *)(param_2 + 5) == param_3) {
      return param_2;
    }
    if ((short)param_2[1] == 0) {
      uVar5 = param_3 - 1;
      iVar3 = param_2[6];
      iVar4 = param_2[7];
      if (uVar5 < 4) {
        if (iVar2 == 1) {
          if (iVar3 == 2) {
            return (int *)param_1[(ulong)uVar5 + 0xd];
          }
          if (iVar3 == 3) {
            return (int *)param_1[(ulong)uVar5 + 0x1d];
          }
        }
        else if (iVar2 == 2) {
          if (iVar4 == 1) {
            if (iVar3 == 2) {
              return (int *)param_1[(ulong)uVar5 + 5];
            }
            if (iVar3 == 3) {
              return (int *)param_1[(ulong)uVar5 + 0x15];
            }
          }
          else {
            if (iVar3 == 2) {
              return (int *)param_1[(ulong)uVar5 + 1];
            }
            if (iVar3 == 3) {
              return (int *)param_1[(ulong)uVar5 + 0x11];
            }
          }
        }
        else if (iVar2 == 3) {
          if (iVar3 == 2) {
            return (int *)param_1[(ulong)uVar5 + 9];
          }
          if (iVar3 == 3) {
            return (int *)param_1[(ulong)uVar5 + 0x19];
          }
        }
      }
      piVar7 = (int *)FUN_003d5880(*param_1,0x40);
      if (piVar7 == (int *)0x0) {
        return (int *)0x0;
      }
      piVar7[6] = iVar3;
      *piVar7 = iVar2;
      *(char *)(piVar7 + 5) = (char)param_3;
      piVar7[7] = iVar4;
    }
    else {
      piVar6 = (int *)FUN_003d5880(*param_1,0x40);
      if (piVar6 != (int *)0x0) {
        uVar1 = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)piVar6 = *(undefined8 *)param_2;
        *(undefined8 *)(piVar6 + 2) = uVar1;
        uVar1 = *(undefined8 *)(param_2 + 6);
        *(undefined8 *)(piVar6 + 4) = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(piVar6 + 6) = uVar1;
        uVar1 = *(undefined8 *)(param_2 + 10);
        *(undefined8 *)(piVar6 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(piVar6 + 10) = uVar1;
        uVar1 = *(undefined8 *)(param_2 + 0xe);
        *(undefined8 *)(piVar6 + 0xc) = *(undefined8 *)(param_2 + 0xc);
        *(undefined8 *)(piVar6 + 0xe) = uVar1;
        *(char *)(piVar6 + 5) = (char)param_3;
        piVar7 = piVar6;
      }
    }
  }
  return piVar7;
}

