// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00224598
// address: 0x224598
// body: available
// range: 0x224598-0x224bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2247c8 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00224598(long param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  long *unaff_x21;
  long *plVar18;
  long local_38;
  uint local_30 [4];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar13 = *(long *)(param_1 + -0x18);
  if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x224ba4);
    (*pcVar3)();
  }
  iVar2 = *(int *)(lVar13 + 0x24);
  uVar14 = (ulong)*(uint *)(param_1 + 0x14);
  if (iVar2 - 0x1b16U < 2) {
    lVar13 = *(long *)(param_1 + (uVar14 & 0xfffffff) * -0x18 + 0x30);
    cVar5 = *(char *)(lVar13 + 0x10);
  }
  else {
    if (iVar2 - 0x1920U < 2) {
      lVar13 = 0x60;
    }
    else {
      lVar13 = 0x18;
    }
    lVar13 = *(long *)(param_1 + lVar13 + (uVar14 & 0xfffffff) * -0x18);
    cVar5 = *(char *)(lVar13 + 0x10);
  }
  if (cVar5 != '\r') {
    return 0;
  }
  if (*(uint *)(lVar13 + 0x20) < 0x41) {
    iVar17 = (int)*(undefined8 *)(lVar13 + 0x18);
  }
  else {
    iVar17 = (int)**(undefined8 **)(lVar13 + 0x18);
  }
  if ((iVar2 == 0x191c) || (iVar2 == 0x191f)) {
    lVar13 = 0x60;
LAB_00224658:
    lVar13 = *(long *)(param_1 + lVar13 + (uVar14 & 0xfffffff) * -0x18);
    if (*(char *)(lVar13 + 0x10) != '\r') {
      return 0;
    }
    if (*(uint *)(lVar13 + 0x20) < 0x41) {
      iVar15 = (int)*(undefined8 *)(lVar13 + 0x18);
    }
    else {
      iVar15 = (int)**(undefined8 **)(lVar13 + 0x18);
    }
    if (iVar15 != 4) {
      return 0;
    }
  }
  else if (iVar2 - 0x1920U < 2) {
    lVar13 = 0x78;
    goto LAB_00224658;
  }
  if (1 < iVar17 - 1U) {
    return 0;
  }
  bVar1 = iVar2 - 0x1920U < 2;
  if (bVar1) {
    puVar8 = *(undefined8 **)(param_1 + (uVar14 & 0xfffffff) * -0x18 + 0x48);
    uVar9 = FUN_00e98624(*puVar8);
    local_20 = 1;
    local_1f = 1;
    lVar13 = FUN_00e985c8(*puVar8,1,0);
    if (*(byte *)(lVar13 + 0x10) < 0x11) {
      if (*(byte *)(lVar13 + 0x10) == 0xd) {
        uVar16 = *(uint *)(lVar13 + 0x20);
        if (uVar16 < 0x41) {
          bVar4 = *(ulong *)(lVar13 + 0x18) ==
                  0xffffffffffffffffU >> ((ulong)(0x40 - uVar16) & 0x3f);
        }
        else {
          uVar6 = FUN_00fda17c(lVar13 + 0x18);
          bVar4 = uVar16 == uVar6;
        }
        if (!bVar4) goto LAB_00224b14;
      }
      else {
LAB_00224b14:
        if (0x10 < *(byte *)(puVar8 + 2)) goto LAB_00224754;
        puVar12 = (undefined8 *)FUN_00e9b2bc(puVar8,lVar13);
        puVar8 = (undefined8 *)FUN_00d82e4c(puVar12,param_2[0xc],0);
        if (puVar8 == (undefined8 *)0x0) {
          puVar8 = puVar12;
        }
      }
    }
    else {
LAB_00224754:
      local_8 = 1;
      local_7 = 1;
      puVar8 = (undefined8 *)FUN_00ed403c(0x1b,puVar8,lVar13,auStack_18,0);
      plVar18 = (long *)param_2[2];
      if (param_2[1] != 0) {
        FUN_00e7cee0(param_2[1] + 0x28,puVar8);
        if (puVar8 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x224bac);
          _DAT_00000008 = plVar18;
          (*pcVar3)();
        }
        lVar13 = *plVar18;
        puVar8[4] = plVar18;
        puVar8[3] = lVar13;
        *(undefined8 **)(lVar13 + 8) = puVar8 + 3;
        *plVar18 = (long)(puVar8 + 3);
      }
      FUN_00f115ec(puVar8,local_30,1);
      if (param_2[10] == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*(code *)param_2[0xb])(param_2 + 8,puVar8);
      lVar13 = *param_2;
      if (lVar13 != 0) {
        plVar18 = puVar8 + 6;
        local_38 = lVar13;
        FUN_00ef4498(&local_38,lVar13,2);
        if (plVar18 != &local_38) {
          if (puVar8[6] != 0) {
            FUN_00ef1b74(plVar18);
          }
          puVar8[6] = local_38;
          if (local_38 != 0) {
            FUN_00ef4ba0(&local_38,local_38,plVar18);
            local_38 = 0;
          }
        }
        if (local_38 != 0) {
          FUN_00ef1b74(&local_38);
        }
      }
    }
    local_8 = 1;
    local_7 = 1;
    unaff_x21 = (long *)FUN_00c23da8(param_2,0x21,puVar8,uVar9,auStack_18);
    plVar18 = *(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x30);
