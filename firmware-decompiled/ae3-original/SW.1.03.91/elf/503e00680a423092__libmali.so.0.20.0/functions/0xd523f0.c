// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00d523f0
// address: 0xd523f0
// body: available
// range: 0xd523f0-0xd52873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d523f0(long param_1,long *param_2,long param_3,uint *param_4,uint *param_5,long param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  undefined4 local_10;
  undefined4 uStack_c;
  
  lVar14 = *(long *)(param_1 + 0x38);
  if (param_6 == 0) {
    param_6 = 1;
  }
  plVar5 = *(long **)(lVar14 + (ulong)*param_5 * 0x18 + 8);
  if ((plVar5 == (long *)0x0) || ((char)plVar5[1] == '\0')) {
    uVar12 = (ulong)*(uint *)(lVar14 + (ulong)*param_5 * 0x18);
    if (param_3 == 0) goto LAB_00d5252c;
LAB_00d5242c:
    uVar13 = *(uint *)(param_3 + 0xc);
    uVar11 = (uint)uVar12;
    if (uVar13 < 2) {
      if (**(uint **)(param_3 + 0x60) == uVar11) goto LAB_00d525b0;
LAB_00d52448:
      puVar8 = (uint *)(lVar14 + uVar12 * 0x18);
      plVar5 = *(long **)(puVar8 + 2);
      if (plVar5 != (long *)0x0) goto LAB_00d5245c;
LAB_00d5261c:
      uVar10 = param_2[10];
      local_10 = 1;
      bVar4 = *(byte *)(param_2 + 0xb);
      uVar13 = *(uint *)(param_2 + 1);
      uVar11 = *(uint *)((long)param_2 + 0xc);
    }
    else {
      puVar8 = *(uint **)(param_3 + 0x60);
      lVar15 = (long)((ulong)uVar13 * 4) >> 2;
      puVar16 = puVar8 + uVar13;
      do {
        lVar6 = lVar15 >> 1;
        lVar7 = lVar6;
        if (puVar8[lVar6] < uVar11) {
          lVar7 = lVar15;
        }
        else {
          while( true ) {
            lVar6 = lVar7 >> 1;
            if (lVar7 < 1) goto LAB_00d5259c;
            if (puVar8[lVar6] < uVar11) break;
            lVar7 = lVar6;
          }
        }
        puVar8 = puVar8 + lVar6 + 1;
        lVar15 = (lVar7 - lVar6) + -1;
      } while (0 < lVar15);
LAB_00d5259c:
      if ((puVar16 == puVar8) || (uVar11 < *puVar8)) goto LAB_00d52448;
LAB_00d525b0:
      uVar10 = param_2[10];
      local_10 = 2;
      bVar4 = *(byte *)(param_2 + 0xb);
      uVar13 = *(uint *)(param_2 + 1);
      uVar11 = *(uint *)((long)param_2 + 0xc);
    }
    uVar2 = (ulong)uVar13;
    param_2[10] = param_6 + uVar10;
    uStack_c = (undefined4)uVar12;
    *(byte *)(param_2 + 0xb) = param_6 + uVar10 < uVar10 | bVar4;
    if (uVar13 < uVar11) goto LAB_00d525f0;
  }
  else {
    while ((plVar3 = (long *)*plVar5, plVar3 != (long *)0x0 && (*(char *)(plVar3 + 1) != '\0'))) {
      plVar5 = plVar3;
    }
    uVar12 = (ulong)*(uint *)plVar5[0xc];
    if (param_3 != 0) goto LAB_00d5242c;
LAB_00d5252c:
    puVar8 = (uint *)(lVar14 + uVar12 * 0x18);
    plVar5 = *(long **)(puVar8 + 2);
    if (plVar5 == (long *)0x0) {
      if ((uint)uVar12 < *param_4) {
        return 0;
      }
    }
    else {
LAB_00d5245c:
      if (*(uint *)((long)plVar5 + 0xc) < 2) {
        uVar13 = *puVar8;
        if (uVar13 == *(uint *)plVar5[0xc]) {
LAB_00d52688:
          plVar5 = (long *)*plVar5;
          if ((plVar5 != (long *)0x0) && (uVar11 = *(uint *)((long)plVar5 + 0xc), 1 < uVar11)) {
            lVar14 = (long)((ulong)uVar11 * 4) >> 2;
            puVar8 = (uint *)plVar5[0xc];
            do {
              lVar7 = lVar14 >> 1;
              lVar15 = lVar7;
              if (puVar8[lVar7] < uVar13) {
                lVar15 = lVar14;
              }
              else {
                while( true ) {
                  lVar7 = lVar15 >> 1;
                  if (lVar15 < 1) goto LAB_00d526dc;
                  if (puVar8[lVar7] < uVar13) break;
                  lVar15 = lVar7;
                }
              }
              puVar8 = puVar8 + lVar7 + 1;
              lVar14 = (lVar15 - lVar7) + -1;
            } while (0 < lVar14);
LAB_00d526dc:
            if ((puVar8 != (uint *)plVar5[0xc] + uVar11) && (*puVar8 <= uVar13)) goto LAB_00d526f4;
          }
        }
      }
      else {
        puVar16 = (uint *)plVar5[0xc];
        uVar10 = (ulong)*(uint *)((long)plVar5 + 0xc);
        uVar13 = *puVar8;
        lVar14 = (long)(uVar10 * 4) >> 2;
        puVar8 = puVar16;
        do {
          lVar7 = lVar14 >> 1;
          lVar15 = lVar7;
          if (puVar8[lVar7] < uVar13) {
            lVar15 = lVar14;
          }
          else {
            while( true ) {
              lVar7 = lVar15 >> 1;
              if (lVar15 < 1) goto LAB_00d52774;
              if (puVar8[lVar7] < uVar13) break;
              lVar15 = lVar7;
            }
          }
          puVar8 = puVar8 + lVar7 + 1;
          lVar14 = (lVar15 - lVar7) + -1;
        } while (0 < lVar14);
LAB_00d52774:
        if ((puVar16 + uVar10 != puVar8) && (*puVar8 <= uVar13)) {
          puVar8 = puVar16 + uVar10;
          lVar14 = (long)(uVar10 * 4) >> 2;
          do {
            lVar7 = lVar14 >> 1;
            lVar15 = lVar7;
            if (puVar16[lVar7] < uVar13) {
              lVar15 = lVar14;
            }
            else {
              while( true ) {
                lVar7 = lVar15 >> 1;
                if (lVar15 < 1) goto LAB_00d52674;
                if (puVar16[lVar7] < uVar13) break;
                lVar15 = lVar7;
              }
            }
            puVar16 = puVar16 + lVar7 + 1;
            lVar14 = (lVar15 - lVar7) + -1;
          } while (0 < lVar14);
LAB_00d52674:
          if ((puVar8 != puVar16) && (*puVar16 <= uVar13)) goto LAB_00d52688;
LAB_00d526f4:
          plVar5 = (long *)*plVar5;
        }
      }
      if ((long *)param_3 != plVar5) goto LAB_00d5261c;
      uVar13 = *param_4;
      if ((uint)uVar12 < uVar13) {
        if (param_3 == 0) {
          return 0;
        }
        uVar11 = *(uint *)(param_3 + 0xc);
        if (uVar11 < 2) {
          if (uVar13 != **(uint **)(param_3 + 0x60)) {
            return 0;
          }
        }
        else {
          puVar8 = *(uint **)(param_3 + 0x60);
          lVar14 = (long)((ulong)uVar11 * 4) >> 2;
          puVar16 = puVar8 + uVar11;
          do {
            lVar7 = lVar14 >> 1;
            lVar15 = lVar7;
            if (puVar8[lVar7] < uVar13) {
              lVar15 = lVar14;
            }
            else {
              while( true ) {
                lVar7 = lVar15 >> 1;
                if (lVar15 < 1) goto LAB_00d5280c;
                if (puVar8[lVar7] < uVar13) break;
                lVar15 = lVar7;
              }
            }
            puVar8 = puVar8 + lVar7 + 1;
            lVar14 = (lVar15 - lVar7) + -1;
          } while (0 < lVar14);
LAB_00d5280c:
          if (puVar8 == puVar16) {
            return 0;
          }
          if (uVar13 < *puVar8) {
            return 0;
          }
        }
      }
    }
    uVar9 = param_2[10];
    uVar10 = param_6 + uVar9;
    uVar2 = (ulong)*(uint *)(param_2 + 1);
    param_2[10] = uVar10;
    local_10 = 0;
    uStack_c = (undefined4)uVar12;
    *(byte *)(param_2 + 0xb) = uVar10 < uVar9 | *(byte *)(param_2 + 0xb);
    if (*(uint *)(param_2 + 1) < *(uint *)((long)param_2 + 0xc)) goto LAB_00d525f0;
  }
  FUN_00ffe354(param_2,param_2 + 2,0);
  uVar2 = (ulong)*(uint *)(param_2 + 1);
LAB_00d525f0:
  puVar1 = (undefined8 *)(*param_2 + uVar2 * 0x10);
  *puVar1 = CONCAT44(uStack_c,local_10);
  puVar1[1] = param_6;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  return 1;
}

