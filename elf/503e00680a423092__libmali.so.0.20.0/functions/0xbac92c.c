// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00bac92c
// address: 0xbac92c
// body: available
// range: 0xbac92c-0xbacbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bac92c(long param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  byte extraout_w1;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 auVar12 [12];
  
  puVar1 = (undefined8 *)(param_1 + 0x470);
  plVar9 = *(long **)(param_1 + 0x478);
LAB_00bac948:
  plVar3 = *(long **)(param_1 + 0x470);
  if (plVar3 == plVar9) {
    uVar10 = *(uint *)(param_1 + 0x484);
    plVar8 = plVar9 + uVar10;
    if (plVar9 != plVar8) {
      plVar4 = (long *)0x0;
      lVar6 = *plVar9;
      while (param_2 != lVar6) {
        if (lVar6 == -2) {
          plVar4 = plVar3;
        }
        plVar3 = plVar3 + 1;
        if (plVar8 == plVar3) {
          if (plVar4 == (long *)0x0) goto LAB_00bacbcc;
          *plVar4 = param_2;
          uVar10 = 1;
          *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x488) + -1;
          plVar8 = *(long **)(param_1 + 0x470);
          plVar9 = *(long **)(param_1 + 0x478);
          if (plVar9 != plVar8) goto LAB_00bac974;
          goto LAB_00bacb98;
        }
        lVar6 = *plVar3;
      }
      uVar10 = 0;
      goto LAB_00bac97c;
    }
LAB_00bacbcc:
    if (*(uint *)(param_1 + 0x480) <= uVar10) goto LAB_00bac954;
    *(uint *)(param_1 + 0x484) = uVar10 + 1;
    *plVar8 = param_2;
    uVar10 = 1;
    plVar8 = (long *)*puVar1;
    plVar4 = plVar8 + (*(int *)(param_1 + 0x484) - 1);
  }
  else {
LAB_00bac954:
    auVar12 = FUN_00ffdf30(puVar1,param_2);
    plVar4 = auVar12._0_8_;
    uVar10 = auVar12._8_4_ & 0xff;
    plVar8 = *(long **)(param_1 + 0x470);
  }
  plVar9 = *(long **)(param_1 + 0x478);
  if (plVar9 == plVar8) {
LAB_00bacb98:
    plVar8 = plVar8 + *(uint *)(param_1 + 0x484);
    plVar3 = plVar4;
  }
  else {
LAB_00bac974:
    plVar8 = plVar9 + *(uint *)(param_1 + 0x480);
    plVar3 = plVar4;
  }
LAB_00bac97c:
  if (plVar8 != plVar3) {
    lVar6 = *plVar3;
    while ((lVar6 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar8))) {
      lVar6 = *plVar3;
    }
  }
  if (uVar10 == 0) {
    return;
  }
  pcVar11 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
  plVar3 = *(long **)(param_1 + 0x470);
  if (plVar3 == plVar9) goto LAB_00baca1c;
LAB_00bac9b0:
  plVar4 = (long *)FUN_00ffdf30(puVar1,pcVar11);
  plVar8 = *(long **)(param_1 + 0x470);
  uVar5 = (uint)extraout_w1;
LAB_00bac9c4:
  plVar9 = *(long **)(param_1 + 0x478);
  if (plVar9 == plVar8) goto LAB_00baca8c;
LAB_00bac9d0:
  plVar8 = plVar9 + *(uint *)(param_1 + 0x480);
joined_r0x00bac9dc:
  while( true ) {
    for (; (plVar8 != plVar4 && (*plVar4 + 2U < 2)); plVar4 = plVar4 + 1) {
    }
    if ((uVar5 == 0) || (*pcVar11 == '\x11')) break;
    pcVar11 = (char *)FUN_00ea5028(pcVar11);
    plVar9 = *(long **)(param_1 + 0x478);
    plVar3 = *(long **)(param_1 + 0x470);
    if (plVar3 != plVar9) goto LAB_00bac9b0;
LAB_00baca1c:
    uVar2 = *(uint *)(param_1 + 0x484);
    plVar8 = plVar9 + uVar2;
    uVar5 = uVar10;
    if (plVar9 == plVar8) {
LAB_00bacaf4:
      if (*(uint *)(param_1 + 0x480) <= uVar2) goto LAB_00bac9b0;
      *(uint *)(param_1 + 0x484) = uVar2 + 1;
      *plVar8 = (long)pcVar11;
      plVar8 = (long *)*puVar1;
      plVar4 = plVar8 + (*(int *)(param_1 + 0x484) - 1);
      goto LAB_00bac9c4;
    }
    pcVar7 = (char *)*plVar9;
    plVar4 = (long *)0x0;
    while( true ) {
      if (pcVar11 == pcVar7) goto LAB_00bacaec;
      if (pcVar7 == (char *)0xfffffffffffffffe) {
        plVar4 = plVar3;
      }
      plVar3 = plVar3 + 1;
      if (plVar8 == plVar3) break;
      pcVar7 = (char *)*plVar3;
    }
    if (plVar4 == (long *)0x0) goto LAB_00bacaf4;
    *plVar4 = (long)pcVar11;
    *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x488) + -1;
    plVar8 = *(long **)(param_1 + 0x470);
    plVar9 = *(long **)(param_1 + 0x478);
    if (plVar9 != plVar8) goto LAB_00bac9d0;
LAB_00baca8c:
    plVar8 = plVar8 + *(uint *)(param_1 + 0x484);
  }
  if (*(int *)(param_2 + 8) != 2) {
    return;
  }
  param_2 = *(long *)(param_2 + -8);
  if (param_2 == 0) {
    return;
  }
  goto LAB_00bac948;
LAB_00bacaec:
  uVar5 = 0;
  plVar4 = plVar3;
  goto joined_r0x00bac9dc;
}

