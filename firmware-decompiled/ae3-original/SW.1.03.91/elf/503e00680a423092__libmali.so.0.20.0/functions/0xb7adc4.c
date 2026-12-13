// 功能：功能未能确认；可见对 std::__throw_bad_alloc、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b7adc4
// address: 0xb7adc4
// body: available
// range: 0xb7adc4-0xb7b4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7b4a8 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b7b478) */
/* WARNING: Removing unreachable block (ram,0x00b7b498) */
/* WARNING: Removing unreachable block (ram,0x00b7b468) */
/* WARNING: Removing unreachable block (ram,0x00b7b488) */

long * FUN_00b7adc4(long *param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  allocator *paVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  void *pvVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined1 auStack_8 [8];
  
  if (param_2 != param_1) {
    puVar18 = (undefined8 *)*param_2;
    puVar17 = (undefined8 *)param_2[1];
    puVar11 = (undefined8 *)*param_1;
    uVar16 = (long)puVar17 - (long)puVar18;
    lVar7 = (long)uVar16 >> 5;
    uVar8 = lVar7 * -0x3333333333333333;
    if ((ulong)((param_1[2] - (long)puVar11 >> 5) * -0x3333333333333333) < uVar8) {
      puVar11 = (undefined8 *)0x0;
      if (uVar8 != 0) {
        if (0x199999999999999 < uVar8) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar11 = operator_new(uVar16);
      }
      if (puVar18 != puVar17) {
        puVar14 = puVar18 + 0x14;
        puVar12 = puVar11;
        puVar20 = puVar14;
        puVar19 = puVar11;
        while( true ) {
          if (puVar12 != (undefined8 *)0x0) {
            uVar2 = puVar18[1];
            *puVar12 = *puVar18;
            puVar12[1] = uVar2;
            puVar12[2] = puVar18[2];
            *(undefined4 *)(puVar12 + 3) = *(undefined4 *)(puVar18 + 3);
            puVar12[4] = puVar18[4];
            puVar12[5] = puVar18[5];
            *(undefined4 *)(puVar12 + 6) = *(undefined4 *)(puVar18 + 6);
            *(undefined1 *)((long)puVar12 + 0x34) = *(undefined1 *)((long)puVar18 + 0x34);
            *(undefined1 *)((long)puVar12 + 0x35) = *(undefined1 *)((long)puVar18 + 0x35);
            *(undefined1 *)((long)puVar12 + 0x36) = *(undefined1 *)((long)puVar18 + 0x36);
            std::string::string((string *)(puVar12 + 7),(string *)(puVar18 + 7));
            uVar2 = puVar14[-0xb];
            puVar19[8] = puVar14[-0xc];
            puVar19[9] = uVar2;
            *(undefined1 *)(puVar12 + 10) = *(undefined1 *)(puVar18 + 10);
            std::string::string((string *)(puVar12 + 0xb),(string *)(puVar18 + 0xb));
            uVar2 = puVar14[-7];
            puVar19[0xc] = puVar14[-8];
            puVar19[0xd] = uVar2;
            std::string::string((string *)(puVar12 + 0xe),(string *)(puVar18 + 0xe));
            uVar2 = puVar14[-4];
            puVar19[0xf] = puVar14[-5];
            puVar19[0x10] = uVar2;
            std::string::string((string *)(puVar12 + 0x11),(string *)(puVar18 + 0x11));
            uVar2 = puVar14[-1];
            puVar19[0x12] = puVar14[-2];
            puVar19[0x13] = uVar2;
          }
          puVar12 = puVar12 + 0x14;
          puVar14 = puVar14 + 0x14;
          if (puVar17 == puVar20) break;
          puVar18 = puVar20;
          puVar20 = puVar20 + 0x14;
          puVar19 = puVar19 + 0x14;
        }
      }
      pvVar13 = (void *)*param_1;
      pvVar15 = (void *)param_1[1];
      if (pvVar13 != pvVar15) {
        do {
          paVar6 = (allocator *)(*(long *)((long)pvVar13 + 0x88) + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(*(long *)((long)pvVar13 + 0x88) + -8);
            do {
              iVar1 = *piVar9;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar6);
            }
          }
          paVar6 = (allocator *)(*(long *)((long)pvVar13 + 0x70) + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(*(long *)((long)pvVar13 + 0x70) + -8);
            do {
              iVar1 = *piVar9;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar6);
            }
          }
          paVar6 = (allocator *)(*(long *)((long)pvVar13 + 0x58) + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(*(long *)((long)pvVar13 + 0x58) + -8);
            do {
              iVar1 = *piVar9;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar6);
            }
          }
          paVar6 = (allocator *)(*(long *)((long)pvVar13 + 0x38) + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(*(long *)((long)pvVar13 + 0x38) + -8);
            do {
              iVar1 = *piVar9;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar4) {
                *piVar9 = iVar1 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar6);
            }
          }
          pvVar13 = (void *)((long)pvVar13 + 0xa0);
        } while (pvVar15 != pvVar13);
        pvVar15 = (void *)*param_1;
      }
      if (pvVar15 != (void *)0x0) {
        operator_delete(pvVar15);
      }
      *param_1 = (long)puVar11;
      param_1[2] = (long)puVar11 + uVar16;
      param_1[1] = (long)puVar11 + uVar16;
    }
    else {
      puVar14 = (undefined8 *)param_1[1];
      lVar5 = (long)puVar14 - (long)puVar11;
      uVar10 = (lVar5 >> 5) * -0x3333333333333333;
      if (uVar8 <= uVar10) {
        if (0 < (long)uVar8) {
          puVar14 = puVar18 + 0x14;
          puVar17 = puVar11;
          do {
            uVar2 = puVar14[-0x13];
            *puVar17 = puVar14[-0x14];
            puVar17[1] = uVar2;
            puVar17[2] = puVar14[-0x12];
            *(undefined4 *)(puVar17 + 3) = *(undefined4 *)(puVar14 + -0x11);
            puVar17[4] = puVar14[-0x10];
            puVar17[5] = puVar14[-0xf];
            *(undefined4 *)(puVar17 + 6) = *(undefined4 *)(puVar14 + -0xe);
            *(undefined1 *)((long)puVar17 + 0x34) = *(undefined1 *)((long)puVar14 + -0x6c);
            *(undefined1 *)((long)puVar17 + 0x35) = *(undefined1 *)((long)puVar14 + -0x6b);
            *(undefined1 *)((long)puVar17 + 0x36) = *(undefined1 *)((long)puVar14 + -0x6a);
            std::string::assign((string *)(puVar17 + 7),(string *)(puVar14 + -0xd));
            uVar2 = puVar14[-0xb];
            puVar17[8] = puVar14[-0xc];
            puVar17[9] = uVar2;
            *(undefined1 *)(puVar17 + 10) = *(undefined1 *)(puVar14 + -10);
            std::string::assign((string *)(puVar17 + 0xb),(string *)(puVar14 + -9));
            uVar2 = puVar14[-7];
            puVar17[0xc] = puVar14[-8];
            puVar17[0xd] = uVar2;
            std::string::assign((string *)(puVar17 + 0xe),(string *)(puVar14 + -6));
            puVar12 = puVar14 + 0x14;
            uVar2 = puVar14[-4];
            puVar17[0xf] = puVar14[-5];
            puVar17[0x10] = uVar2;
            std::string::assign((string *)(puVar17 + 0x11),(string *)(puVar14 + -3));
            uVar2 = puVar14[-1];
            puVar17[0x12] = puVar14[-2];
            puVar17[0x13] = uVar2;
            puVar14 = puVar12;
            puVar17 = puVar17 + 0x14;
          } while (puVar12 != puVar18 + lVar7 * 4 + 0x14);
          puVar14 = (undefined8 *)param_1[1];
          puVar11 = puVar11 + lVar7 * 4;
        }
joined_r0x00b7af24:
        if (puVar11 != puVar14) {
          do {
            if ((undefined8 *)(puVar11[0x11] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
              puVar18 = (undefined8 *)(puVar11[0xe] + -0x18);
              if (puVar18 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7afa4;
LAB_00b7af40:
              puVar18 = (undefined8 *)(puVar11[0xb] + -0x18);
              if (puVar18 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7afc0;
LAB_00b7af54:
              puVar18 = (undefined8 *)(puVar11[7] + -0x18);
              if (puVar18 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7af68;
            }
            else {
              FUN_00b72028((undefined8 *)(puVar11[0x11] + -0x18),auStack_8);
              puVar18 = (undefined8 *)(puVar11[0xe] + -0x18);
              if (puVar18 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7af40;
LAB_00b7afa4:
              FUN_00b72028(puVar18,auStack_8);
              puVar18 = (undefined8 *)(puVar11[0xb] + -0x18);
              if (puVar18 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7af54;
LAB_00b7afc0:
              FUN_00b72028(puVar18,auStack_8);
              puVar18 = (undefined8 *)(puVar11[7] + -0x18);
              if (puVar18 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7af68;
            }
            puVar11 = puVar11 + 0x14;
            FUN_00b72028(puVar18,auStack_8);
            if (puVar11 == puVar14) break;
          } while( true );
        }
        goto LAB_00b7aff0;
      }
      if (0 < (long)uVar10) {
        puVar17 = puVar18 + 0x14;
        do {
          uVar2 = puVar17[-0x13];
          *puVar11 = puVar17[-0x14];
          puVar11[1] = uVar2;
          puVar11[2] = puVar17[-0x12];
          *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar17 + -0x11);
          puVar11[4] = puVar17[-0x10];
          puVar11[5] = puVar17[-0xf];
          *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(puVar17 + -0xe);
          *(undefined1 *)((long)puVar11 + 0x34) = *(undefined1 *)((long)puVar17 + -0x6c);
          *(undefined1 *)((long)puVar11 + 0x35) = *(undefined1 *)((long)puVar17 + -0x6b);
          *(undefined1 *)((long)puVar11 + 0x36) = *(undefined1 *)((long)puVar17 + -0x6a);
          std::string::assign((string *)(puVar11 + 7),(string *)(puVar17 + -0xd));
          uVar2 = puVar17[-0xb];
          puVar11[8] = puVar17[-0xc];
          puVar11[9] = uVar2;
          *(undefined1 *)(puVar11 + 10) = *(undefined1 *)(puVar17 + -10);
          std::string::assign((string *)(puVar11 + 0xb),(string *)(puVar17 + -9));
          uVar2 = puVar17[-7];
          puVar11[0xc] = puVar17[-8];
          puVar11[0xd] = uVar2;
          std::string::assign((string *)(puVar11 + 0xe),(string *)(puVar17 + -6));
          puVar14 = puVar17 + 0x14;
          uVar2 = puVar17[-4];
          puVar11[0xf] = puVar17[-5];
          puVar11[0x10] = uVar2;
          std::string::assign((string *)(puVar11 + 0x11),(string *)(puVar17 + -3));
          uVar2 = puVar17[-1];
          puVar11[0x12] = puVar17[-2];
          puVar11[0x13] = uVar2;
          puVar17 = puVar14;
          puVar11 = puVar11 + 0x14;
        } while (puVar14 != puVar18 + (lVar5 >> 5) * 4 + 0x14);
        puVar14 = (undefined8 *)param_1[1];
        puVar11 = (undefined8 *)*param_1;
        puVar18 = (undefined8 *)*param_2;
        puVar17 = (undefined8 *)param_2[1];
        lVar5 = (long)puVar14 - (long)puVar11;
      }
      puVar18 = (undefined8 *)((long)puVar18 + lVar5);
      if (puVar18 != puVar17) {
        puVar11 = puVar18 + 0x14;
        puVar12 = puVar14 + 0x14;
        puVar19 = puVar11;
        puVar20 = puVar12;
        while( true ) {
          if (puVar14 != (undefined8 *)0x0) {
            uVar2 = puVar18[1];
            *puVar14 = *puVar18;
            puVar14[1] = uVar2;
            puVar14[2] = puVar18[2];
            *(undefined4 *)(puVar14 + 3) = *(undefined4 *)(puVar18 + 3);
            puVar14[4] = puVar18[4];
            puVar14[5] = puVar18[5];
            *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(puVar18 + 6);
            *(undefined1 *)((long)puVar14 + 0x34) = *(undefined1 *)((long)puVar18 + 0x34);
            *(undefined1 *)((long)puVar14 + 0x35) = *(undefined1 *)((long)puVar18 + 0x35);
            *(undefined1 *)((long)puVar14 + 0x36) = *(undefined1 *)((long)puVar18 + 0x36);
            std::string::string((string *)(puVar14 + 7),(string *)(puVar18 + 7));
            uVar2 = puVar11[-0xb];
            puVar12[-0xc] = puVar11[-0xc];
            puVar12[-0xb] = uVar2;
            *(undefined1 *)(puVar14 + 10) = *(undefined1 *)(puVar18 + 10);
            std::string::string((string *)(puVar14 + 0xb),(string *)(puVar18 + 0xb));
            uVar2 = puVar11[-7];
            puVar12[-8] = puVar11[-8];
            puVar12[-7] = uVar2;
            std::string::string((string *)(puVar14 + 0xe),(string *)(puVar18 + 0xe));
            uVar2 = puVar11[-4];
            puVar12[-5] = puVar11[-5];
            puVar12[-4] = uVar2;
            std::string::string((string *)(puVar14 + 0x11),(string *)(puVar18 + 0x11));
            uVar2 = puVar11[-1];
            puVar12[-2] = puVar11[-2];
            puVar12[-1] = uVar2;
          }
          puVar11 = puVar11 + 0x14;
          puVar12 = puVar12 + 0x14;
          if (puVar19 == puVar17) break;
          puVar14 = puVar20;
          puVar18 = puVar19;
          puVar19 = puVar19 + 0x14;
          puVar20 = puVar20 + 0x14;
        }
LAB_00b7aff0:
        puVar11 = (undefined8 *)*param_1;
      }
      param_1[1] = (long)puVar11 + uVar16;
    }
  }
  return param_1;
LAB_00b7af68:
  puVar11 = puVar11 + 0x14;
  goto joined_r0x00b7af24;
}

