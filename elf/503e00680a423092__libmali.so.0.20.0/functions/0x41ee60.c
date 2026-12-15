// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_0041ee60
// address: 0x41ee60
// body: available
// range: 0x41ee60-0x41f133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_0041ee60(long param_1,double param_2,int *param_3)

{
  double dVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  double dVar5;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_1 + 8);
  iVar7 = *piVar8;
  if (iVar7 == 0xb) {
    piVar8 = *(int **)(piVar8 + 2);
    iVar7 = *piVar8;
  }
  iVar4 = *param_3;
  if (iVar4 == 0xb) {
    param_3 = *(int **)(param_3 + 2);
    iVar4 = *param_3;
  }
  if (iVar7 == 1) {
    if (iVar4 == 3) {
      return (double)(long)param_2;
    }
    if (iVar4 == 2) {
      iVar7 = param_3[7];
      if (piVar8[6] != 2) {
        if (piVar8[6] != 3) {
          if (iVar7 == 0) {
            dVar5 = (double)FUN_004b7a20(param_2,3);
            return dVar5;
          }
          dVar5 = (double)FUN_004b78a0(param_2,3);
          return dVar5;
        }
        if (iVar7 == 0) {
          uVar6 = FUN_004b7a20(param_2,3);
          FUN_004b6dc0(uVar6,3);
          dVar5 = (double)FUN_004b6be0();
          return dVar5;
        }
        uVar6 = FUN_004b78a0(param_2,3);
        FUN_004b6dc0(uVar6,3);
        dVar5 = (double)FUN_004b6be0();
        return dVar5;
      }
      if (iVar7 == 0) {
        param_2 = (double)FUN_004b7a20(param_2,3);
      }
      else {
        param_2 = (double)FUN_004b78a0(param_2,3);
      }
    }
    else if (piVar8[6] != 2) {
      if (piVar8[6] == 3) {
        FUN_004b6dc0();
        dVar5 = (double)FUN_004b6be0();
        return dVar5;
      }
      return param_2;
    }
    uVar6 = FUN_004b6dc0(param_2,3);
    FUN_004b6c40(uVar6,3);
    FUN_004b69e0();
    dVar5 = (double)FUN_004b6be0();
    return dVar5;
  }
  if (iVar7 == 3) {
    if (iVar4 == 1) {
      bVar3 = param_2 != 0.0;
    }
    else {
      bVar3 = param_2 != 0.0;
    }
    return (double)(long)(int)(uint)bVar3;
  }
  iVar7 = piVar8[7];
  if (iVar4 == 1) {
    if (piVar8[6] == 2) {
      uVar6 = FUN_004b6dc0(param_2,2);
      iVar4 = FUN_004b74a0(uVar6,2);
      dVar5 = (double)(long)iVar4;
      if (iVar7 == 0) {
        if ((long)dVar5 < -0x8000) {
          dVar5 = -NAN;
        }
        if (0x7fff < (long)dVar5) {
          dVar5 = 1.61890490172801e-319;
        }
        return dVar5;
      }
      if ((long)dVar5 < 0) {
        dVar5 = 0.0;
      }
      if (0xffff < (long)dVar5) {
        dVar5 = 3.23785921002061e-319;
      }
      return dVar5;
    }
    if (piVar8[6] != 3) {
      dVar5 = (double)FUN_004b7540();
      return dVar5;
    }
    uVar6 = FUN_004b6dc0(param_2,2);
    iVar4 = FUN_004b74a0(uVar6,2);
    dVar5 = (double)(long)iVar4;
    if (iVar7 == 0) {
      return dVar5;
    }
    if ((long)dVar5 < 0) {
      dVar5 = 0.0;
    }
    return dVar5;
  }
  iVar4 = param_3[6];
  if (param_3[7] == 0) {
    if (iVar4 != 2) {
      iVar2 = piVar8[6];
      dVar5 = (double)(long)SUB84(param_2,0);
      if (iVar4 != 3) {
        dVar5 = param_2;
      }
      goto joined_r0x0041ef50;
    }
    dVar5 = (double)(long)SUB82(param_2,0);
  }
  else if (iVar4 == 2) {
    dVar5 = (double)((ulong)param_2 & 0xffff);
  }
  else {
    dVar5 = (double)((ulong)param_2 & 0xffffffff);
    if (iVar4 != 3) {
      dVar5 = param_2;
    }
  }
  iVar2 = piVar8[6];
joined_r0x0041ef50:
  if (iVar7 != 0) {
    if (iVar2 != 2) {
      dVar1 = (double)((ulong)dVar5 & 0xffffffff);
      if (iVar2 != 3) {
        dVar1 = dVar5;
      }
      return dVar1;
    }
    return (double)((ulong)dVar5 & 0xffff);
  }
  if (iVar2 == 2) {
    return (double)(long)SUB82(dVar5,0);
  }
  dVar1 = (double)(long)SUB84(dVar5,0);
  if (iVar2 != 3) {
    dVar1 = dVar5;
  }
  return dVar1;
}

