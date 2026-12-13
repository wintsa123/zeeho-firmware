// 功能：功能未能确认；可见对 free、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00d42258
// address: 0xd42258
// body: available
// range: 0xd42258-0xd426ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd4253c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d42258(long param_1)

{
  long lVar1;
  char cVar2;
  code *pcVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *local_40;
  long *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  long local_20 [4];
  
  local_40 = local_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    lVar4 = *(long *)(param_1 + 0x28);
    lVar1 = lVar4 + (ulong)*(uint *)(param_1 + 0x38) * 0x30;
    local_38 = local_40;
    if (lVar4 != lVar1) {
      if ((*(long *)(lVar4 + 0x18) == -8) || (*(long *)(lVar4 + 0x18) == -0x10)) {
        lVar12 = lVar4 + 0x30;
        do {
          lVar4 = lVar12;
          if (lVar1 == lVar4) goto LAB_00d4264c;
          lVar12 = lVar4 + 0x30;
        } while ((*(long *)(lVar4 + 0x18) == -8) || (*(long *)(lVar4 + 0x18) == -0x10));
      }
      lVar12 = *(long *)(lVar4 + 0x28);
      cVar2 = *(char *)(lVar12 + 0x90);
joined_r0x00d42310:
      if (cVar2 == '\0') {
        FUN_00d42080(lVar12);
      }
      lVar13 = *(long *)(lVar12 + 8);
      lVar12 = lVar13 + (ulong)*(uint *)(lVar12 + 0x10) * 0x18;
joined_r0x00d42328:
      do {
        if (lVar13 == lVar12) goto LAB_00d423a4;
        lVar14 = *(long *)(lVar13 + 0x10);
        if (lVar14 != 0) {
          if (local_40 == local_38) {
            plVar8 = local_40 + local_2c;
            if (local_40 == plVar8) {
LAB_00d426b8:
              if (local_30 <= local_2c) goto LAB_00d42354;
              *plVar8 = lVar14;
              plVar7 = local_40 + local_2c;
              local_2c = local_2c + 1;
              goto LAB_00d42360;
            }
            plVar7 = (long *)0x0;
            lVar6 = *local_40;
            plVar5 = local_40;
            while (lVar14 != lVar6) {
              if (lVar6 == -2) {
                plVar7 = plVar5;
              }
              plVar5 = plVar5 + 1;
              if (plVar8 == plVar5) {
                if (plVar7 == (long *)0x0) goto LAB_00d426b8;
                *plVar7 = lVar14;
                local_28 = local_28 + -1;
                if (local_38 != local_40) goto LAB_00d4236c;
                goto LAB_00d424b0;
              }
              lVar6 = *plVar5;
            }
          }
          else {
LAB_00d42354:
            plVar7 = (long *)FUN_00ffdf30(&local_40);
LAB_00d42360:
            if (local_38 == local_40) {
LAB_00d424b0:
              plVar8 = local_40 + local_2c;
              plVar5 = plVar7;
            }
            else {
LAB_00d4236c:
              plVar8 = local_38 + local_30;
              plVar5 = plVar7;
            }
          }
          if (plVar8 != plVar5) {
            do {
              if (1 < *plVar5 + 2U) goto LAB_00d42330;
              plVar5 = plVar5 + 1;
            } while (plVar5 != plVar8);
            lVar13 = lVar13 + 0x18;
            goto joined_r0x00d42328;
          }
        }
LAB_00d42330:
        lVar13 = lVar13 + 0x18;
      } while( true );
    }
LAB_00d4264c:
    if (local_38 != local_40) {
      free(local_38);
      return;
    }
  }
  return;
LAB_00d423a4:
  lVar13 = *(long *)(lVar4 + 0x18);
  for (lVar12 = *(long *)(lVar13 + 0x50); lVar12 != lVar13 + 0x48; lVar12 = *(long *)(lVar12 + 8)) {
    if (lVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd42600);
      (*pcVar3)();
    }
    for (lVar14 = *(long *)(lVar12 + 0x18); lVar14 != lVar12 + 0x10; lVar14 = *(long *)(lVar14 + 8))
    {
      if (lVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd424c4);
        (*pcVar3)();
      }
      if ((((*(char *)(lVar14 + -8) == 'O') && (lVar6 = *(long *)(lVar14 + -0x30), lVar6 != 0)) &&
          (*(char *)(lVar6 + 0x10) == '\0')) && (*(int *)(lVar6 + 0x24) == 4)) {
        lVar6 = lVar14 + -0x18;
        if (local_40 == local_38) {
          plVar5 = local_40 + local_2c;
          plVar8 = local_40;
          if (local_40 == plVar5) {
            plVar5 = local_40;
          }
          else {
            lVar9 = *local_40;
            while (lVar6 != lVar9) {
              plVar8 = plVar8 + 1;
              if (plVar5 == plVar8) {
                plVar8 = plVar5;
                goto LAB_00d42584;
              }
              lVar9 = *plVar8;
            }
          }
LAB_00d42584:
          plVar10 = local_40;
          plVar11 = local_40;
          if (plVar8 != plVar5) {
            do {
              plVar7 = plVar8;
              if (1 < *plVar8 + 2U) {
                if (plVar11 == plVar10) goto LAB_00d425ec;
                goto LAB_00d425a8;
              }
LAB_00d425d8:
              plVar8 = plVar7 + 1;
            } while (plVar8 != plVar5);
            plVar7 = plVar8;
            if (plVar11 != plVar10) goto LAB_00d425a8;
LAB_00d425ec:
            plVar5 = plVar11 + local_2c;
          }
        }
        else {
          plVar7 = (long *)FUN_00ffdd34(&local_40,lVar6);
          if (lVar6 == *plVar7) {
            if (local_40 == local_38) {
              plVar8 = plVar7;
              plVar5 = local_40 + local_2c;
              goto LAB_00d42584;
            }
            plVar8 = local_38 + local_30;
            plVar5 = plVar8;
            if (plVar7 == plVar8) goto LAB_00d42528;
            plVar10 = local_38;
            plVar11 = local_40;
            if (lVar14 - 0x16U < 2) goto LAB_00d425d8;
LAB_00d425a8:
            plVar8 = plVar7;
            plVar5 = plVar10 + local_30;
          }
          else {
            if (local_40 == local_38) {
              plVar8 = local_40 + local_2c;
              plVar5 = local_40 + local_2c;
              goto LAB_00d42584;
            }
            plVar8 = local_38 + local_30;
            plVar5 = plVar8;
          }
        }
LAB_00d42528:
        if (plVar8 == plVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Assumption in scanned function not in cache",1);
        }
      }
    }
  }
  lVar13 = lVar4 + 0x30;
  if (lVar13 == lVar1) goto LAB_00d4264c;
  if ((*(long *)(lVar4 + 0x48) == -8) || (*(long *)(lVar4 + 0x48) == -0x10)) {
    lVar4 = lVar4 + 0x60;
    do {
      lVar13 = lVar4;
      if (lVar1 == lVar13) goto LAB_00d4264c;
      lVar4 = lVar13 + 0x30;
    } while ((*(long *)(lVar13 + 0x18) == -8) || (*(long *)(lVar13 + 0x18) == -0x10));
  }
  lVar12 = *(long *)(lVar13 + 0x28);
  cVar2 = *(char *)(lVar12 + 0x90);
  lVar4 = lVar13;
  goto joined_r0x00d42310;
}

