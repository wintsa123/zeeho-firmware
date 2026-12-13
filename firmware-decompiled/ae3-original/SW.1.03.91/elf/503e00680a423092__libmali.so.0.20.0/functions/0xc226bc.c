// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c226bc
// address: 0xc226bc
// body: available
// range: 0xc226bc-0xc22c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc22c30 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00c226bc(long param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  bool bVar2;
  code *pcVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  short sVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long *plVar17;
  long local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  bVar4 = *(byte *)(param_2 + 0x10);
  if (bVar4 < 0x18) {
    if ((bVar4 != 5) || (*(short *)(param_2 + 0x12) != 0x21)) goto LAB_00c226f0;
LAB_00c2289c:
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      lVar13 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      lVar13 = **(long **)(param_2 + -8);
    }
    lVar16 = param_2;
    if (param_3 == lVar13) {
      bVar4 = *(byte *)(param_3 + 0x10);
      lVar13 = 0;
      goto LAB_00c226fc;
    }
    bVar4 = *(byte *)(param_3 + 0x10);
    if (bVar4 < 0x18) {
      if (bVar4 != 5) goto LAB_00c228d8;
      sVar12 = *(short *)(param_3 + 0x12);
      if (sVar12 == 0x21) goto LAB_00c229c0;
      lVar13 = 0;
      lVar16 = 0;
      goto LAB_00c2291c;
    }
    if (bVar4 == 0x39) {
LAB_00c229c0:
      lVar13 = FUN_00f0cba0();
      if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
        puVar10 = (undefined8 *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar10 = *(undefined8 **)(param_3 + -8);
      }
      lVar9 = FUN_00f0cba0(*puVar10);
      bVar4 = *(byte *)(param_3 + 0x10);
      if (lVar13 == lVar9) {
        lVar13 = param_3;
      }
      else {
        lVar13 = 0;
        lVar16 = 0;
      }
      goto LAB_00c226fc;
    }
