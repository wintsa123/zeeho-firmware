// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00832f38
// address: 0x832f38
// body: available
// range: 0x832f38-0x83324b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8330b4 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00832f38(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  void *pvVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  code *pcVar11;
  ulong unaff_x21;
  int iVar12;
  ulong uVar13;
  void *pvVar14;
  undefined1 auVar15 [12];
  undefined1 local_28 [12];
  undefined4 uStack_1c;
  void *local_18;
  long local_10;
  undefined8 local_8;
  
  pvVar14 = (void *)*param_2;
  uVar13 = 4;
  lVar8 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_007fa05c(param_2,pvVar14);
  FUN_007fa05c(param_2,(long)pvVar14 + 0x10);
  FUN_007fa05c(param_2,(long)pvVar14 + 0x20);
  FUN_007fa05c(param_2,(long)pvVar14 + 0x30);
  uVar5 = lVar8 - (long)pvVar14 >> 4;
  uVar4 = (uint)uVar5;
  uVar2 = uVar4 - 1;
  lVar6 = (ulong)uVar2 * 0x10;
  if (*(char *)(*(long *)(*(long *)((long)pvVar14 + lVar6) + 0x28) +
               (ulong)*(uint *)((long)pvVar14 + lVar6 + 8) * 0x10) == 'x') {
    uVar4 = uVar2;
  }
  if (uVar4 != 4) {
    do {
      while( true ) {
        pvVar1 = (void *)((long)pvVar14 + uVar13 * 0x10);
        lVar6 = *(long *)(*(long *)((long)pvVar14 + uVar13 * 0x10) + 0x50);
        iVar12 = (int)uVar13;
        if (0x40 < *(uint *)(lVar6 + 0x20)) break;
        uVar13 = *(ulong *)(lVar6 + 0x18);
        if (((uint)uVar13 & 7) == 6) goto LAB_00833088;
LAB_00833020:
        uVar13 = uVar13 >> 3 & 0x1fff;
        FUN_00802164(param_2,param_2[1],pvVar1,(long)pvVar1 + uVar13 * 0x10 + 0x10,0);
        uVar13 = (ulong)(uint)(iVar12 + 1 + (int)uVar13);
LAB_0083304c:
        if (uVar4 == (uint)uVar13) goto LAB_008331f4;
      }
      uVar13 = **(ulong **)(lVar6 + 0x18);
      if (((uint)uVar13 & 7) != 6) goto LAB_00833020;
LAB_00833088:
      puVar7 = (ulong *)(uVar13 & 0xffffffff);
      if ((int)uVar13 < 0) {
        uVar13 = (ulong)puVar7 >> 0x10 & 0x7fff;
        lVar6 = *(long *)(*(long *)((long)pvVar14 + 0x40) + 0x50);
        puVar7 = *(ulong **)(lVar6 + 0x18);
        if (0x40 < *(uint *)(lVar6 + 0x20)) {
          puVar7 = (ulong *)*puVar7;
        }
        if ((int)uVar13 == 0) goto LAB_0083308c;
        uVar9 = 4;
        do {
          uVar9 = (ulong)((int)uVar9 + ((uint)((ulong)puVar7 >> 3) & 0x1fff) + 1);
          lVar6 = *(long *)(*(long *)((long)pvVar14 + uVar9 * 0x10) + 0x50);
          puVar7 = *(ulong **)(lVar6 + 0x18);
          if (0x40 < *(uint *)(lVar6 + 0x20)) {
            puVar7 = (ulong *)*puVar7;
          }
          uVar2 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar2;
        } while (uVar2 != 0);
        pcVar11 = *(code **)(*param_1 + 0xd0);
      }
      else {
LAB_0083308c:
        pcVar11 = *(code **)(*param_1 + 0xd0);
      }
      local_8 = 0;
      local_10 = 0;
      local_18 = (void *)0x0;
      if (pcVar11 == (code *)&LAB_00620a40) {
LAB_008330a8:
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Could not match memory address.  Inline asm failure!",1);
      }
      local_8 = 0;
      local_10 = 0;
      local_18 = (void *)0x0;
      uVar13 = (ulong)puVar7 >> 0x10 & 0x7fff;
      cVar3 = (*pcVar11)(param_1,(void *)((long)pvVar14 + (ulong)(iVar12 + 1) * 0x10),uVar13,
                         &local_18);
      if (cVar3 != '\0') goto LAB_008330a8;
      unaff_x21 = unaff_x21 & 0xffffffffffffff00 | 5;
      auVar15 = FUN_007e2ee4(param_1[0x13],
                             (int)(local_10 - (long)local_18 >> 4) << 3 | 6U | (int)uVar13 << 0x10,
                             param_3,unaff_x21,0,1,0);
      puVar10 = (undefined8 *)param_2[1];
      local_28 = auVar15;
      if (puVar10 == (undefined8 *)param_2[2]) {
        FUN_00832e38(param_2,local_28);
        lVar6 = param_2[1];
      }
      else {
        lVar6 = 0;
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = auVar15._0_8_;
          puVar10[1] = CONCAT44(uStack_1c,auVar15._8_4_);
          lVar6 = param_2[1];
        }
        lVar6 = lVar6 + 0x10;
        param_2[1] = lVar6;
      }
      uVar13 = (ulong)(iVar12 + 2U);
      FUN_00802164(param_2,lVar6,local_18,local_10,0);
      if (local_18 == (void *)0x0) goto LAB_0083304c;
      operator_delete(local_18);
    } while (uVar4 != iVar12 + 2U);
  }
LAB_008331f4:
  if (uVar5 != uVar4) {
    FUN_007fa05c(param_2,lVar8 + -0x10);
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  return;
}

