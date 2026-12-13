// 功能：功能未能确认；可见对 std::string::string、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00b76d18
// address: 0xb76d18
// body: available
// range: 0xb76d18-0xb7708f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb77074 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b76f08) */
/* WARNING: Removing unreachable block (ram,0x00b76fec) */
/* WARNING: Removing unreachable block (ram,0x00b76fc4) */
/* WARNING: Removing unreachable block (ram,0x00b76fd8) */
/* WARNING: Removing unreachable block (ram,0x00b76fe0) */

void FUN_00b76d18(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  allocator *paVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  string *this;
  long *plVar14;
  long lVar15;
  string *psVar16;
  long *plVar17;
  string *psVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *local_18;
  
  puVar11 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  lVar15 = (long)puVar12 - (long)puVar11;
  uVar4 = (lVar15 >> 4) * -0x5555555555555555;
  if (uVar4 == 0) {
    uVar21 = 1;
LAB_00b77008:
    uVar5 = uVar21 * 0x30;
    uVar19 = uVar21;
LAB_00b76d70:
    puVar6 = operator_new(uVar5);
    puVar11 = (undefined8 *)*param_1;
    puVar12 = (undefined8 *)param_1[1];
    lVar15 = (long)puVar12 - (long)puVar11;
  }
  else {
    uVar21 = (lVar15 >> 4) * 0x5555555555555556;
    uVar5 = 0xfffffffffffffff0;
    uVar19 = 0x555555555555555;
    if ((uVar21 < uVar4) || (0x555555555555555 < uVar21)) goto LAB_00b76d70;
    uVar19 = 0;
    puVar6 = (undefined8 *)0x0;
    if (uVar21 != 0) goto LAB_00b77008;
  }
  puVar9 = (undefined8 *)((long)puVar6 + lVar15);
  if (puVar9 == (undefined8 *)0x0) {
    if (puVar12 == puVar11) goto LAB_00b77068;
  }
  else {
    uVar13 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar13;
    puVar9[2] = param_2[2];
    this = (string *)0x0;
    lVar15 = param_2[4];
    lVar20 = param_2[3];
    puVar9[3] = 0;
    uVar21 = lVar15 - lVar20;
    puVar9[4] = 0;
    puVar9[5] = 0;
    uVar4 = ((long)uVar21 >> 3) * -0x5555555555555555;
    if (uVar4 == 0) {
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = uVar21;
      psVar16 = (string *)param_2[3];
      psVar18 = (string *)param_2[4];
      if (psVar16 != psVar18) {
LAB_00b76df0:
        do {
          if (this != (string *)0x0) {
            std::string::string(this,psVar16);
            uVar13 = *(undefined8 *)(psVar16 + 0x10);
            *(undefined8 *)(this + 8) = *(undefined8 *)(psVar16 + 8);
            *(undefined8 *)(this + 0x10) = uVar13;
          }
          psVar16 = psVar16 + 0x18;
          this = this + 0x18;
        } while (psVar18 != psVar16);
      }
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      this = operator_new(uVar21);
      puVar9[3] = this;
      puVar9[4] = this;
      puVar9[5] = this + uVar21;
      psVar16 = (string *)param_2[3];
      psVar18 = (string *)param_2[4];
      if (psVar16 != psVar18) goto LAB_00b76df0;
    }
    puVar9[4] = this;
    puVar12 = (undefined8 *)param_1[1];
    puVar11 = (undefined8 *)*param_1;
    if (puVar12 == puVar11) {
LAB_00b77068:
      local_18 = puVar6 + 6;
      goto LAB_00b76f80;
    }
  }
  puVar7 = puVar6;
  puVar9 = puVar11;
  do {
    if (puVar7 != (undefined8 *)0x0) {
      uVar13 = puVar9[1];
      *puVar7 = *puVar9;
      puVar7[1] = uVar13;
      puVar7[2] = puVar9[2];
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[3] = 0;
      puVar7[3] = puVar9[3];
      puVar9[3] = 0;
      uVar13 = puVar7[4];
      puVar7[4] = puVar9[4];
      puVar9[4] = uVar13;
      uVar13 = puVar7[5];
      puVar7[5] = puVar9[5];
      puVar9[5] = uVar13;
    }
    puVar9 = puVar9 + 6;
    puVar7 = puVar7 + 6;
  } while (puVar12 != puVar9);
  uVar4 = (long)puVar12 - (long)(puVar11 + 6);
  puVar11 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  local_18 = puVar6 + (((uVar4 >> 4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6 + 6;
  if (puVar11 != puVar12) {
    do {
      plVar14 = (long *)puVar11[3];
      plVar17 = (long *)puVar11[4];
      if (plVar14 != plVar17) {
        do {
          while( true ) {
            paVar8 = (allocator *)(*plVar14 + -0x18);
            if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b76f0c:
            plVar14 = plVar14 + 3;
            if (plVar17 == plVar14) goto LAB_00b76f60;
          }
          piVar10 = (int *)(*plVar14 + -8);
          do {
            iVar1 = *piVar10;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar1) goto LAB_00b76f0c;
          plVar14 = plVar14 + 3;
          std::string::_Rep::_M_destroy(paVar8);
        } while (plVar17 != plVar14);
LAB_00b76f60:
        plVar17 = (long *)puVar11[3];
      }
      if (plVar17 != (long *)0x0) {
        operator_delete(plVar17);
      }
      puVar11 = puVar11 + 6;
    } while (puVar12 != puVar11);
    puVar12 = (undefined8 *)*param_1;
  }
LAB_00b76f80:
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar6;
  param_1[1] = local_18;
  param_1[2] = puVar6 + uVar19 * 6;
  return;
}

