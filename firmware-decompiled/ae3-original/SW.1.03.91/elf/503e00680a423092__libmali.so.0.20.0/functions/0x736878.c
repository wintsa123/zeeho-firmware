// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00736878
// address: 0x736878
// body: available
// range: 0x736878-0x736c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00736878(long param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  
  uVar3 = FUN_00efe4a4(param_2);
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar4[1];
    if (puVar9 == (undefined8 *)puVar4[2]) {
LAB_007368fc:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x736908);
      (*pcVar2)();
    }
    if ((undefined *)*puVar9 != &DAT_013f8218) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar4[2] == puVar9) goto LAB_007368fc;
      } while ((undefined *)*puVar9 != &DAT_013f8218);
    }
    plVar5 = (long *)puVar9[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f8218);
  }
  uVar16 = 0;
  puVar4 = (undefined8 *)(param_1 + 0x30);
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8218);
  do {
    uVar1 = *(uint *)(param_1 + 0x44);
    if (uVar1 == *(uint *)(param_1 + 0x48)) {
      return uVar16;
    }
    plVar13 = *(long **)(param_1 + 0x38);
    plVar14 = *(long **)(param_1 + 0x30);
    plVar5 = plVar13;
    plVar10 = plVar13;
    if (plVar13 == plVar14) {
      plVar11 = plVar13 + uVar1;
      if (plVar13 == plVar11) {
        lVar15 = *plVar13;
        plVar14 = plVar13;
LAB_00736a90:
        plVar13 = plVar5;
        plVar10 = plVar14 + *(uint *)(param_1 + 0x44);
      }
      else {
        lVar15 = *plVar13;
        lVar7 = lVar15;
        if (lVar15 + 2U < 2) goto LAB_00736a3c;
LAB_007369ec:
        if (plVar13 == plVar13 + uVar1) {
          plVar10 = plVar14 + *(uint *)(param_1 + 0x44);
        }
        else {
          while ((lVar15 != lVar7 && (plVar5 = plVar5 + 1, plVar5 != plVar13 + uVar1))) {
            lVar7 = *plVar5;
          }
          if (plVar14 == plVar13) goto LAB_00736a90;
LAB_00736a2c:
          plVar10 = plVar13 + *(uint *)(param_1 + 0x40);
          plVar13 = plVar5;
        }
      }
    }
    else {
      plVar11 = plVar13 + *(uint *)(param_1 + 0x40);
      if (plVar13 == plVar11) {
        lVar15 = *plVar13;
LAB_00736954:
        plVar5 = (long *)FUN_00ffdd34(puVar4,lVar15);
        if (lVar15 == *plVar5) {
LAB_00736a7c:
          plVar13 = *(long **)(param_1 + 0x38);
          plVar14 = *(long **)(param_1 + 0x30);
          if (*(long **)(param_1 + 0x30) != plVar13) goto LAB_00736a2c;
          goto LAB_00736a90;
        }
      }
      else {
        lVar15 = *plVar13;
        lVar7 = lVar15;
        if (1 < lVar15 + 2U) goto LAB_00736954;
LAB_00736a3c:
        do {
          plVar10 = plVar10 + 1;
          if (plVar10 == plVar11) {
            lVar15 = *plVar10;
            break;
          }
          lVar15 = *plVar10;
        } while (lVar15 + 2U < 2);
        if (plVar13 == plVar14) goto LAB_007369ec;
        plVar5 = (long *)FUN_00ffdd34(puVar4,lVar15);
        if (lVar15 == *plVar5) goto LAB_00736a7c;
      }
      if (*(long *)(param_1 + 0x30) == *(long *)(param_1 + 0x38)) {
        plVar13 = (long *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x44) * 8);
        plVar10 = plVar13;
      }
      else {
        plVar13 = (long *)(*(long *)(param_1 + 0x38) + (ulong)*(uint *)(param_1 + 0x40) * 8);
        plVar10 = plVar13;
      }
    }
    if (plVar10 != plVar13) {
      *plVar13 = -2;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    }
    if ((*(long *)(lVar15 + 8) != 0) &&
       (lVar7 = FUN_00d84104(lVar15,uVar3,lVar6 + 0xe8), lVar7 != 0)) {
      lVar17 = *(long *)(lVar15 + 8);
      if (lVar17 != 0) {
        plVar5 = *(long **)(param_1 + 0x38);
        do {
          lVar8 = FUN_00f0b6b8(lVar17);
          plVar13 = *(long **)(param_1 + 0x30);
          if (plVar13 == plVar5) {
            uVar1 = *(uint *)(param_1 + 0x44);
            plVar10 = plVar5 + uVar1;
            if (plVar5 == plVar10) {
LAB_00736c18:
              if (*(uint *)(param_1 + 0x40) <= uVar1) goto LAB_00736b1c;
              *(uint *)(param_1 + 0x44) = uVar1 + 1;
              *plVar10 = lVar8;
              plVar10 = (long *)*puVar4;
              plVar14 = plVar10 + (*(int *)(param_1 + 0x44) - 1);
              goto LAB_00736b28;
            }
            plVar14 = (long *)0x0;
            lVar12 = *plVar5;
            while (lVar8 != lVar12) {
              if (lVar12 == -2) {
                plVar14 = plVar13;
              }
              plVar13 = plVar13 + 1;
              if (plVar10 == plVar13) {
                if (plVar14 == (long *)0x0) goto LAB_00736c18;
                *plVar14 = lVar8;
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
                plVar10 = *(long **)(param_1 + 0x30);
                goto LAB_00736b28;
              }
              lVar12 = *plVar13;
            }
          }
          else {
LAB_00736b1c:
            plVar14 = (long *)FUN_00ffdf30(puVar4);
            plVar10 = *(long **)(param_1 + 0x30);
LAB_00736b28:
            plVar5 = *(long **)(param_1 + 0x38);
            plVar13 = plVar14;
            if (plVar5 == plVar10) {
              plVar10 = plVar10 + *(uint *)(param_1 + 0x44);
            }
            else {
              plVar10 = plVar5 + *(uint *)(param_1 + 0x40);
            }
          }
          if (plVar10 != plVar13) {
            lVar8 = *plVar13;
            while ((lVar8 + 2U < 2 && (plVar13 = plVar13 + 1, plVar13 != plVar10))) {
              lVar8 = *plVar13;
            }
          }
          lVar17 = *(long *)(lVar17 + 8);
        } while (lVar17 != 0);
      }
      uVar16 = 1;
      FUN_00f11284(lVar15,lVar7);
      FUN_00ecdbac(lVar15);
    }
  } while( true );
}

