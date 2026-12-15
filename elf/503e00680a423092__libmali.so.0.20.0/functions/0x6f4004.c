// 功能：功能未能确认；函数体调用了 FUN_006cd608、FUN_006f2c60。
// rea decompile_all
// name: FUN_006f4004
// address: 0x6f4004
// body: available
// range: 0x6f4004-0x6f454f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006f4004(undefined8 *param_1,long *param_2,long *param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  ulong uVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  ulong local_20;
  int *local_18;
  int local_10;
  int local_c;
  long local_8;
  
  uVar19 = param_1[0x12];
  if (uVar19 != 0) {
    uVar21 = 0;
    do {
      uVar20 = (ulong)(uVar21 + 0x40);
      uVar5 = uVar20;
      if (uVar19 < uVar20) {
        uVar5 = uVar19;
      }
      uVar22 = (int)uVar5 - uVar21;
      if (uVar22 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = 0;
        uVar19 = 0;
        uVar7 = uVar22;
        do {
          uVar12 = (int)uVar19 + 0x20;
          uVar18 = *(uint *)((long)param_1 + (ulong)((int)uVar19 + uVar21 >> 5) * 4 + 8);
          uVar14 = (1 << (ulong)(uVar7 & 0x1f)) - 1;
          if (uVar12 <= uVar22 || uVar7 == 0x20) {
            uVar14 = 0xffffffff;
          }
          uVar7 = uVar7 - 0x20;
          uVar14 = uVar14 & uVar18;
          if (uVar12 <= uVar22) {
            uVar14 = uVar18;
          }
          uVar5 = uVar19 & 0x3f;
          uVar19 = (ulong)uVar12;
          local_20 = local_20 | (ulong)uVar14 << uVar5;
        } while (uVar12 < uVar22);
      }
      uVar22 = uVar21 >> 6;
      if ((uVar22 < 0xc) &&
         (uVar7 = *(uint *)((long)param_1 + (ulong)uVar22 * 4 + 0x98), -1 < (int)uVar7)) {
        lVar15 = *(long *)(((undefined8 *)*param_1)[0x2ba] + (long)(int)uVar7 * 8);
        if ((lVar15 != 0) && (*(int *)(lVar15 + 0x30) != 0)) {
          pbVar16 = *(byte **)(lVar15 + 0x28);
          if (uVar7 != *pbVar16) {
            pbVar1 = pbVar16 + ((ulong)(*(int *)(lVar15 + 0x30) - 1) + 1) * 0x18;
            do {
              pbVar16 = pbVar16 + 0x18;
              if (pbVar16 == pbVar1) goto LAB_006f414c;
            } while (uVar7 != *pbVar16);
          }
          if (*(int *)(lVar15 + 0x10) == 1) {
            iVar11 = 0;
            if (*(int *)(*(long *)(lVar15 + 0x18) + 0x24) - 2U < 2) {
              iVar11 = 0x1d;
            }
          }
          else {
            iVar11 = 0;
          }
          cVar6 = FUN_006cd608(*(undefined8 *)*param_1);
          if (cVar6 == '\0') {
            iVar11 = uVar7 + 0x8d + iVar11;
            if (*(int *)(lVar15 + 0x10) == 1) goto LAB_006f4400;
LAB_006f4364:
            piVar8 = (int *)0x0;
          }
          else {
            iVar11 = uVar7 + 0x95 + iVar11;
            if (*(int *)(lVar15 + 0x10) != 1) goto LAB_006f4364;
LAB_006f4400:
            piVar8 = *(int **)(*(long *)(lVar15 + 0x18) + 0x18);
            if (*piVar8 != 1) {
              lVar13 = FUN_006f2c60();
              if (lVar13 != 0) {
                uVar7 = *(uint *)(param_3 + 1);
                local_18 = (int *)(lVar13 + 8);
                local_8 = 0;
                local_10 = uVar22 << 3;
                local_c = iVar11;
                if (*(uint *)((long)param_3 + 0xc) <= uVar7) {
                  FUN_00ffe354(param_3,param_3 + 2,0,0x18);
                  uVar7 = *(uint *)(param_3 + 1);
                }
                plVar4 = (long *)(*param_3 + (ulong)uVar7 * 0x18);
                *plVar4 = (long)local_18;
                plVar4[1] = CONCAT44(local_c,local_10);
                plVar4[2] = local_8;
                *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                goto LAB_006f414c;
              }
              goto LAB_006f4364;
            }
          }
          local_10 = uVar22 << 3;
          pbVar16 = *(byte **)(lVar15 + 0x28);
          local_8 = 0;
          if (uVar7 != *pbVar16) {
            do {
              pbVar16 = pbVar16 + 0x18;
            } while (uVar7 != *pbVar16);
          }
          local_18 = piVar8;
          local_c = iVar11;
          uVar10 = FUN_006c2380(pbVar16 + 8);
          FUN_006f130c(&local_18,&local_20,uVar10);
        }
      }
LAB_006f414c:
      uVar7 = *(uint *)(param_1 + 0x1b);
      lVar15 = param_1[0x19];
      if (uVar7 != 0) {
        uVar12 = uVar22 * 0x25 & uVar7 - 1;
        lVar13 = (ulong)uVar12 * 0x48;
        if (uVar22 == *(uint *)(lVar15 + lVar13)) {
LAB_006f4180:
          lVar13 = lVar15 + lVar13;
          if ((lVar13 != lVar15 + (ulong)uVar7 * 0x48) && (*(int *)(lVar13 + 0x10) != 0)) {
            uVar22 = 0;
            do {
              while( true ) {
                puVar3 = (undefined8 *)(*(long *)(lVar13 + 8) + (ulong)uVar22 * 0x18);
                piVar8 = *(int **)(*(long *)(lVar13 + 8) + (ulong)uVar22 * 0x18);
                if (*piVar8 != 1) break;
LAB_006f4210:
                uVar22 = uVar22 + 1;
                FUN_006f130c(puVar3,&local_20,*(undefined8 *)(piVar8 + 4));
                if (*(uint *)(lVar13 + 0x10) <= uVar22) goto LAB_006f4230;
              }
              if (*piVar8 == 4) {
                piVar8 = *(int **)(piVar8 + 4);
                if (*piVar8 == 1) goto LAB_006f4210;
                uVar7 = *(uint *)(param_3 + 1);
                if (*(uint *)((long)param_3 + 0xc) <= uVar7) goto LAB_006f42f0;
              }
              else {
                uVar7 = *(uint *)(param_3 + 1);
                if (*(uint *)((long)param_3 + 0xc) <= uVar7) {
LAB_006f42f0:
                  FUN_00ffe354(param_3,param_3 + 2,0,0x18);
                  uVar7 = *(uint *)(param_3 + 1);
                }
              }
              uVar22 = uVar22 + 1;
              uVar10 = puVar3[1];
              puVar2 = (undefined8 *)(*param_3 + (ulong)uVar7 * 0x18);
              *puVar2 = *puVar3;
              puVar2[1] = uVar10;
              puVar2[2] = puVar3[2];
              *(int *)(param_3 + 1) = (int)param_3[1] + 1;
            } while (uVar22 < *(uint *)(lVar13 + 0x10));
          }
        }
        else if (*(uint *)(lVar15 + lVar13) != 0xffffffff) {
          iVar11 = 1;
          do {
            uVar12 = uVar12 + iVar11;
            iVar11 = iVar11 + 1;
            uVar12 = uVar12 & uVar7 - 1;
            lVar13 = (ulong)uVar12 * 0x48;
            if (uVar22 == *(uint *)(lVar15 + lVar13)) goto LAB_006f4180;
          } while (*(uint *)(lVar15 + lVar13) != 0xffffffff);
        }
      }
LAB_006f4230:
      uVar22 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar22) {
        FUN_00ffe354(param_2,param_2 + 2,0,8);
        uVar22 = *(uint *)(param_2 + 1);
      }
      *(ulong *)(*param_2 + (ulong)uVar22 * 8) = local_20;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      uVar19 = param_1[0x12];
      uVar5 = uVar20;
      if (uVar19 < uVar20) {
        uVar5 = uVar19;
      }
      uVar22 = (int)uVar5 - uVar21;
      if (uVar22 != 0) {
        uVar19 = 0;
        uVar7 = uVar22;
        do {
          iVar11 = (int)uVar19;
          uVar5 = uVar19 & 0x3f;
          uVar12 = iVar11 + 0x20;
          uVar19 = (ulong)uVar12;
          uVar9 = (ulong)(iVar11 + uVar21 >> 5);
          uVar14 = (uint)(local_20 >> uVar5);
          if (uVar22 < uVar12) {
            if (uVar7 == 0x20) {
              uVar18 = 0;
              uVar17 = 0xffffffff;
            }
            else {
              uVar17 = (1 << (ulong)(uVar7 & 0x1f)) - 1;
              uVar18 = ~uVar17;
            }
            *(uint *)((long)param_1 + uVar9 * 4 + 8) =
                 uVar17 & uVar14 | uVar18 & *(uint *)((long)param_1 + uVar9 * 4 + 8);
          }
          else {
            *(uint *)((long)param_1 + uVar9 * 4 + 8) = uVar14;
          }
          uVar7 = uVar7 - 0x20;
        } while (uVar12 < uVar22);
        uVar19 = param_1[0x12];
      }
      uVar21 = uVar21 + 0x40;
    } while (uVar20 < uVar19);
  }
  return;
}

