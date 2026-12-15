// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00335f60
// address: 0x335f60
// body: available
// range: 0x335f60-0x33648b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00335f60(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar10;
  int *piVar9;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  uint uVar17;
  uint local_3c;
  undefined8 local_8;
  
  uVar5 = param_1[4];
  if (uVar5 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    piVar9 = param_1 + 0x1c;
    do {
      piVar10 = piVar9 + 0x18;
      if (*piVar9 != 0) {
        iVar15 = iVar15 + 1;
      }
      piVar9 = piVar10;
    } while (piVar10 != param_1 + (ulong)(uVar5 - 1) * 0x18 + 0x34);
  }
  uVar14 = param_1[0x7c];
  if (uVar14 != 0) {
    iVar15 = iVar15 + 1;
  }
  if (param_1[0x94] != 0) {
    iVar15 = iVar15 + 1;
  }
  if (iVar15 == 0) {
    uVar17 = param_1[0xce];
    uVar12 = 0;
    if ((uVar17 != 0) && (uVar12 = param_1[0xcf], uVar12 == 0)) {
      uVar17 = 0;
    }
  }
  else {
    uVar1 = *param_1;
    iVar2 = param_1[1];
    if (uVar5 == 0) {
      uVar17 = 0;
      uVar12 = 0;
    }
    else {
      local_3c = 0;
      uVar17 = 0;
      uVar12 = 0;
      do {
        uVar14 = param_1[(ulong)local_3c * 0x18 + 0x1c];
        if (uVar14 != 0) {
          if (iVar2 == 2) {
            lVar13 = 0;
            uVar5 = 0;
            uVar6 = uVar14;
            while( true ) {
              if (uVar6 <= uVar5) goto LAB_003360d0;
              lVar11 = *(long *)(param_1 + (ulong)local_3c * 0x18 + 0x1e);
              uVar16 = *(undefined8 *)(lVar11 + lVar13 + 8);
              uVar4 = FUN_003936a0(uVar16);
              uVar7 = FUN_00393700(uVar16);
              local_8 = FUN_00393820(*(undefined8 *)(lVar11 + lVar13 + 8));
              uVar8 = FUN_00334d00(&local_8,uVar1);
              uVar6 = 0;
              if (uVar8 != 0) {
                uVar6 = uVar4 / uVar8;
              }
              uVar8 = FUN_00334d60(&local_8,uVar1);
              uVar4 = 0;
              if (uVar8 != 0) {
                uVar4 = uVar7 / uVar8;
              }
              if ((uVar6 < uVar17) || (uVar17 == 0)) {
                uVar17 = uVar6;
              }
              if ((uVar4 < uVar12) || (uVar12 == 0)) {
                uVar12 = uVar4;
              }
              uVar5 = uVar5 + 1;
              lVar13 = lVar13 + 0x30;
              if (uVar5 == uVar14) break;
              uVar6 = param_1[(ulong)local_3c * 0x18 + 0x1c];
            }
          }
          else {
            lVar13 = 0;
            uVar6 = 0;
            uVar5 = uVar14;
            while( true ) {
              if (uVar5 <= uVar6) goto LAB_003360d0;
              uVar16 = *(undefined8 *)
                        (*(long *)(param_1 + (ulong)local_3c * 0x18 + 0x1e) + lVar13 + 8);
              uVar4 = FUN_003936a0(uVar16);
              uVar5 = FUN_00393700(uVar16);
              if ((uVar4 < uVar17) || (uVar17 == 0)) {
                uVar17 = uVar4;
              }
              if ((uVar12 <= uVar5) && (uVar12 != 0)) {
                uVar5 = uVar12;
              }
              uVar12 = uVar5;
              if (uVar6 + 1 == uVar14) break;
              uVar6 = uVar6 + 1;
              lVar13 = lVar13 + 0x30;
              uVar5 = param_1[(ulong)local_3c * 0x18 + 0x1c];
            }
          }
          uVar5 = param_1[4];
        }
        local_3c = local_3c + 1;
      } while (local_3c < uVar5);
      uVar14 = param_1[0x7c];
    }
    if (uVar14 != 0) {
      if (iVar2 != 2) {
        lVar13 = 0;
        uVar5 = uVar14;
        for (uVar6 = 0; uVar6 < uVar5; uVar6 = uVar6 + 1) {
          uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x7e) + lVar13 + 8);
          uVar4 = FUN_003936a0(uVar16);
          uVar5 = FUN_00393700(uVar16);
          if ((uVar4 < uVar17) || (uVar17 == 0)) {
            uVar17 = uVar4;
          }
          if ((uVar12 <= uVar5) && (uVar12 != 0)) {
            uVar5 = uVar12;
          }
          uVar12 = uVar5;
          if (uVar6 + 1 == uVar14) goto LAB_003361a0;
          lVar13 = lVar13 + 0x30;
          uVar5 = param_1[0x7c];
        }
        goto LAB_003360d0;
      }
      lVar13 = 0;
      uVar5 = 0;
      uVar6 = uVar14;
      while( true ) {
        if (uVar6 <= uVar5) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x336470);
          (*pcVar3)();
        }
        lVar11 = *(long *)(param_1 + 0x7e);
        uVar16 = *(undefined8 *)(lVar11 + lVar13 + 8);
        uVar4 = FUN_003936a0(uVar16);
        uVar7 = FUN_00393700(uVar16);
        local_8 = FUN_00393820(*(undefined8 *)(lVar11 + lVar13 + 8));
        uVar8 = FUN_00334d00(&local_8,uVar1);
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar4 / uVar8;
        }
        uVar8 = FUN_00334d60(&local_8,uVar1);
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar7 / uVar8;
        }
        if ((uVar6 < uVar17) || (uVar17 == 0)) {
          uVar17 = uVar6;
        }
        if ((uVar4 < uVar12) || (uVar12 == 0)) {
          uVar12 = uVar4;
        }
        uVar5 = uVar5 + 1;
        lVar13 = lVar13 + 0x30;
        if (uVar5 == uVar14) break;
        uVar6 = param_1[0x7c];
      }
    }
