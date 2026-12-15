// 功能：功能未能确认；函数体调用了 FUN_00346cc0、FUN_00346e00。
// rea decompile_all
// name: FUN_00346f40
// address: 0x346f40
// body: available
// range: 0x346f40-0x347267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00346f40(long param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  
  plVar7 = *(long **)(param_1 + 0x4a8);
  while( true ) {
    if ((plVar7 == (long *)0x0) || (lVar3 = (long)(plVar7 + -0x94), lVar3 == 0)) {
      return 0;
    }
    iVar1 = FUN_00346cc0(lVar3,plVar7 + -0x86,*param_2,param_2[1]);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00346e00(lVar3,plVar7 + -0x43,*param_2,param_2[1]);
    if (iVar1 != 0) break;
    for (plVar8 = (long *)plVar7[1];
        (plVar8 != (long *)0x0 && (lVar3 = (long)(plVar8 + -0x94), lVar3 != 0));
        plVar8 = (long *)*plVar8) {
      iVar1 = FUN_00346cc0(lVar3,plVar8 + -0x86,*param_2,param_2[1]);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_00346e00(lVar3,plVar8 + -0x43,*param_2,param_2[1]);
      if (iVar1 != 0) {
        return iVar1;
      }
      for (plVar9 = (long *)plVar8[1];
          (plVar9 != (long *)0x0 && (lVar3 = (long)(plVar9 + -0x94), lVar3 != 0));
          plVar9 = (long *)*plVar9) {
        iVar1 = FUN_00346cc0(lVar3,plVar9 + -0x86,*param_2,param_2[1]);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_00346e00(lVar3,plVar9 + -0x43,*param_2,param_2[1]);
        if (iVar1 != 0) {
          return iVar1;
        }
        for (plVar10 = (long *)plVar9[1];
            (plVar10 != (long *)0x0 && (lVar3 = (long)(plVar10 + -0x94), lVar3 != 0));
            plVar10 = (long *)*plVar10) {
          iVar1 = FUN_00346cc0(lVar3,plVar10 + -0x86,*param_2,param_2[1]);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_00346e00(lVar3,plVar10 + -0x43,*param_2,param_2[1]);
          if (iVar1 != 0) {
            return iVar1;
          }
          for (plVar11 = (long *)plVar10[1];
              (plVar11 != (long *)0x0 && (lVar3 = (long)(plVar11 + -0x94), lVar3 != 0));
              plVar11 = (long *)*plVar11) {
            iVar1 = FUN_00346cc0(lVar3,plVar11 + -0x86,*param_2,param_2[1]);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = FUN_00346e00(lVar3,plVar11 + -0x43,*param_2,param_2[1]);
            if (iVar1 != 0) {
              return iVar1;
            }
            for (plVar6 = (long *)plVar11[1];
                (plVar6 != (long *)0x0 && (lVar3 = (long)(plVar6 + -0x94), lVar3 != 0));
                plVar6 = (long *)*plVar6) {
              iVar1 = FUN_00346cc0(lVar3,plVar6 + -0x86,*param_2,param_2[1]);
              if (iVar1 != 0) {
                return iVar1;
              }
              iVar1 = FUN_00346e00(lVar3,plVar6 + -0x43,*param_2,param_2[1]);
              if (iVar1 != 0) {
                return iVar1;
              }
              for (plVar5 = (long *)plVar6[1];
                  (plVar5 != (long *)0x0 && (lVar3 = (long)(plVar5 + -0x94), lVar3 != 0));
                  plVar5 = (long *)*plVar5) {
                iVar1 = FUN_00346cc0(lVar3,plVar5 + -0x86,*param_2,param_2[1]);
                if (iVar1 != 0) {
                  return iVar1;
                }
                iVar1 = FUN_00346e00(lVar3,plVar5 + -0x43,*param_2,param_2[1]);
                if (iVar1 != 0) {
                  return iVar1;
                }
                for (plVar4 = (long *)plVar5[1];
                    (plVar4 != (long *)0x0 && (lVar3 = (long)(plVar4 + -0x94), lVar3 != 0));
                    plVar4 = (long *)*plVar4) {
                  iVar1 = FUN_00346cc0(lVar3,plVar4 + -0x86,*param_2,param_2[1]);
                  if (iVar1 != 0) {
                    return iVar1;
                  }
                  iVar1 = FUN_00346e00(lVar3,plVar4 + -0x43,*param_2,param_2[1]);
                  if (iVar1 != 0) {
                    return iVar1;
                  }
                  for (plVar2 = (long *)plVar4[1];
                      (plVar2 != (long *)0x0 && (lVar3 = (long)(plVar2 + -0x94), lVar3 != 0));
                      plVar2 = (long *)*plVar2) {
                    iVar1 = FUN_00346cc0(lVar3,plVar2 + -0x86,*param_2,param_2[1]);
                    if (iVar1 != 0) {
                      return iVar1;
                    }
                    iVar1 = FUN_00346e00(lVar3,plVar2 + -0x43,*param_2,param_2[1]);
                    if (iVar1 != 0) {
                      return iVar1;
                    }
                    iVar1 = FUN_00346f40(lVar3,param_2);
                    if (iVar1 != 0) {
                      return iVar1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    plVar7 = (long *)*plVar7;
  }
  return iVar1;
}

