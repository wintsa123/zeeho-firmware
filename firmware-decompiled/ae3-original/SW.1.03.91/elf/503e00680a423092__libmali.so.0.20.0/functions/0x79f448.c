// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_0079f448
// address: 0x79f448
// body: available
// range: 0x79f448-0x79f853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0079f448(long param_1,long param_2)

{
  long *plVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  lVar9 = *(long *)(param_2 + 0x50);
  if (param_2 + 0x48 == lVar9) {
    return 0;
  }
  plVar1 = (long *)(param_1 + 0x30);
  uVar10 = 0;
  do {
    if (lVar9 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = lVar9 + -0x18;
    }
    if (*(void **)(param_1 + 0x30) == *(void **)(param_1 + 0x38)) {
LAB_0079f79c:
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x40);
      if ((uVar11 <= (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x48)) * 4)) ||
         (uVar11 < 0x21)) {
        memset(*(void **)(param_1 + 0x38),-1,(ulong)uVar11 << 3);
        goto LAB_0079f79c;
      }
      FUN_00ffdc60(plVar1);
    }
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(*(long *)(lVar12 + 0x38) + 0x28);
    uVar11 = 0;
    for (lVar14 = *(long *)(lVar12 + 0x30); lVar14 != lVar12 + 0x28; lVar14 = *(long *)(lVar14 + 8))
    {
      if (lVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x79f530);
        (*pcVar2)();
      }
      if (((*(char *)(lVar14 + -8) == 'T') &&
          (uVar3 = FUN_00f04d88(*(undefined8 *)(lVar14 + -0x18)), uVar3 < 0x20)) &&
         (lVar4 = *(long *)(lVar14 + -0x30), *(char *)(lVar4 + 0x10) == '\r')) {
        lVar15 = *(long *)(lVar14 + -0x48);
        if (*(uint *)(lVar4 + 0x20) < 0x41) {
          uVar13 = *(ulong *)(lVar4 + 0x18);
          plVar7 = *(long **)(param_1 + 0x30);
          if (plVar7 != *(long **)(param_1 + 0x38)) goto LAB_0079f574;
LAB_0079f654:
          plVar6 = plVar7 + *(uint *)(param_1 + 0x44);
          plVar5 = plVar7;
          if (plVar7 == plVar6) {
            plVar6 = plVar7;
          }
          else {
            lVar4 = *plVar7;
            while (lVar15 != lVar4) {
              plVar5 = plVar5 + 1;
              if (plVar6 == plVar5) {
                plVar5 = plVar6;
                goto LAB_0079f698;
              }
              lVar4 = *plVar5;
            }
          }
LAB_0079f698:
          if (plVar5 != plVar6) {
            plVar8 = plVar7;
            if (*plVar5 + 2U < 2) goto LAB_0079f75c;
LAB_0079f6b0:
            if (plVar8 == plVar7) goto LAB_0079f784;
LAB_0079f6b8:
            plVar6 = plVar7 + *(uint *)(param_1 + 0x40);
          }
        }
        else {
          plVar7 = *(long **)(param_1 + 0x30);
          uVar13 = **(ulong **)(lVar4 + 0x18);
          if (plVar7 == *(long **)(param_1 + 0x38)) goto LAB_0079f654;
LAB_0079f574:
          plVar5 = (long *)FUN_00ffdd34(plVar1,lVar15);
          if (lVar15 == *plVar5) {
            plVar8 = *(long **)(param_1 + 0x30);
            plVar7 = *(long **)(param_1 + 0x38);
            if (plVar8 == plVar7) {
              plVar6 = plVar8 + *(uint *)(param_1 + 0x44);
              plVar7 = plVar8;
              goto LAB_0079f698;
            }
            plVar6 = plVar7 + *(uint *)(param_1 + 0x40);
            if (plVar5 == plVar6) {
              plVar6 = plVar5;
              goto LAB_0079f5a8;
            }
            if (1 < lVar15 + 2U) goto LAB_0079f6b8;
LAB_0079f75c:
            do {
              plVar5 = plVar5 + 1;
              if (plVar5 == plVar6) goto LAB_0079f6b0;
            } while (*plVar5 + 2U < 2);
            if (plVar8 != plVar7) goto LAB_0079f6b8;
LAB_0079f784:
            plVar6 = plVar8 + *(uint *)(param_1 + 0x44);
          }
          else {
            plVar7 = *(long **)(param_1 + 0x30);
            if (plVar7 == *(long **)(param_1 + 0x38)) {
              plVar5 = plVar7 + *(uint *)(param_1 + 0x44);
              plVar6 = plVar7 + *(uint *)(param_1 + 0x44);
              goto LAB_0079f698;
            }
            plVar5 = *(long **)(param_1 + 0x38) + *(uint *)(param_1 + 0x40);
            plVar6 = plVar5;
          }
        }
LAB_0079f5a8:
        if (plVar6 == plVar5) {
          lVar15 = FUN_0079e590(param_1,lVar15,uVar13 & 0xffffffff);
        }
        if (lVar15 != 0) {
          plVar7 = *(long **)(param_1 + 0x30);
          if (plVar7 == *(long **)(param_1 + 0x38)) {
            uVar11 = *(uint *)(param_1 + 0x44);
            plVar5 = plVar7 + uVar11;
            if (plVar7 == plVar5) {
LAB_0079f7cc:
              if (*(uint *)(param_1 + 0x40) <= uVar11) goto LAB_0079f5c4;
              *(uint *)(param_1 + 0x44) = uVar11 + 1;
              *plVar5 = lVar15;
              lVar4 = *plVar1;
              plVar6 = (long *)(lVar4 + (ulong)(*(int *)(param_1 + 0x44) - 1) * 8);
              goto LAB_0079f5d4;
            }
            plVar6 = (long *)0x0;
            lVar4 = *plVar7;
            while (lVar15 != lVar4) {
              if (lVar4 == -2) {
                plVar6 = plVar7;
              }
              plVar7 = plVar7 + 1;
              if (plVar5 == plVar7) {
                if (plVar6 == (long *)0x0) goto LAB_0079f7cc;
                *plVar6 = lVar15;
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
                lVar4 = *(long *)(param_1 + 0x30);
                goto LAB_0079f5d4;
              }
              lVar4 = *plVar7;
            }
          }
          else {
LAB_0079f5c4:
            plVar6 = (long *)FUN_00ffdf30(plVar1,lVar15);
            lVar4 = *(long *)(param_1 + 0x30);
LAB_0079f5d4:
            plVar7 = plVar6;
            if (lVar4 == *(long *)(param_1 + 0x38)) {
              plVar5 = (long *)(lVar4 + (ulong)*(uint *)(param_1 + 0x44) * 8);
            }
            else {
              plVar5 = (long *)(*(long *)(param_1 + 0x38) + (ulong)*(uint *)(param_1 + 0x40) * 8);
            }
          }
          for (; (plVar5 != plVar7 && (*plVar7 + 2U < 2)); plVar7 = plVar7 + 1) {
          }
          uVar11 = 1;
          FUN_00f11284(lVar14 + -0x18,lVar15);
        }
      }
    }
    lVar9 = *(long *)(lVar9 + 8);
    uVar10 = uVar11 | uVar10;
    if (param_2 + 0x48 == lVar9) {
      return uVar10;
    }
  } while( true );
}