LAB_00c228d8:
    plVar7 = (long *)0x0;
  }
  else {
    if (bVar4 == 0x39) goto LAB_00c2289c;
LAB_00c226f0:
    bVar4 = *(byte *)(param_3 + 0x10);
    lVar13 = 0;
    lVar16 = 0;
LAB_00c226fc:
    if (bVar4 < 0x18) {
      if (bVar4 == 5) {
        sVar12 = *(short *)(param_3 + 0x12);
LAB_00c2291c:
        if (sVar12 == 0x21) goto LAB_00c22924;
      }
joined_r0x00c22a1c:
      param_3 = lVar16;
      bVar2 = false;
      if (param_3 == 0) goto LAB_00c228d8;
    }
    else {
      if ((bVar4 != 0x39) || (param_3 == 0)) goto joined_r0x00c22a1c;
LAB_00c22924:
      if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
        plVar7 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar7 = *(long **)(param_3 + -8);
      }
      if (param_2 != *plVar7) {
        bVar4 = *(byte *)(param_2 + 0x10);
        if (bVar4 < 0x18) {
          if ((bVar4 == 5) && (*(short *)(param_2 + 0x12) == 0x21)) goto LAB_00c22960;
        }
        else if (bVar4 == 0x39) {
LAB_00c22960:
          lVar9 = FUN_00f0cba0();
          if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
            puVar10 = (undefined8 *)
                      (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            puVar10 = *(undefined8 **)(param_2 + -8);
          }
          lVar11 = FUN_00f0cba0(*puVar10);
          if (lVar9 == lVar11) {
            lVar13 = param_2;
            goto LAB_00c22998;
          }
        }
        goto joined_r0x00c22a1c;
      }
LAB_00c22998:
      bVar2 = true;
    }
    if (lVar13 == 0) {
      plVar7 = (long *)FUN_00c13600(param_1,param_3);
    }
    else {
      if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
        uVar1 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
        lVar16 = param_3 + uVar1 * -0x18;
      }
      else {
        lVar16 = *(long *)(param_3 + -8);
        uVar1 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
      }
      plVar7 = (long *)(lVar16 + uVar1 * 0x18);
      if (plVar7 == (long *)(lVar16 + 0x18)) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        plVar17 = (long *)(lVar16 + 0x18);
        do {
          plVar8 = plVar17 + 3;
          if (*(char *)(*plVar17 + 0x10) != '\r') {
            iVar14 = iVar14 + 1;
          }
          plVar17 = plVar8;
        } while (plVar8 != plVar7);
      }
      if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
        uVar1 = (ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff;
        lVar16 = lVar13 + uVar1 * -0x18;
      }
      else {
        lVar16 = *(long *)(lVar13 + -8);
        uVar1 = (ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff;
      }
      plVar7 = (long *)(lVar16 + uVar1 * 0x18);
      if (plVar7 == (long *)(lVar16 + 0x18)) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0;
        plVar17 = (long *)(lVar16 + 0x18);
        do {
          plVar8 = plVar17 + 3;
          if (*(char *)(*plVar17 + 0x10) != '\r') {
            iVar15 = iVar15 + 1;
          }
          plVar17 = plVar8;
        } while (plVar8 != plVar7);
      }
      if ((1 < (uint)(iVar15 + iVar14)) &&
         (((iVar14 != 0 &&
           ((*(long *)(param_3 + 8) == 0 || (*(long *)(*(long *)(param_3 + 8) + 8) != 0)))) ||
          ((iVar15 != 0 &&
           ((*(long *)(lVar13 + 8) == 0 || (*(long *)(*(long *)(lVar13 + 8) + 8) != 0))))))))
      goto LAB_00c228d8;
      uVar5 = FUN_00c13600(param_1,param_3);
      uVar6 = FUN_00c13600(param_1,lVar13);
      local_8 = 1;
      local_7 = 1;
      plVar7 = (long *)FUN_00c2174c(*(undefined8 *)(param_1 + 0x10),uVar5,uVar6,auStack_18,0,0);
    }
    if (bVar2) {
      local_1f = 1;
      local_30[0] = "diff.neg";
      local_20 = 3;
      lVar13 = *(long *)(param_1 + 0x10);
      if (*(byte *)(plVar7 + 2) < 0x11) {
        plVar17 = (long *)FUN_00e9b1a0(plVar7,0,0);
        plVar7 = (long *)FUN_00d82e4c(plVar17,*(undefined8 *)(lVar13 + 0x60),0);
        if (plVar7 == (long *)0x0) {
          plVar7 = plVar17;
        }
      }
      else {
        local_8 = 1;
        local_7 = 1;
        uVar5 = FUN_00ed40d8(plVar7,auStack_18,0);
        plVar7 = (long *)FUN_00c224a0(lVar13,uVar5,local_30);
      }
    }
    local_20 = 1;
    local_1f = 1;
    plVar17 = *(long **)(param_1 + 0x10);
    if (param_4 != *plVar7) {
      if (*(byte *)(plVar7 + 2) < 0x11) {
        plVar8 = (long *)FUN_00e9addc(plVar7,param_4,1);
        plVar7 = (long *)FUN_00d82e4c(plVar8,plVar17[0xc],0);
        if (plVar7 == (long *)0x0) {
          plVar7 = plVar8;
        }
        return plVar7;
      }
      local_8 = 1;
      local_7 = 1;
      plVar7 = (long *)FUN_00ed5990(plVar7,param_4,1,auStack_18,0);
      plVar8 = (long *)plVar17[2];
      if (plVar17[1] != 0) {
        FUN_00e7cee0(plVar17[1] + 0x28,plVar7);
        if (plVar7 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xc22c18);
          _DAT_00000008 = plVar8;
          (*pcVar3)();
        }
        lVar13 = *plVar8;
        plVar7[4] = (long)plVar8;
        plVar7[3] = lVar13;
        *(long **)(lVar13 + 8) = plVar7 + 3;
        *plVar8 = (long)(plVar7 + 3);
      }
      FUN_00f115ec(plVar7,local_30,1);
      if (plVar17[10] == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*(code *)plVar17[0xb])(plVar17 + 8,plVar7);
      local_38 = *plVar17;
      if (local_38 != 0) {
        plVar17 = plVar7 + 6;
        FUN_00ef4498(&local_38,local_38,2);
        if (plVar17 == &local_38) {
          if (local_38 != 0) {
            FUN_00ef1b74(plVar17);
          }
        }
        else {
          if (plVar7[6] != 0) {
            FUN_00ef1b74(plVar17);
          }
          plVar7[6] = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,plVar17);
          }
        }
      }
      return plVar7;
    }
  }
  return plVar7;
}

