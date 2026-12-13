// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00690364
// address: 0x690364
// body: available
// range: 0x690364-0x69095f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x690940 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00690364(long param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  size_t __size;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  byte bVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long local_e0;
  uint local_a4;
  long *local_98;
  long *local_90 [2];
  code *local_80;
  code *local_78;
  ulong local_70 [2];
  code *local_60;
  code *local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  if (DAT_013e40e8 != '\0') {
    local_e0 = *(long *)(param_2 + 0x148);
    lVar12 = *(long *)(param_2 + 8);
    if (local_e0 != param_2 + 0x140) {
      bVar3 = 0;
      while( true ) {
        *(undefined4 *)(param_1 + 0x70) = 0;
        puVar1 = (undefined8 *)(local_e0 + 0x18);
        *(undefined4 *)(param_1 + 0x74) = 0;
        puVar18 = *(undefined8 **)(local_e0 + 0x20);
        local_50 = local_40;
        local_48 = 0;
        local_44 = 8;
        if (puVar18 != puVar1) break;
LAB_00690624:
        local_e0 = *(long *)(local_e0 + 8);
        if (param_2 + 0x140 == local_e0) {
          return bVar3;
        }
      }
      do {
        puVar19 = puVar18;
        if ((*(byte *)((long)puVar18 + 0x12) >> 3 & 1) == 0) {
          puVar19 = (undefined8 *)FUN_00665540(puVar18,lVar12 + 0x308);
        }
        bVar15 = *(byte *)((long)puVar19 + 0x12) & 7;
        if (bVar15 == 1) {
          if (*(short *)(puVar19 + 2) == -1) {
            *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
          }
        }
        else if (bVar15 == 2) {
          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
        }
        puVar19 = &DAT_013e01a0;
LAB_00690458:
        local_80 = (code *)0x0;
        if ((code *)puVar19[2] == (code *)0x0) goto LAB_00690940;
        (*(code *)puVar19[2])(local_90,puVar19,2);
        local_78 = (code *)puVar19[3];
        local_80 = (code *)puVar19[2];
        if (local_80 == (code *)0x0) goto LAB_00690940;
        (*local_78)(&local_98,local_90,puVar18);
        uVar6 = local_48;
        if (local_98 == (long *)0x0) goto code_r0x006904a0;
        if (local_48 < local_44) {
        }
        else {
          uVar2 = (ulong)local_44 + 2;
          uVar8 = uVar2 | uVar2 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          local_70[0] = (uVar8 | uVar8 >> 0x10 | uVar2 >> 0x20) + 1;
          if (local_70[0] < 0x100000000) {
            __size = local_70[0] * 8;
            local_a4 = (uint)local_70[0];
          }
          else {
            local_70[0] = 0xffffffff;
            local_a4 = 0xffffffff;
            __size = 0x7fffffff8;
          }
          plVar9 = malloc(__size);
          if (plVar9 == (long *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar6 = local_48;
          }
          plVar17 = local_50;
          if (local_50 != local_50 + uVar6) {
            plVar10 = local_50;
            plVar13 = plVar9;
            do {
              if (plVar13 != (long *)0x0) {
                lVar14 = *plVar10;
                *plVar10 = 0;
                *plVar13 = lVar14;
              }
              plVar10 = plVar10 + 1;
              plVar13 = plVar13 + 1;
            } while (local_50 + uVar6 != plVar10);
            plVar10 = local_50 + local_48;
            while (plVar17 != plVar10) {
              plVar10 = plVar10 + -1;
              if ((long *)*plVar10 != (long *)0x0) {
                (**(code **)(*(long *)*plVar10 + 0x18))();
              }
            }
          }
          if (local_50 != local_40) {
            free(local_50);
          }
          local_44 = local_a4;
          local_50 = plVar9;
        }
        plVar9 = local_98;
        if (local_50 + local_48 != (long *)0x0) {
          local_98 = (long *)0x0;
          local_50[local_48] = (long)plVar9;
        }
        local_48 = local_48 + 1;
        if (local_98 != (long *)0x0) {
          (**(code **)(*local_98 + 0x18))();
        }
        if (local_80 != (code *)0x0) {
          (*local_80)(local_90,local_90,3);
        }
LAB_006904c4:
        if (((uint)*puVar18 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar18 + 0x36) >> 3 & 1) != 0) {
            puVar18 = (undefined8 *)puVar18[1];
          }
        }
        puVar18 = (undefined8 *)puVar18[1];
      } while (puVar1 != puVar18);
      if (local_48 != 0) {
        bVar15 = 0;
        uVar6 = *(uint *)(param_1 + 0x74);
        plVar9 = local_50 + local_48;
        uVar11 = *(uint *)(param_1 + 0x70);
        if (plVar9 != local_50) {
          plVar17 = local_50;
          if (uVar6 < uVar11) {
            while( true ) {
              if ((uVar6 < uVar11) &&
                 (cVar5 = (*(code *)**(undefined8 **)*plVar17)((undefined8 *)*plVar17),
                 cVar5 != '\0')) {
                bVar15 = 1;
                uVar7 = (**(code **)(*(long *)*plVar17 + 8))((long *)*plVar17);
                *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + (int)uVar7;
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + (int)((ulong)uVar7 >> 0x20);
              }
              plVar17 = plVar17 + 1;
              if (plVar9 == plVar17) break;
              uVar6 = *(uint *)(param_1 + 0x74);
              uVar11 = *(uint *)(param_1 + 0x70);
            }
          }
          else {
            while( true ) {
              if ((uVar11 < uVar6) &&
                 (cVar5 = (*(code *)**(undefined8 **)*plVar17)((undefined8 *)*plVar17),
                 cVar5 == '\0')) {
                bVar15 = 1;
                uVar7 = (**(code **)(*(long *)*plVar17 + 8))((long *)*plVar17);
                *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + (int)uVar7;
                *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + (int)((ulong)uVar7 >> 0x20);
                if (plVar9 != plVar17 + 1) goto LAB_00690724;
                break;
              }
              if (plVar9 == plVar17 + 1) break;
LAB_00690724:
              uVar6 = *(uint *)(param_1 + 0x74);
              uVar11 = *(uint *)(param_1 + 0x70);
              plVar17 = plVar17 + 1;
            }
          }
        }
        bVar3 = bVar15 | bVar3;
      }
      puVar18 = *(undefined8 **)(local_e0 + 0x20);
      plVar9 = local_50;
      do {
        puVar19 = puVar18;
        local_50 = plVar9;
        if (puVar1 == puVar19) {
          plVar17 = plVar9 + local_48;
          while (plVar17 != plVar9) {
            plVar17 = plVar17 + -1;
            if ((long *)*plVar17 != (long *)0x0) {
              (**(code **)(*(long *)*plVar17 + 0x18))();
            }
          }
          if (local_50 != local_40) {
            free(local_50);
          }
          goto LAB_00690624;
        }
        if (puVar19 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x6905d8);
          (*pcVar4)();
        }
        puVar18 = puVar19;
        if ((((uint)*puVar19 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar19 + 0x36) >> 3 & 1) != 0))
        {
          do {
            puVar18 = (undefined8 *)puVar18[1];
          } while ((*(ushort *)((long)puVar18 + 0x36) >> 3 & 1) != 0);
        }
        puVar18 = (undefined8 *)puVar18[1];
        puVar16 = &DAT_013e00f8;
        do {
          local_60 = (code *)0x0;
          if ((code *)puVar16[2] == (code *)0x0) {
LAB_00690940:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*(code *)puVar16[2])(local_70,puVar16,2);
          local_58 = (code *)puVar16[3];
          local_60 = (code *)puVar16[2];
          if (local_60 == (code *)0x0) goto LAB_00690940;
          (*local_58)(local_90,local_70,puVar19);
          if ((local_90[0] != (long *)0x0) &&
             ((**(code **)(*local_90[0] + 8))(), local_90[0] != (long *)0x0)) {
            (**(code **)(*local_90[0] + 0x18))();
          }
          if (local_60 != (code *)0x0) {
            (*local_60)(local_70,local_70,3);
          }
          puVar16 = puVar16 + 4;
          plVar9 = local_50;
        } while (puVar16 != &DAT_013e0138);
      } while( true );
    }
  }
  return 0;
code_r0x006904a0:
  if (local_80 != (code *)0x0) {
    (*local_80)(local_90,local_90,3);
  }
  puVar19 = puVar19 + 4;
  if (puVar19 == (undefined8 *)&DAT_013e01e0) goto LAB_006904c4;
  goto LAB_00690458;
}