LAB_003361a0:
    uVar5 = param_1[0x94];
    if (uVar5 != 0) {
      if (iVar2 != 2) {
        lVar13 = 0;
        uVar14 = 0;
        uVar6 = uVar5;
        while (uVar14 < uVar6) {
          uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x96) + lVar13 + 8);
          uVar6 = FUN_003936a0(uVar16);
          uVar4 = FUN_00393700(uVar16);
          if ((uVar6 < uVar17) || (uVar17 == 0)) {
            uVar17 = uVar6;
          }
          if ((uVar4 < uVar12) || (uVar12 == 0)) {
            uVar12 = uVar4;
          }
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 0x30;
          if (uVar14 == uVar5) goto LAB_00335fe8;
          uVar6 = param_1[0x94];
        }
LAB_003360d0:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x3360dc);
        (*pcVar3)();
      }
      lVar13 = 0;
      uVar14 = 0;
      uVar6 = uVar5;
      while( true ) {
        if (uVar6 <= uVar14) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x3363a8);
          (*pcVar3)();
        }
        lVar11 = *(long *)(param_1 + 0x96);
        uVar16 = *(undefined8 *)(lVar11 + lVar13 + 8);
        uVar4 = FUN_003936a0(uVar16);
        uVar7 = FUN_00393700(uVar16);
        local_8 = FUN_00393820(*(undefined8 *)(lVar11 + lVar13 + 8));
        uVar8 = FUN_00334d00(&local_8,uVar1);
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar4 / uVar8;
        }
        uVar8 = FUN_00334d60(&local_8,uVar1);
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar7 / uVar8;
        }
        if ((uVar6 < uVar17) || (uVar17 == 0)) {
          uVar17 = uVar6;
        }
        if ((uVar4 < uVar12) || (uVar12 == 0)) {
          uVar12 = uVar4;
        }
        uVar14 = uVar14 + 1;
        lVar13 = lVar13 + 0x30;
        if (uVar14 == uVar5) break;
        uVar6 = param_1[0x94];
      }
    }
  }
LAB_00335fe8:
  param_1[5] = uVar17;
  param_1[6] = uVar12;
  param_1[7] = uVar17;
  param_1[3] = iVar15;
  FUN_00334e40(param_1);
  return;
}

