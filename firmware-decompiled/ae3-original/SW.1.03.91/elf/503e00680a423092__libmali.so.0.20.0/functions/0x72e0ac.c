// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0072e0ac
// address: 0x72e0ac
// body: available
// range: 0x72e0ac-0x72e3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072e0ac(undefined8 param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  uint *puVar10;
  undefined8 uVar11;
  int *piVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 auVar16 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar1 = param_2 + 0x18;
  lVar13 = *(long *)(param_2 + 0x20);
  if (lVar13 != lVar1) {
    do {
      while( true ) {
        if (lVar13 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x72e1d8);
          (*pcVar2)();
        }
        if (*(long *)(lVar13 + 0x10) != lVar13 + 0x10) break;
LAB_0072e1a8:
        lVar13 = *(long *)(lVar13 + 8);
        if (lVar1 == lVar13) {
          return;
        }
      }
      puVar14 = *(undefined8 **)(lVar13 + -0x10);
      FUN_00ed90f4(*puVar14);
      local_7 = 1;
      local_18[0] = "module_metadata";
      local_8 = 3;
      lVar4 = FUN_00efdacc(puVar14,local_18);
      if (lVar4 != 0) {
        lVar4 = FUN_00ef12dc(lVar4,0);
        lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
        if (lVar4 == 0) goto LAB_0072e2ac;
        lVar15 = lVar13 + -0x38;
        FUN_00ec4f80(lVar15);
        FUN_00ed90f4();
        lVar5 = FUN_00efcee8(lVar15,"function_metadata",0x11);
        if (((lVar5 == 0) ||
            (lVar5 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10),
            lVar5 == 0)) || (lVar5 = *(long *)(lVar5 + 0x78), lVar5 == 0)) {
LAB_0072e198:
          piVar9 = *(int **)(lVar4 + 0x18);
          if (*(long *)(lVar4 + 0x10) == 0) {
            if (piVar9 != (int *)0x0) {
              iVar3 = *piVar9;
LAB_0072e384:
              if ((iVar3 == 3) || (iVar3 == 5)) goto LAB_0072e1a8;
              goto joined_r0x0072e394;
            }
            piVar12 = *(int **)(lVar4 + 0x20);
            if (((piVar12 != (int *)0x0) ||
                (piVar12 = *(int **)(lVar4 + 0x28), piVar12 != (int *)0x0)) ||
               ((piVar12 = *(int **)(lVar4 + 0x30), piVar12 != (int *)0x0 ||
                (piVar12 = *(int **)(lVar4 + 0x38), piVar12 != (int *)0x0)))) {
              iVar3 = *piVar12;
              goto LAB_0072e384;
            }
            if (*(int **)(lVar4 + 0x40) != (int *)0x0) {
              iVar3 = **(int **)(lVar4 + 0x40);
              goto LAB_0072e384;
            }
          }
          else {
joined_r0x0072e394:
            if ((piVar9 != (int *)0x0) || (*(long *)(lVar4 + 0x20) != 0)) goto LAB_0072e1a8;
          }
          if ((((*(long *)(lVar4 + 0x28) != 0) || (*(long *)(lVar4 + 0x30) != 0)) ||
              (*(long *)(lVar4 + 0x38) != 0)) ||
             ((*(long *)(lVar4 + 0x40) != 0 || (*(long *)(lVar4 + 0x10) != 0)))) goto LAB_0072e1a8;
          auVar16 = FUN_00f0c9c8(lVar15);
          goto joined_r0x0072e2b8;
        }
        if (*(char *)(lVar5 + 0x18) == '\0') {
          if (*(char *)(lVar5 + 0x19) != '\0') goto LAB_0072e1a8;
          goto LAB_0072e198;
        }
LAB_0072e214:
        for (lVar4 = *(long *)(lVar13 + -0x30); lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
          lVar5 = FUN_00f0b6b8(lVar4);
          if (*(char *)(lVar5 + 0x10) == 'O') {
            lVar15 = *(long *)(*(long *)(lVar5 + 0x28) + 0x38);
            FUN_00ec4f80(lVar15);
            puVar14 = (undefined8 *)FUN_00ed90f4();
            lVar5 = FUN_00efcee8(lVar15,"function_metadata",0x11);
            if ((lVar5 == 0) ||
               (lVar5 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10),
               lVar5 == 0)) {
              uVar11 = **(undefined8 **)(lVar15 + 0x28);
              pcVar6 = operator_new(0x18);
              *(undefined8 *)(pcVar6 + 8) = uVar11;
              *pcVar6 = ' ';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pcVar6[1] = '\x01';
              pcVar6[4] = '\0';
              pcVar6[5] = '\0';
              pcVar6[6] = '\0';
              pcVar6[7] = '\0';
              pcVar6[0x10] = '\0';
              pcVar6[0x11] = '\0';
              pcVar6[0x12] = '\0';
              pcVar6[0x13] = '\0';
              pcVar6[0x14] = '\0';
              pcVar6[0x15] = '\0';
              pcVar6[0x16] = '\0';
              pcVar6[0x17] = '\0';
              puVar7 = (undefined8 *)FUN_00ed90f4(uVar11);
              uVar8 = FUN_0102a4f4(*puVar7,0x80);
              *(undefined8 *)(pcVar6 + 0x10) = uVar8;
              FUN_00edb2d0(uVar11,pcVar6);
              local_18[0] = pcVar6;
              uVar8 = FUN_00ef5c94(uVar11,local_18,1,0,1);
              FUN_00efcc8c(lVar15,"function_metadata",0x11,uVar8);
              lVar5 = *(long *)(pcVar6 + 0x10);
            }
            puVar10 = *(uint **)(lVar5 + 0x78);
            if (puVar10 == (uint *)0x0) {
              puVar10 = (uint *)FUN_0102a4f4(*puVar14,0x50);
              *(uint **)(lVar5 + 0x78) = puVar10;
            }
            *puVar10 = *puVar10 | 0x800;
          }
        }
        goto LAB_0072e1a8;
      }
LAB_0072e2ac:
      auVar16 = FUN_00f0c9c8(lVar13 + -0x38);
joined_r0x0072e2b8:
      if ((auVar16._8_8_ < 7) || (iVar3 = memcmp(auVar16._0_8_,"__entry",7), iVar3 != 0))
      goto LAB_0072e214;
      lVar13 = *(long *)(lVar13 + 8);
    } while (lVar1 != lVar13);
  }
  return;
}

