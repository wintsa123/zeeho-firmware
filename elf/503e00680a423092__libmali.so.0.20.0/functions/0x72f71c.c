// 功能：功能未能确认；可见对 NEON_sshr 的调用。
// rea decompile_all
// name: FUN_0072f71c
// address: 0x72f71c
// body: available
// range: 0x72f71c-0x72f9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072f71c(long param_1,int *param_2,long param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined1 *local_8;
  
  lVar12 = *(long *)(param_1 + 0x20);
  if (lVar12 != param_1 + 0x18) {
    lVar15 = NEON_sshr(param_3 * 4,4);
    do {
      if (lVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x72f928);
        (*pcVar2)();
      }
      iVar1 = *(int *)(lVar12 + -0x14);
      if (iVar1 != 0) {
        piVar3 = param_2;
        if (lVar15 < 1) {
LAB_0072f810:
          lVar14 = (long)(param_2 + param_3) - (long)piVar3 >> 2;
          if (lVar14 == 2) {
LAB_0072f86c:
            if (iVar1 == *piVar3) goto LAB_0072f888;
            piVar3 = piVar3 + 1;
          }
          else {
            if (lVar14 == 3) {
              if (iVar1 == *piVar3) goto LAB_0072f888;
              piVar3 = piVar3 + 1;
              goto LAB_0072f86c;
            }
            if (lVar14 != 1) goto LAB_0072f830;
          }
          if (iVar1 != *piVar3) goto LAB_0072f830;
        }
        else if (iVar1 != *param_2) {
          if (iVar1 == param_2[1]) {
            piVar3 = param_2 + 1;
          }
          else if (iVar1 == param_2[2]) {
            piVar3 = param_2 + 2;
          }
          else {
            piVar10 = param_2;
            if (iVar1 != param_2[3]) {
              while( true ) {
                piVar3 = piVar10 + 4;
                if (piVar3 == param_2 + lVar15 * 4) break;
                if (iVar1 == piVar10[4]) goto LAB_0072f888;
                if (iVar1 == piVar10[5]) {
                  piVar3 = piVar10 + 5;
                  goto LAB_0072f888;
                }
                if (iVar1 == piVar10[6]) {
                  piVar3 = piVar10 + 6;
                  goto LAB_0072f888;
                }
                if (iVar1 == piVar10[7]) {
                  piVar3 = piVar10 + 7;
                  goto LAB_0072f888;
                }
                piVar10 = piVar3;
              }
              goto LAB_0072f810;
            }
            piVar3 = param_2 + 3;
          }
        }
LAB_0072f888:
        if ((param_2 + param_3 != piVar3) && (lVar14 = *(long *)(lVar12 + -0x30), lVar14 != 0)) {
          do {
            lVar4 = FUN_00f0b6b8(lVar14);
            lVar11 = *(long *)(*(long *)(lVar4 + 0x28) + 0x38);
            FUN_00ec4f80(lVar11);
            puVar5 = (undefined8 *)FUN_00ed90f4();
            lVar4 = FUN_00efcee8(lVar11,"function_metadata",0x11);
            if ((lVar4 == 0) ||
               (lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10),
               lVar4 == 0)) {
              uVar13 = **(undefined8 **)(lVar11 + 0x28);
              puVar6 = operator_new(0x18);
              *puVar6 = 0x20;
              *(undefined8 *)(puVar6 + 8) = uVar13;
              puVar6[1] = 1;
              *(undefined2 *)(puVar6 + 2) = 0;
              *(undefined4 *)(puVar6 + 4) = 0;
              *(undefined8 *)(puVar6 + 0x10) = 0;
              puVar7 = (undefined8 *)FUN_00ed90f4(uVar13);
              uVar8 = FUN_0102a4f4(*puVar7,0x80);
              *(undefined8 *)(puVar6 + 0x10) = uVar8;
              FUN_00edb2d0(uVar13,puVar6);
              local_8 = puVar6;
              uVar8 = FUN_00ef5c94(uVar13,&local_8,1,0,1);
              FUN_00efcc8c(lVar11,"function_metadata",0x11,uVar8);
              lVar4 = *(long *)(puVar6 + 0x10);
            }
            puVar9 = *(uint **)(lVar4 + 0x78);
            if (puVar9 == (uint *)0x0) {
              puVar9 = (uint *)FUN_0102a4f4(*puVar5,0x50);
              *(uint **)(lVar4 + 0x78) = puVar9;
            }
            *puVar9 = *puVar9 | 1 << (ulong)(param_4 & 0x1f);
            lVar14 = *(long *)(lVar14 + 8);
          } while (lVar14 != 0);
        }
      }
LAB_0072f830:
      lVar12 = *(long *)(lVar12 + 8);
    } while (param_1 + 0x18 != lVar12);
  }
  return;
}

