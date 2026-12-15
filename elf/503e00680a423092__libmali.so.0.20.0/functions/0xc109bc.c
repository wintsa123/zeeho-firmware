// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c109bc
// address: 0xc109bc
// body: available
// range: 0xc109bc-0xc10fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c109bc(long param_1)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 local_48;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar1 = param_1 + 0x48;
  if (lVar1 == *(long *)(param_1 + 0x50)) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    lVar10 = *(long *)(param_1 + 0x50);
    lVar17 = 0;
    do {
      while( true ) {
        lVar14 = lVar10 + -0x18;
        lVar16 = *(long *)(lVar10 + 8);
        lVar4 = FUN_00e7d0bc(lVar14);
        if (*(char *)(lVar4 + 0x10) == '\x19') break;
LAB_00c10a08:
        lVar10 = lVar16;
        if (lVar1 == lVar16) {
          return uVar11;
        }
      }
      lVar10 = *(long *)(lVar10 + 0x18);
      if ((lVar10 == 0) || (lVar4 != lVar10 + -0x18)) {
        plVar5 = *(long **)(lVar4 + 0x18);
        while( true ) {
          if (plVar5 == (long *)0x0) goto LAB_00c10c70;
          if (*(char *)(plVar5 + -1) != 'O') {
            if ((((*(char *)(plVar5 + -1) != 'N') || ((long *)lVar10 != plVar5)) ||
                (uVar7 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff, (int)uVar7 == 0)) ||
               (puVar18 = *(undefined8 **)(lVar4 + uVar7 * -0x18),
               puVar18 != (undefined8 *)(lVar10 + -0x18))) goto LAB_00c10a08;
            if (lVar17 == 0) goto LAB_00c10a94;
            goto LAB_00c10b18;
          }
          lVar6 = plVar5[-6];
          if (((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\0')) ||
             (((*(byte *)(lVar6 + 0x21) >> 5 & 1) == 0 ||
              ((3 < *(int *)(lVar6 + 0x24) - 0x22U || (plVar5 == (long *)lVar10)))))) break;
          plVar5 = (long *)*plVar5;
        }
        lVar10 = plVar5[-6];
        if ((lVar10 == 0) ||
           (((*(char *)(lVar10 + 0x10) != '\0' || ((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0)) ||
            (3 < *(int *)(lVar10 + 0x24) - 0x22U)))) goto LAB_00c10a08;
      }
      if (lVar17 != 0) {
        uVar7 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
        if ((int)uVar7 != 0) {
          puVar18 = *(undefined8 **)(lVar4 + uVar7 * -0x18);
LAB_00c10b18:
          lVar10 = FUN_00e7d0bc(lVar17);
          puVar15 = *(undefined8 **)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18)
          ;
          if (puVar15 != puVar18) {
            lVar10 = *(long *)(lVar17 + 0x30);
            if (lVar10 == 0) {
LAB_00c10c70:
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1000,0xc10c78);
              (*pcVar2)();
            }
            lVar6 = lVar10 + -0x18;
            if ((*(char *)(lVar10 + -8) != 'N') || (lVar10 = lVar6, lVar6 == 0)) {
              lVar12 = *(long *)(lVar17 + 8);
              if (lVar12 != 0) {
LAB_00c10ce8:
                lVar10 = FUN_00f0b6b8(lVar12);
                if (9 < (byte)(*(char *)(lVar10 + 0x10) - 0x19U)) goto LAB_00c10f84;
                local_48 = *puVar18;
                iVar13 = 0;
                lVar10 = lVar12;
                while (lVar10 = *(long *)(lVar10 + 8), lVar10 != 0) {
                  while (lVar9 = FUN_00f0b6b8(lVar10), 9 < (byte)(*(char *)(lVar9 + 0x10) - 0x19U))
                  {
                    lVar10 = *(long *)(lVar10 + 8);
                    if (lVar10 == 0) goto LAB_00c10d4c;
                  }
                  iVar13 = iVar13 + 1;
                }
LAB_00c10d4c:
                iVar13 = iVar13 + 1;
                goto LAB_00c10d54;
              }
LAB_00c10f8c:
              local_48 = *puVar18;
              iVar13 = 0;
              lVar12 = 0;
LAB_00c10d54:
              local_18[0] = "merge";
              local_8 = 3;
              local_7 = 1;
              lVar10 = FUN_00f0bd04(0x40);
              FUN_00ecda34(lVar10,local_48,0x36,0,0,lVar6);
              *(int *)(lVar10 + 0x38) = iVar13;
              FUN_00f115ec(lVar10,local_18,1);
              FUN_00f0b9ec(lVar10,*(undefined4 *)(lVar10 + 0x38),1);
              while (lVar12 != 0) {
                lVar6 = FUN_00f0b6b8(lVar12);
                uVar11 = *(undefined8 *)(lVar6 + 0x28);
                uVar3 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
                if (uVar3 == *(uint *)(lVar10 + 0x38)) {
                  FUN_00ed10c4(lVar10);
                  uVar3 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
                }
                uVar3 = uVar3 + 1 & 0xfffffff;
                *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar3;
                if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                  lVar6 = lVar10 + (ulong)uVar3 * -0x18;
                }
                else {
                  lVar6 = *(long *)(lVar10 + -8);
                }
                lVar9 = (ulong)(uVar3 - 1) * 0x18;
                puVar18 = (undefined8 *)(lVar6 + lVar9);
                if (*(long *)(lVar6 + lVar9) != 0) {
                  uVar7 = puVar18[2];
                  *(undefined8 *)(uVar7 & 0xfffffffffffffffc) = puVar18[1];
                  lVar6 = puVar18[1];
                  if (lVar6 != 0) {
                    *(ulong *)(lVar6 + 0x10) =
                         *(ulong *)(lVar6 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc;
                  }
                }
                *puVar18 = puVar15;
                if (puVar15 != (undefined8 *)0x0) {
                  lVar6 = puVar15[1];
                  puVar18[1] = lVar6;
                  if (lVar6 != 0) {
                    *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(puVar18 + 1);
                  }
                  puVar18[2] = (ulong)(puVar15 + 1) | puVar18[2] & 3;
                  puVar15[1] = puVar18;
                }
                uVar7 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                  lVar6 = lVar10 + uVar7 * -0x18;
                }
                else {
                  lVar6 = *(long *)(lVar10 + -8);
                }
                *(undefined8 *)
                 (lVar6 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 + (ulong)((int)uVar7 - 1) * 8)
                     = uVar11;
                do {
                  lVar12 = *(long *)(lVar12 + 8);
                  if (lVar12 == 0) goto LAB_00c10ee0;
                  lVar6 = FUN_00f0b6b8(lVar12);
                } while (9 < (byte)(*(char *)(lVar6 + 0x10) - 0x19U));
              }
LAB_00c10ee0:
              lVar6 = FUN_00e7d0bc(lVar17);
              if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
                plVar5 = (long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                plVar5 = *(long **)(lVar6 + -8);
              }
              if (*plVar5 != 0) {
                uVar7 = plVar5[2];
                *(long *)(uVar7 & 0xfffffffffffffffc) = plVar5[1];
                lVar6 = plVar5[1];
                if (lVar6 != 0) {
                  *(ulong *)(lVar6 + 0x10) =
                       *(ulong *)(lVar6 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc;
                }
              }
              *plVar5 = lVar10;
              lVar6 = *(long *)(lVar10 + 8);
              plVar5[1] = lVar6;
              if (lVar6 != 0) {
                *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar5 + 1);
              }
              plVar5[2] = lVar10 + 8U | plVar5[2] & 3U;
              *(long **)(lVar10 + 8) = plVar5;
              puVar18 = *(undefined8 **)
                         (lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
            }
            uVar3 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            if (uVar3 == *(uint *)(lVar10 + 0x38)) {
              FUN_00ed10c4(lVar10);
              uVar3 = *(uint *)(lVar10 + 0x14) & 0xfffffff;
            }
            uVar3 = uVar3 + 1 & 0xfffffff;
            *(uint *)(lVar10 + 0x14) = *(uint *)(lVar10 + 0x14) & 0xf0000000 | uVar3;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
              lVar4 = lVar10 + (ulong)uVar3 * -0x18;
            }
            else {
              lVar4 = *(long *)(lVar10 + -8);
            }
            lVar6 = (ulong)(uVar3 - 1) * 0x18;
            puVar15 = (undefined8 *)(lVar4 + lVar6);
            if (*(long *)(lVar4 + lVar6) != 0) {
              uVar7 = puVar15[2];
              *(undefined8 *)(uVar7 & 0xfffffffffffffffc) = puVar15[1];
              lVar4 = puVar15[1];
              if (lVar4 != 0) {
                *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc
                ;
              }
            }
            *puVar15 = puVar18;
            if (puVar18 != (undefined8 *)0x0) {
              lVar4 = puVar18[1];
              puVar15[1] = lVar4;
              if (lVar4 != 0) {
                *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | (ulong)(puVar15 + 1);
              }
              puVar15[2] = (ulong)(puVar18 + 1) | puVar15[2] & 3;
              puVar18[1] = puVar15;
            }
            uVar7 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
            if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
              lVar4 = lVar10 + uVar7 * -0x18;
            }
            else {
              lVar4 = *(long *)(lVar10 + -8);
            }
            uVar11 = 1;
            *(long *)(lVar4 + (ulong)*(uint *)(lVar10 + 0x38) * 0x18 + 8 +
                              (ulong)((int)uVar7 - 1) * 8) = lVar14;
            FUN_00e7d0bc(lVar14);
            FUN_00ecdbac();
            uVar8 = FUN_00f0bbf8(0x38,1);
            FUN_00ed26a8(uVar8,lVar17,lVar14);
            goto LAB_00c10a08;
          }
        }
        uVar11 = 1;
        FUN_00f11284(lVar14,lVar17);
        FUN_00e7e2e0(lVar14);
        goto LAB_00c10a08;
      }
LAB_00c10a94:
      lVar10 = lVar16;
      lVar17 = lVar14;
    } while (lVar1 != lVar16);
  }
  return uVar11;
LAB_00c10f84:
  lVar12 = *(long *)(lVar12 + 8);
  if (lVar12 == 0) goto LAB_00c10f8c;
  goto LAB_00c10ce8;
}

