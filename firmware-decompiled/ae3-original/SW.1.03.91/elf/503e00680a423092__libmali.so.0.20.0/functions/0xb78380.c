// 功能：功能未能确认；可见对 std::__throw_bad_function_call、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b78380
// address: 0xb78380
// body: available
// range: 0xb78380-0xb787c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb787c0 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb787c4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b78670) */
/* WARNING: Removing unreachable block (ram,0x00b78744) */
/* WARNING: Removing unreachable block (ram,0x00b7871c) */
/* WARNING: Removing unreachable block (ram,0x00b78730) */
/* WARNING: Removing unreachable block (ram,0x00b78738) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b78380(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  undefined1 *puVar6;
  string *psVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  allocator *paVar11;
  int *piVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  string *psVar16;
  string *psVar17;
  undefined8 *puVar18;
  undefined1 auStack_98 [8];
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  int local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  string *local_48;
  string *local_40;
  string *local_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  string *local_8;
  
  *param_3 = *param_4;
  puVar8 = *(undefined8 **)(param_4 + 4);
  puVar18 = *(undefined8 **)(param_4 + 2);
  if (puVar18 != puVar8) {
    local_60 = 0;
    do {
      iVar1 = local_60 + 1;
      local_58 = 0;
      local_50 = 0;
      local_48 = (string *)0x0;
      local_40 = (string *)0x0;
      local_38 = (string *)0x0;
      local_90 = &DAT_0140e830;
      puVar13 = (undefined8 *)*puVar18;
      puVar15 = (undefined8 *)puVar18[1];
      if (puVar13 != puVar15) {
        do {
          local_10 = 1;
          local_18 = 0;
          local_20 = 0;
          local_28 = 0;
          local_30 = &PTR_FUN_01396850;
          local_8 = (string *)&local_90;
          FUN_00a2406c(&local_80,*puVar13);
          if (local_70 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*local_68)(&local_80,&local_30);
          if (local_70 != (code *)0x0) {
            (*local_70)(&local_80,&local_80,3);
          }
          if (local_18 != local_28) {
            FUN_0101f120(&local_30);
          }
          std::string::string((string *)&local_88,local_8);
          puVar6 = local_88;
          local_78 = 0;
          local_80 = local_88;
          local_88 = &DAT_0140e830;
          local_70 = (code *)0x0;
          if (local_40 == local_38) {
            FUN_00b78128(&local_48,&local_80);
          }
          else {
            if (local_40 != (string *)0x0) {
              *(undefined1 **)local_40 = puVar6;
              local_80 = &DAT_0140e830;
              *(undefined8 *)(local_40 + 8) = 0;
              *(undefined8 *)(local_40 + 0x10) = 0;
            }
            local_40 = local_40 + 0x18;
          }
          if ((undefined8 *)(local_80 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00b72028(local_80 + -0x18,auStack_98);
          }
          if ((undefined8 *)(local_88 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00b72028(local_88 + -0x18,&local_80);
          }
          puVar13 = puVar13 + 1;
          std::string::_M_mutate((string *)&local_90,0,*(ulong *)(local_90 + -0x18),0);
          FUN_0101eb04(&local_30);
        } while (puVar15 != puVar13);
      }
      puVar13 = *(undefined8 **)(param_3 + 4);
      if (puVar13 == *(undefined8 **)(param_3 + 6)) {
        FUN_00b76d18(param_3 + 2,&local_60);
      }
      else {
        if (puVar13 == (undefined8 *)0x0) {
          lVar10 = 0;
        }
        else {
          psVar16 = (string *)0x0;
          *puVar13 = CONCAT44(uStack_5c,local_60);
          puVar13[1] = local_58;
          puVar13[2] = local_50;
          puVar13[3] = 0;
          uVar14 = (long)local_40 - (long)local_48;
          puVar13[4] = 0;
          puVar13[5] = 0;
          uVar9 = ((long)uVar14 >> 3) * -0x5555555555555555;
          if (uVar9 != 0) {
            if (0xaaaaaaaaaaaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            psVar16 = operator_new(uVar14);
          }
          psVar7 = local_40;
          puVar13[3] = psVar16;
          puVar13[4] = psVar16;
          puVar13[5] = psVar16 + uVar14;
          for (psVar17 = local_48; psVar17 != psVar7; psVar17 = psVar17 + 0x18) {
            if (psVar16 != (string *)0x0) {
              std::string::string(psVar16,psVar17);
              uVar3 = *(undefined8 *)(psVar17 + 0x10);
              *(undefined8 *)(psVar16 + 8) = *(undefined8 *)(psVar17 + 8);
              *(undefined8 *)(psVar16 + 0x10) = uVar3;
            }
            psVar16 = psVar16 + 0x18;
          }
          puVar13[4] = psVar16;
          lVar10 = *(long *)(param_3 + 4);
        }
        *(long *)(param_3 + 4) = lVar10 + 0x30;
      }
      psVar17 = local_40;
      psVar16 = local_48;
      if (local_40 != local_48) {
        do {
          while( true ) {
            paVar11 = (allocator *)(*(long *)psVar16 + -0x18);
            if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b78674:
            psVar16 = psVar16 + 0x18;
            if (psVar17 == psVar16) goto LAB_00b786c8;
          }
          piVar12 = (int *)(*(long *)psVar16 + -8);
          do {
            iVar2 = *piVar12;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar5) {
              *piVar12 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar2) goto LAB_00b78674;
          psVar16 = psVar16 + 0x18;
          std::string::_Rep::_M_destroy(paVar11);
        } while (psVar17 != psVar16);
LAB_00b786c8:
        psVar17 = local_48;
      }
      if (psVar17 != (string *)0x0) {
        operator_delete(psVar17);
      }
      if ((undefined8 *)(local_90 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(local_90 + -0x18,&local_30);
      }
      puVar18 = puVar18 + 3;
      local_60 = iVar1;
    } while (puVar8 != puVar18);
  }
  return;
}

