// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00accf04
// address: 0xaccf04
// body: available
// range: 0xaccf04-0xacd3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00accf04(long *param_1,long *param_2,long *param_3,long param_4)

{
  ulong uVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  long *plVar6;
  int iVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  uint local_50;
  ulong local_18;
  ulong local_10;
  undefined8 local_8;
  
  lVar4 = *param_1;
  if (*(int *)(lVar4 + 0x48) != 0) {
    lVar12 = 0;
    piVar8 = (int *)param_1[0xe];
    lVar10 = ((ulong)(*(int *)(lVar4 + 0x48) - 1) + 1) * 8;
    iVar7 = *piVar8;
    lVar13 = **(long **)(lVar4 + 0x40);
    uVar11 = *(ulong *)(lVar13 + 8);
    if (iVar7 == 0) goto LAB_00accfb0;
LAB_00accf78:
    if (iVar7 == 1) goto joined_r0x00acd220;
    while (lVar12 = lVar12 + 8, lVar12 != lVar10) {
      while( true ) {
        lVar4 = *param_1;
        piVar8 = (int *)(param_1[0xe] + lVar12 * 5);
        iVar7 = *(int *)(param_1[0xe] + lVar12 * 5);
        lVar13 = *(long *)(*(long *)(lVar4 + 0x40) + lVar12);
        uVar11 = *(ulong *)(lVar13 + 8);
        if (iVar7 != 0) goto LAB_00accf78;
LAB_00accfb0:
        if (((char)piVar8[8] == '\0') || (*(char *)((long)piVar8 + 0x21) == '\0')) break;
        local_18 = 0;
        if (param_4 == 0) {
          FUN_009f96a8(lVar4,lVar13);
          *(undefined8 *)(lVar13 + 8) = 0;
        }
        else {
          lVar4 = FUN_00acce98(lVar4,uVar11);
          local_18 = *(ulong *)(lVar4 + 8);
          FUN_009f96a8(*param_1,lVar13);
          *(undefined8 *)(lVar13 + 8) = 0;
          plVar16 = *(long **)(param_4 + 0x68);
          if (plVar16 == (long *)0x0) {
            lVar4 = FUN_009f8ac0(*param_1,uVar11);
            if (lVar4 != *(long *)*param_1) {
              *(ulong *)(lVar4 + -0x10) = local_18;
            }
          }
          else {
            local_50 = (uint)(uVar11 >> 1) & 3;
            local_10 = 0;
            local_8 = 0;
            uVar14 = 0;
            uVar15 = 0;
            do {
              while (puVar5 = (ulong *)FUN_009f8ac0(plVar16,uVar11),
                    puVar5 == (ulong *)(*plVar16 + (ulong)*(uint *)(plVar16 + 1) * 0x18)) {
LAB_00acd040:
                plVar16 = (long *)plVar16[0xd];
                if (plVar16 == (long *)0x0) goto LAB_00acd0d8;
              }
              uVar3 = *(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3;
              if ((local_50 | *(uint *)((uVar11 & 0xfffffffffffffff8) + 0x18)) < uVar3) {
                if (((uVar15 & 0xfffffffffffffff8) != 0) &&
                   ((*(uint *)((uVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar15 >> 1) & 3) <=
                    uVar3)) {
                  puVar5 = &local_10;
                }
                uVar15 = *puVar5;
                local_10 = uVar15;
                goto LAB_00acd040;
              }
              if (((uVar14 & 0xfffffffffffffff8) == 0) ||
                 ((*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3) <
                  (*(uint *)((puVar5[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar5[1] >> 1) & 3))
                 ) {
                puVar5 = puVar5 + 1;
              }
              else {
                puVar5 = &local_8;
              }
              uVar14 = *puVar5;
              plVar16 = (long *)plVar16[0xd];
              local_8 = uVar14;
            } while (plVar16 != (long *)0x0);
LAB_00acd0d8:
            uVar1 = uVar14 & 0xfffffffffffffff8;
            if (uVar1 != 0) {
              if ((*(uint *)(uVar1 + 0x18) | (uint)(uVar14 >> 1) & 3) <
                  (*(uint *)((local_18 & 0xfffffffffffffff8) + 0x18) | (uint)(local_18 >> 1) & 3)) {
                puVar5 = &local_8;
              }
              else {
                puVar5 = &local_18;
              }
              local_18 = *puVar5;
            }
            if ((uVar15 & 0xfffffffffffffff8) != 0) {
              if ((*(uint *)((uVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar15 >> 1) & 3) <
                  (*(uint *)((local_18 & 0xfffffffffffffff8) + 0x18) | (uint)(local_18 >> 1) & 3)) {
                puVar5 = &local_10;
              }
              else {
                puVar5 = &local_18;
              }
              local_18 = *puVar5;
            }
            if ((uVar1 != 0) && (lVar4 = FUN_009f8ac0(*param_1,uVar11), lVar4 != *(long *)*param_1))
            {
              *(ulong *)(lVar4 + -0x10) = local_18;
            }
          }
        }
joined_r0x00acd220:
        if ((uVar11 & 0xfffffffffffffff8) == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xacd22c);
          (*pcVar2)();
        }
        lVar4 = *(long *)((uVar11 & 0xfffffffffffffff8) + 0x10);
        if (**(short **)(lVar4 + 0x18) == 0xf) {
          iVar7 = *(int *)(*(long *)(lVar4 + 0x28) + 0x24);
          uVar11 = local_8 >> 0x20;
          local_8 = CONCAT44((int)uVar11,iVar7);
          if (((iVar7 < 0) && (iVar7 != *(int *)(param_1[4] + 0xc))) &&
             (iVar7 != *(int *)(param_1[4] + 8))) {
            uVar3 = *(uint *)(param_3 + 1);
            if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
              FUN_00ffe354(param_3,param_3 + 2,0,4);
              uVar3 = *(uint *)(param_3 + 1);
            }
            *(undefined4 *)(*param_3 + (ulong)uVar3 * 4) = (undefined4)local_8;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
        }
        plVar16 = (long *)*param_2;
        if (plVar16 == (long *)param_2[1]) {
          uVar3 = *(uint *)((long)param_2 + 0x14);
          plVar9 = plVar16 + uVar3;
          if (plVar16 == plVar9) {
LAB_00acd358:
            if (*(uint *)(param_2 + 2) <= uVar3) goto LAB_00acd1a0;
            *(uint *)((long)param_2 + 0x14) = uVar3 + 1;
            *plVar9 = lVar4;
            lVar13 = *param_2;
            plVar6 = (long *)(lVar13 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
            goto LAB_00acd1b0;
          }
          plVar6 = (long *)0x0;
          lVar13 = *plVar16;
          while (lVar4 != lVar13) {
            if (lVar13 == -2) {
              plVar6 = plVar16;
            }
            plVar16 = plVar16 + 1;
            if (plVar9 == plVar16) {
              if (plVar6 == (long *)0x0) goto LAB_00acd358;
              *plVar6 = lVar4;
              lVar13 = *param_2;
              *(int *)(param_2 + 3) = (int)param_2[3] + -1;
              goto LAB_00acd1b0;
            }
            lVar13 = *plVar16;
          }
        }
        else {
LAB_00acd1a0:
          plVar6 = (long *)FUN_00ffdf30(param_2,lVar4);
          lVar13 = *param_2;
LAB_00acd1b0:
          plVar16 = plVar6;
          if (param_2[1] == lVar13) {
            plVar9 = (long *)(lVar13 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
          }
          else {
            plVar9 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
          }
        }
        for (; (plVar9 != plVar16 && (*plVar16 + 2U < 2)); plVar16 = plVar16 + 1) {
        }
        lVar12 = lVar12 + 8;
        FUN_00af0b50(*(undefined8 *)(param_1[5] + 0x98),lVar4);
        FUN_00a5a078(lVar4);
        if (lVar12 == lVar10) {
          return;
        }
      }
    }
  }
  return;
}

