// 功能：功能未能确认；根据 *(undefined4 *)(lVar6 + 0x24) 分派处理分支。
// rea decompile_all
// name: FUN_0072fc28
// address: 0x72fc28
// body: available
// range: 0x72fc28-0x73006b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072fc28(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined1 *local_8;
  
  lVar1 = param_2 + 0x18;
  lVar15 = *(long *)(param_2 + 0x20);
  if (lVar15 != lVar1) {
    do {
      if (lVar15 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x72fd04);
        (*pcVar4)();
      }
      iVar2 = *(int *)(lVar15 + -0x14);
      if ((iVar2 != 0) && ((iVar2 == 0x650 || (iVar2 == 0x652)))) {
        lVar16 = *(long *)(lVar15 + -0x30);
        while (lVar16 != 0) {
          lVar8 = FUN_00f0b6b8(lVar16);
          lVar6 = *(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          if ((((*(char *)(lVar6 + 0x10) != 'O') || (lVar6 = *(long *)(lVar6 + -0x18), lVar6 == 0))
              || (*(char *)(lVar6 + 0x10) != '\0')) || ((*(byte *)(lVar6 + 0x21) >> 5 & 1) == 0)) {
switchD_0072fdc8_caseD_5ca:
            lVar6 = *(long *)(*(long *)(lVar8 + 0x28) + 0x38);
            FUN_00ec4f80(lVar6);
            puVar7 = (undefined8 *)FUN_00ed90f4();
            lVar8 = FUN_00efcee8(lVar6,"function_metadata",0x11);
            if ((lVar8 == 0) ||
               (lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10),
               lVar8 == 0)) {
              uVar17 = **(undefined8 **)(lVar6 + 0x28);
              puVar9 = operator_new(0x18);
              *puVar9 = 0x20;
              *(undefined8 *)(puVar9 + 8) = uVar17;
              puVar9[1] = 1;
              *(undefined2 *)(puVar9 + 2) = 0;
              *(undefined4 *)(puVar9 + 4) = 0;
              *(undefined8 *)(puVar9 + 0x10) = 0;
              puVar10 = (undefined8 *)FUN_00ed90f4(uVar17);
              uVar11 = FUN_0102a4f4(*puVar10,0x80);
              *(undefined8 *)(puVar9 + 0x10) = uVar11;
              FUN_00edb2d0(uVar17,puVar9);
              local_8 = puVar9;
              uVar11 = FUN_00ef5c94(uVar17,&local_8,1,0,1);
              FUN_00efcc8c(lVar6,"function_metadata",0x11,uVar11);
              lVar8 = *(long *)(puVar9 + 0x10);
            }
            puVar12 = *(uint **)(lVar8 + 0x78);
            if (puVar12 == (uint *)0x0) {
              puVar12 = (uint *)FUN_0102a4f4(*puVar7,0x50);
              *(uint **)(lVar8 + 0x78) = puVar12;
            }
            *puVar12 = *puVar12 | 0x10000;
            goto switchD_0072fdc8_caseD_5c6;
          }
          switch(*(undefined4 *)(lVar6 + 0x24)) {
          case 0x5c6:
          case 0x5c7:
          case 0x5c8:
          case 0x5c9:
          case 0x5d1:
          case 0x5d2:
          case 0x5d3:
          case 0x5da:
          case 0x5db:
switchD_0072fdc8_caseD_5c6:
            lVar16 = *(long *)(lVar16 + 8);
            break;
          default:
            goto switchD_0072fdc8_caseD_5ca;
          }
        }
      }
      lVar15 = *(long *)(lVar15 + 8);
    } while (lVar1 != lVar15);
    lVar15 = *(long *)(param_2 + 0x20);
    if (lVar15 != lVar1) {
      do {
        if (lVar15 == 0) {
          lVar16 = 0;
        }
        else {
          lVar16 = lVar15 + -0x38;
        }
        cVar5 = FUN_00e78644(lVar16 + 0x70,0x24);
        if ((cVar5 == '\0') && (cVar5 = FUN_00e78644(lVar16 + 0x70,0x25), cVar5 == '\0')) {
          lVar8 = lVar16 + 0x48;
          lVar14 = 0;
          for (lVar6 = *(long *)(lVar16 + 0x50); lVar8 != lVar6; lVar6 = *(long *)(lVar6 + 8)) {
            if (lVar6 == 0) {
LAB_0072fe90:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x72fe98);
              (*pcVar4)();
            }
            lVar14 = *(long *)(lVar6 + 0x18);
            if (lVar6 + 0x10 != lVar14) break;
          }
LAB_0072fe14:
          if (lVar8 != lVar6) {
            if (lVar14 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x72fea0);
              (*pcVar4)();
            }
            uVar3 = *(byte *)(lVar14 + -8) - 0x18;
            if (uVar3 == 0x20) {
              lVar13 = **(long **)(lVar14 + -0x30);
              if (*(char *)(lVar13 + 8) == '\x10') {
                lVar13 = **(long **)(lVar13 + 0x10);
              }
              uVar3 = *(uint *)(lVar13 + 8) >> 8;
              if ((uVar3 == 9) || (uVar3 == 0)) goto LAB_0072fecc;
            }
            else if ((uVar3 < 0x20) || (1 < *(byte *)(lVar14 + -8) - 0x3b)) {
LAB_0072fecc:
              lVar14 = *(long *)(lVar14 + 8);
              if (lVar6 == 0) goto LAB_0072fefc;
              do {
                lVar13 = lVar6 + -0x18;
                while( true ) {
                  if ((lVar13 + 0x28 != lVar14) || (lVar6 = *(long *)(lVar6 + 8), lVar8 == lVar6))
                  goto LAB_0072fe14;
                  if (lVar6 == 0) goto LAB_0072fe90;
                  lVar14 = *(long *)(lVar6 + 0x18);
                  if (lVar6 != 0) break;
LAB_0072fefc:
                  lVar13 = 0;
                }
              } while( true );
            }
            FUN_00ec4f80(lVar16);
            puVar7 = (undefined8 *)FUN_00ed90f4();
            lVar8 = FUN_00efcee8(lVar16,"function_metadata",0x11);
            if ((lVar8 == 0) ||
               (lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10),
               lVar8 == 0)) {
              uVar17 = **(undefined8 **)(lVar16 + 0x28);
              puVar9 = operator_new(0x18);
              *puVar9 = 0x20;
              puVar9[1] = 1;
              *(undefined2 *)(puVar9 + 2) = 0;
              *(undefined4 *)(puVar9 + 4) = 0;
              *(undefined8 *)(puVar9 + 8) = uVar17;
              *(undefined8 *)(puVar9 + 0x10) = 0;
              puVar10 = (undefined8 *)FUN_00ed90f4(uVar17);
              uVar11 = FUN_0102a4f4(*puVar10,0x80);
              *(undefined8 *)(puVar9 + 0x10) = uVar11;
              FUN_00edb2d0(uVar17,puVar9);
              local_8 = puVar9;
              uVar11 = FUN_00ef5c94(uVar17,&local_8,1,0,1);
              FUN_00efcc8c(lVar16,"function_metadata",0x11,uVar11);
              lVar8 = *(long *)(puVar9 + 0x10);
            }
            puVar12 = *(uint **)(lVar8 + 0x78);
            if (puVar12 == (uint *)0x0) {
              puVar12 = (uint *)FUN_0102a4f4(*puVar7,0x50);
              *(uint **)(lVar8 + 0x78) = puVar12;
            }
            *puVar12 = *puVar12 | 0x10000;
          }
        }
        lVar15 = *(long *)(lVar15 + 8);
      } while (lVar15 != lVar1);
    }
  }
  return;
}

