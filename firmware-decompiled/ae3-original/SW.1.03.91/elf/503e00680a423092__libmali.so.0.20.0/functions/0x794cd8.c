// 功能：功能未能确认；可见对 div 的调用。
// rea decompile_all
// name: FUN_00794cd8
// address: 0x794cd8
// body: available
// range: 0x794cd8-0x7954df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00794cd8(long param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  div_t dVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 uVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  undefined1 auVar25 [16];
  long *local_8;
  
  puVar15 = *(undefined8 **)(param_1 + 0x3c0);
  puVar1 = puVar15 + *(uint *)(param_1 + 0x3c8);
  if (puVar15 != puVar1) {
    do {
      plVar19 = (long *)*puVar15;
      uVar7 = (ulong)*(uint *)((long)plVar19 + 0x14) & 0xfffffff;
      lVar13 = uVar7 * 0x18;
      plVar16 = plVar19 + uVar7 * -3;
      lVar20 = plVar16[3];
      bVar5 = *(byte *)(lVar20 + 0x10);
      if (bVar5 < 0x18) {
        lVar24 = -0x48;
        if ((char)plVar19[2] != '\x1d') {
          lVar24 = -0x18;
        }
        if (*(char *)((long)plVar19 + 0x17) < '\0') {
          lVar13 = FUN_00f0bbd4(plVar19);
          if (*(char *)((long)plVar19 + 0x17) < '\0') {
            auVar25 = FUN_00f0bbd4(plVar19);
            if ((int)((auVar25._0_8_ + auVar25._8_8_) - lVar13 >> 4) != 0) {
              if (-1 < *(char *)((long)plVar19 + 0x17)) goto LAB_00795194;
              lVar13 = FUN_00f0bbd4(plVar19);
              iVar22 = *(int *)(lVar13 + 8);
              if (-1 < *(char *)((long)plVar19 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x79526c);
                (*pcVar4)();
              }
              auVar25 = FUN_00f0bbd4(plVar19);
              uVar7 = (ulong)*(uint *)((long)plVar19 + 0x14) & 0xfffffff;
              lVar13 = uVar7 * 0x18;
              lVar24 = lVar24 + (ulong)(uint)(*(int *)(auVar25._0_8_ + auVar25._8_8_ + -4) - iVar22)
                                * -0x18;
              plVar16 = plVar19 + uVar7 * -3;
              goto LAB_00794f30;
            }
          }
          else if ((int)(-lVar13 >> 4) != 0) {
LAB_00795194:
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x7951a0);
            (*pcVar4)();
          }
          uVar7 = (ulong)*(uint *)((long)plVar19 + 0x14) & 0xfffffff;
          lVar13 = uVar7 * 0x18;
          plVar16 = plVar19 + uVar7 * -3;
        }
LAB_00794f30:
        lVar13 = *(long *)(*(long *)((long)plVar19 +
                                    ((ulong)((int)((long)plVar19 + (lVar24 - (long)plVar16) >> 3) *
                                             -0x55555555 - 1) * 0x18 - lVar13)) + 0x18);
        FUN_007101e8(lVar13);
        lVar24 = FUN_007101d4(lVar13);
        if (*(uint *)(lVar20 + 0x20) < 0x41) {
          iVar22 = (int)*(undefined8 *)(lVar20 + 0x18);
        }
        else {
          iVar22 = (int)**(undefined8 **)(lVar20 + 0x18);
        }
        dVar10 = div(*(int *)(lVar24 + 0x18),0x10000);
        iVar22 = iVar22 - dVar10.rem;
joined_r0x00794ebc:
        if (param_2 == 1) {
          plVar16 = *(long **)(param_1 + 0x5e0);
          if (plVar16 == *(long **)(param_1 + 0x5e8)) {
            plVar17 = plVar16 + *(uint *)(param_1 + 0x5f4);
            plVar12 = plVar16;
            if (plVar16 == plVar17) {
              plVar17 = plVar16;
            }
            else {
              lVar20 = *plVar16;
              while (lVar13 != lVar20) {
                plVar12 = plVar12 + 1;
                if (plVar17 == plVar12) {
                  plVar12 = plVar17;
                  goto LAB_00795200;
                }
                lVar20 = *plVar12;
              }
            }
LAB_00795200:
            plVar18 = plVar16;
            if (plVar12 != plVar17) {
              do {
                plVar8 = plVar12;
                if (1 < *plVar12 + 2U) break;
LAB_00795328:
                plVar12 = plVar8 + 1;
              } while (plVar12 != plVar17);
              plVar8 = plVar12;
              if (plVar18 != plVar16) goto LAB_0079531c;
              plVar17 = plVar18 + *(uint *)(param_1 + 0x5f4);
            }
          }
          else {
            plVar8 = (long *)FUN_00ffdd34(param_1 + 0x5e0,lVar13);
            if (lVar13 == *plVar8) {
              plVar18 = *(long **)(param_1 + 0x5e0);
              plVar16 = *(long **)(param_1 + 0x5e8);
              if (plVar18 == plVar16) {
                plVar12 = plVar8;
                plVar17 = plVar18 + *(uint *)(param_1 + 0x5f4);
                plVar16 = plVar18;
                goto LAB_00795200;
              }
              plVar12 = plVar16 + *(uint *)(param_1 + 0x5f0);
              plVar17 = plVar12;
              if (plVar8 == plVar12) goto LAB_00794f08;
              if (lVar13 + 2U < 2) goto LAB_00795328;
LAB_0079531c:
              plVar12 = plVar8;
              plVar17 = plVar16 + *(uint *)(param_1 + 0x5f0);
            }
            else {
              plVar16 = *(long **)(param_1 + 0x5e0);
              if (plVar16 == *(long **)(param_1 + 0x5e8)) {
                plVar12 = plVar16 + *(uint *)(param_1 + 0x5f4);
                plVar17 = plVar16 + *(uint *)(param_1 + 0x5f4);
                goto LAB_00795200;
              }
              plVar12 = *(long **)(param_1 + 0x5e8) + *(uint *)(param_1 + 0x5f0);
              plVar17 = plVar12;
            }
          }
LAB_00794f08:
          if (plVar17 == plVar12) goto LAB_00794dd4;
        }
        else if (param_2 == 2) {
          plVar16 = *(long **)(param_1 + 0x5e0);
          if (plVar16 == *(long **)(param_1 + 0x5e8)) {
            plVar17 = plVar16 + *(uint *)(param_1 + 0x5f4);
            plVar12 = plVar16;
            if (plVar16 == plVar17) {
              plVar17 = plVar16;
            }
            else {
              lVar20 = *plVar16;
              while (lVar13 != lVar20) {
                plVar12 = plVar12 + 1;
                if (plVar17 == plVar12) {
                  plVar12 = plVar17;
                  goto LAB_007953b4;
                }
                lVar20 = *plVar12;
              }
            }
LAB_007953b4:
            plVar18 = plVar12;
            if (plVar12 != plVar17) {
              lVar20 = *plVar12;
              plVar18 = plVar17;
              plVar8 = plVar16;
              while (lVar20 + 2U < 2) {
LAB_00795414:
                plVar12 = plVar12 + 1;
                if (plVar12 == plVar18) break;
                lVar20 = *plVar12;
              }
              if (plVar16 != plVar8) goto LAB_007953d4;
              plVar18 = plVar12;
              plVar17 = plVar16 + *(uint *)(param_1 + 0x5f4);
            }
          }
          else {
            plVar12 = (long *)FUN_00ffdd34(param_1 + 0x5e0,lVar13);
            plVar16 = *(long **)(param_1 + 0x5e0);
            if (lVar13 == *plVar12) {
              plVar8 = *(long **)(param_1 + 0x5e8);
              if (plVar16 == plVar8) {
                plVar17 = plVar16 + *(uint *)(param_1 + 0x5f4);
                goto LAB_007953b4;
              }
              plVar18 = plVar8 + *(uint *)(param_1 + 0x5f0);
              plVar17 = plVar18;
              if (plVar12 == plVar18) goto LAB_007952b4;
              if (lVar13 + 2U < 2) goto LAB_00795414;
LAB_007953d4:
              plVar18 = plVar12;
              plVar17 = plVar8 + *(uint *)(param_1 + 0x5f0);
            }
            else {
              if (plVar16 == *(long **)(param_1 + 0x5e8)) {
                plVar12 = plVar16 + *(uint *)(param_1 + 0x5f4);
                plVar17 = plVar16 + *(uint *)(param_1 + 0x5f4);
                goto LAB_007953b4;
              }
              plVar18 = *(long **)(param_1 + 0x5e8) + *(uint *)(param_1 + 0x5f0);
              plVar17 = plVar18;
            }
          }
LAB_007952b4:
          if (plVar17 != plVar18) goto LAB_00794dd4;
        }
        iVar2 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar2 + 1;
        plVar16 = operator_new(0x78);
        *plVar16 = (long)(plVar16 + 2);
        *(undefined4 *)((long)plVar16 + 0xc) = 3;
        plVar16[5] = (long)(plVar16 + 7);
        *(undefined4 *)((long)plVar16 + 0x34) = 1;
        *(undefined4 *)(plVar16 + 1) = 0;
        *(undefined4 *)(plVar16 + 6) = 0;
        lVar20 = FUN_007101e8(lVar13);
        plVar16[8] = lVar20;
        lVar20 = FUN_007101d4(lVar13);
        plVar16[10] = (long)plVar19;
        plVar16[9] = lVar20;
        if (*(char *)(*plVar19 + 8) == '\x0f') {
          uVar23 = 8;
        }
        else {
          uVar7 = FUN_00f04b50();
          uVar23 = (uint)(uVar7 >> 3) & 0x1fffffff;
        }
        *(uint *)(plVar16 + 0xb) = uVar23;
        *(uint *)(plVar16 + 0xc) = uVar23;
        *(int *)((long)plVar16 + 100) = iVar22;
        *(undefined4 *)(plVar16 + 0xd) = 0;
        *(int *)(plVar16 + 0xe) = iVar2;
        lVar20 = *plVar19;
        cVar3 = *(char *)(lVar20 + 8);
        if (cVar3 == '\x10') {
          lVar20 = **(long **)(lVar20 + 0x10);
          cVar3 = *(char *)(lVar20 + 8);
        }
        if (cVar3 == '\x0f') {
          uVar6 = 8;
          *(undefined1 *)((long)plVar16 + 0x6c) = 8;
        }
        else {
          uVar7 = FUN_00f04b50(lVar20);
          uVar9 = uVar7 >> 3 & 0x1fffffff;
          cVar3 = (char)uVar9;
          uVar6 = (uint)(uVar7 >> 3) & 0xff;
          *(char *)((long)plVar16 + 0x6c) = cVar3;
          if (cVar3 == '\x01') {
            if (1 < uVar23) goto LAB_00795068;
          }
          else if ((cVar3 == '\x02') && (2 < uVar23)) {
LAB_00795068:
            uVar6 = 4;
            *(undefined1 *)((long)plVar16 + 0x6c) = 4;
          }
          else {
            uVar6 = (uint)uVar9 & 0xff;
          }
        }
        *(uint *)((long)plVar16 + 0x5c) = uVar6;
        uVar21 = *(undefined8 *)(plVar19[5] + 0x38);
        FUN_00ec4f80(uVar21);
        FUN_00ed90f4();
        lVar20 = FUN_00efcee8(uVar21,"function_metadata",0x11);
        if ((lVar20 == 0) ||
           (lVar20 = *(long *)(*(long *)(lVar20 + (ulong)*(uint *)(lVar20 + 8) * -8) + 0x10),
           lVar20 == 0)) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)((uint)*(undefined4 *)(lVar20 + 0x34) >> 0x1d) & 1;
        }
        *(byte *)((long)plVar16 + 0x6d) = bVar5;
        local_8 = plVar16;
        dVar10 = div(*(int *)(plVar16[9] + 0x18),0x10000);
        lVar24 = *(long *)(param_1 + 0x40);
        lVar13 = (ulong)(uint)dVar10.quot * 0x20;
        lVar20 = lVar24 + lVar13;
        puVar14 = *(undefined8 **)(lVar20 + 8);
        if (puVar14 == *(undefined8 **)(lVar20 + 0x10)) {
          FUN_00793510(lVar20,&local_8);
          lVar11 = *(long *)(lVar20 + 8);
        }
        else {
          lVar11 = 0;
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = plVar16;
            lVar11 = *(long *)(lVar20 + 8);
          }
          lVar11 = lVar11 + 8;
          *(long *)(lVar20 + 8) = lVar11;
        }
        lVar20 = *(long *)(lVar24 + lVar13);
        FUN_00793e40(lVar20,(lVar11 - lVar20 >> 3) + -1,0,*(undefined8 *)(lVar11 + -8));
      }
      else {
        iVar22 = 0;
        while (lVar13 = lVar20, bVar5 != 0x4f) {
          while( true ) {
            if (bVar5 != 0x24) goto LAB_00794dd4;
            if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
              plVar16 = (long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
              lVar13 = *plVar16;
              lVar20 = plVar16[3];
              bVar5 = *(byte *)(lVar13 + 0x10);
            }
            else {
              plVar16 = (long *)(lVar13 + -8);
              lVar13 = *(long *)*plVar16;
              lVar20 = ((long *)*plVar16)[3];
              bVar5 = *(byte *)(lVar13 + 0x10);
            }
            if (bVar5 == 0xd) break;
            if (*(char *)(lVar20 + 0x10) != '\r') goto LAB_00794dd4;
            puVar14 = *(undefined8 **)(lVar20 + 0x18);
            if (0x40 < *(uint *)(lVar20 + 0x20)) {
              puVar14 = (undefined8 *)*puVar14;
            }
            iVar22 = iVar22 + (int)puVar14;
            if (bVar5 == 0x4f) goto LAB_00794dc4;
          }
          puVar14 = *(undefined8 **)(lVar13 + 0x18);
          if (0x40 < *(uint *)(lVar13 + 0x20)) {
            puVar14 = (undefined8 *)*puVar14;
          }
          iVar22 = iVar22 + (int)puVar14;
          bVar5 = *(byte *)(lVar20 + 0x10);
        }
LAB_00794dc4:
        lVar20 = *(long *)(lVar13 + -0x18);
        if ((((lVar20 != 0) && (*(char *)(lVar20 + 0x10) == '\0')) &&
            ((*(byte *)(lVar20 + 0x21) >> 5 & 1) != 0)) && (*(int *)(lVar20 + 0x24) == 0x57f)) {
          if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
            lVar20 = *(long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18 + 0x18
                              );
            if (*(uint *)(lVar20 + 0x20) < 0x41) goto LAB_00795130;
LAB_00794e74:
            uVar23 = (uint)**(undefined8 **)(lVar20 + 0x18);
            if (*(char *)(*plVar19 + 8) == '\x0f') goto LAB_00795144;
LAB_00794e8c:
            uVar7 = FUN_00f04b50();
            uVar6 = (uint)(uVar7 >> 3) & 0x1fffffff;
          }
          else {
            lVar20 = *(long *)(*(long *)(lVar13 + -8) + 0x18);
            if (0x40 < *(uint *)(lVar20 + 0x20)) goto LAB_00794e74;
LAB_00795130:
            uVar23 = (uint)*(undefined8 *)(lVar20 + 0x18);
            if (*(char *)(*plVar19 + 8) != '\x0f') goto LAB_00794e8c;
LAB_00795144:
            uVar6 = 8;
          }
          if (iVar22 + uVar6 <= uVar23) {
            lVar13 = *(long *)(*(long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) *
                                                  -0x18) + 0x18);
            goto joined_r0x00794ebc;
          }
        }
      }
LAB_00794dd4:
      puVar15 = puVar15 + 1;
    } while (puVar1 != puVar15);
  }
  return;
}