LAB_00224884:
    local_8 = 1;
    local_7 = 1;
    plVar7 = (long *)FUN_00c3bfa0(param_2,*(undefined8 *)
                                           (param_1 +
                                           ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 +
                                           0x18),0,auStack_18);
    if (iVar17 == 2) {
      local_8 = 1;
      local_7 = 1;
      uVar9 = FUN_00eca470(param_2,8,plVar7,param_1,auStack_18);
      goto LAB_00224a34;
    }
    bVar4 = true;
  }
  else {
    if (iVar2 - 0x1b16U < 2) {
      plVar18 = *(long **)(param_1 + (uVar14 & 0xfffffff) * -0x18);
      goto LAB_00224884;
    }
    puVar8 = (undefined8 *)(param_1 + (uVar14 & 0xfffffff) * -0x18);
    plVar7 = (long *)*puVar8;
    if (iVar2 - 0x191aU < 6) {
      unaff_x21 = (long *)puVar8[9];
      plVar18 = (long *)puVar8[6];
    }
    else {
      thunk_FUN_00f06fbc(param_2[3],*(undefined4 *)(*plVar7 + 0x20));
      unaff_x21 = (long *)FUN_00e983f4();
      plVar18 = plVar7;
    }
    bVar4 = false;
    if (iVar17 == 2) {
      local_8 = 1;
      local_7 = 1;
      uVar9 = FUN_00eca470(param_2,8,plVar7,param_1,auStack_18);
      goto LAB_00224940;
    }
  }
  local_8 = 1;
  local_7 = 1;
  uVar9 = FUN_00eca470(param_2,0x68,plVar7,param_1,auStack_18);
  if (!bVar4) {
LAB_00224940:
    if ((*(byte *)(unaff_x21 + 2) < 0x11) && (cVar5 = FUN_00e8ff04(unaff_x21), cVar5 != '\0')) {
      return uVar9;
    }
    uVar10 = FUN_00f04f18(param_2[3]);
    lVar11 = FUN_00f08c08(uVar10,*(uint *)(*unaff_x21 + 8) >> 8);
    local_8 = 1;
    local_7 = 1;
    uVar10 = FUN_00c14c30(param_2,0x30,unaff_x21,lVar11,auStack_18);
    lVar13 = 0;
    uVar14 = *(ulong *)(*plVar7 + 0x20);
    uVar16 = (uint)uVar14;
    if (uVar16 < (uint)*(undefined8 *)(lVar11 + 0x20)) {
      while( true ) {
        if ((uint)lVar13 == uVar16) break;
        local_30[lVar13] = (uint)lVar13;
        lVar13 = lVar13 + 1;
      }
      local_8 = 1;
      local_7 = 1;
      uVar10 = FUN_00c3c130(param_2,uVar10,uVar10,local_30,uVar14 & 0xffffffff,auStack_18);
    }
    local_8 = 1;
    local_7 = 1;
    uVar9 = FUN_00c3c2d8(param_2,uVar10,uVar9,plVar18,auStack_18,0);
    return uVar9;
  }
LAB_00224a34:
  if (bVar1) {
    local_8 = 1;
    local_7 = 1;
    uVar10 = FUN_00c3bfa0(param_2,plVar18,0,auStack_18);
    local_8 = 1;
    local_7 = 1;
    uVar9 = FUN_00c3c2d8(param_2,unaff_x21,uVar9,uVar10,auStack_18,0);
    plVar18 = *(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  }
  local_8 = 1;
  local_7 = 1;
  uVar9 = FUN_00c3c540(param_2,plVar18,uVar9,0,auStack_18);
  return uVar9;
}

