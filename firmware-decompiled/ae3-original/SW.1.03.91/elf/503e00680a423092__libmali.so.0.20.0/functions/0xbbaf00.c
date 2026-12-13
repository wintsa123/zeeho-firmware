// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bbaf00
// address: 0xbbaf00
// body: available
// range: 0xbbaf00-0xbbb45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbaf00(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong local_28 [2];
  ulong *local_18;
  uint local_10;
  undefined4 uStack_c;
  undefined8 *local_8;
  
  local_28[0] = param_2;
  if (param_2 == 0) {
    puVar15 = param_1 + 6;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0xb);
    lVar12 = param_1[9];
    if (uVar8 != 0) {
      uVar5 = (ulong)(uVar8 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
      puVar16 = (ulong *)(lVar12 + uVar5 * 0x20);
      uVar13 = *(ulong *)(lVar12 + uVar5 * 0x20);
      if (param_2 != uVar13) {
        if (uVar13 != 0xfffffffffffffff8) {
          iVar3 = 1;
          puVar15 = (ulong *)0x0;
          do {
            uVar5 = (ulong)((int)uVar5 + iVar3 & uVar8 - 1);
            if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar15 = puVar16;
            }
            iVar3 = iVar3 + 1;
            puVar16 = (ulong *)(lVar12 + uVar5 * 0x20);
            uVar13 = *(ulong *)(lVar12 + uVar5 * 0x20);
            if (param_2 == uVar13) goto LAB_00bbaf58;
          } while (uVar13 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            puVar16 = puVar15;
          }
        }
        iVar3 = *(int *)(param_1 + 10) + 1;
        if (uVar8 * 3 <= (uint)(iVar3 * 4)) goto LAB_00bbb250;
        if ((uVar8 - *(int *)((long)param_1 + 0x54)) - iVar3 <= uVar8 >> 3) goto LAB_00bbb254;
        goto LAB_00bbb280;
      }
LAB_00bbaf58:
      uVar8 = *(uint *)(param_1 + 0x2b0);
      puVar15 = puVar16 + 1;
      lVar12 = param_1[0x2ae];
      if (uVar8 == 0) {
LAB_00bbb2d0:
        uVar8 = uVar8 * 2;
LAB_00bbb390:
        FUN_00bba34c(param_1 + 0x2ae,uVar8);
        FUN_00bb603c(param_1 + 0x2ae,local_28,&local_18);
        iVar3 = *(int *)(param_1 + 0x2af) + 1;
        puVar11 = local_18;
LAB_00bbb350:
        *(int *)(param_1 + 0x2af) = iVar3;
        if (*puVar11 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x157c) = *(int *)((long)param_1 + 0x157c) + -1;
        }
        puVar16 = puVar11 + 1;
        *puVar11 = local_28[0];
        puVar11[1] = (ulong)(puVar11 + 3);
        *(undefined4 *)(puVar11 + 2) = 0;
        *(undefined4 *)((long)puVar11 + 0x14) = 8;
      }
      else {
LAB_00bbaf74:
        uVar4 = ((uint)(local_28[0] >> 4) & 0xfffffff ^ (uint)local_28[0] >> 9) & uVar8 - 1;
        puVar11 = (ulong *)(lVar12 + (ulong)uVar4 * 0x1518);
        uVar5 = *(ulong *)(lVar12 + (ulong)uVar4 * 0x1518);
        puVar16 = puVar11 + 1;
        if (uVar5 != local_28[0]) {
          if (uVar5 != 0xfffffffffffffff8) {
            iVar3 = 1;
            puVar16 = (ulong *)0x0;
            do {
              uVar4 = uVar4 + iVar3 & uVar8 - 1;
              if ((puVar16 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
                puVar16 = puVar11;
              }
              iVar3 = iVar3 + 1;
              puVar11 = (ulong *)(lVar12 + (ulong)uVar4 * 0x1518);
              uVar5 = *(ulong *)(lVar12 + (ulong)uVar4 * 0x1518);
              if (uVar5 == local_28[0]) {
                puVar16 = puVar11 + 1;
                goto LAB_00bbafa0;
              }
            } while (uVar5 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar11 = puVar16;
            }
          }
          iVar3 = *(int *)(param_1 + 0x2af) + 1;
          if (uVar8 * 3 <= (uint)(iVar3 * 4)) goto LAB_00bbb2d0;
          if ((uVar8 - *(int *)((long)param_1 + 0x157c)) - iVar3 <= uVar8 >> 3) goto LAB_00bbb390;
          goto LAB_00bbb350;
        }
      }
LAB_00bbafa0:
      uVar5 = puVar15[1];
      uVar13 = *puVar15;
      FUN_00bb5c94(&local_18,uVar13,uVar5);
      goto joined_r0x00bbb234;
    }
LAB_00bbb250:
    uVar8 = uVar8 * 2;
LAB_00bbb254:
    FUN_00bb6750(param_1 + 9,uVar8);
    FUN_00bb5f90(param_1 + 9,local_28,&local_18);
    iVar3 = *(int *)(param_1 + 10) + 1;
    puVar16 = local_18;
LAB_00bbb280:
    *(int *)(param_1 + 10) = iVar3;
    if (*puVar16 != 0xfffffffffffffff8) {
      *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + -1;
    }
    *puVar16 = local_28[0];
    puVar15 = puVar16 + 1;
    puVar16[1] = 0;
    puVar16[2] = 0;
    puVar16[3] = 0;
    if (local_28[0] != 0) {
      uVar8 = *(uint *)(param_1 + 0x2b0);
      lVar12 = param_1[0x2ae];
      if (uVar8 != 0) goto LAB_00bbaf74;
      goto LAB_00bbb2d0;
    }
  }
  uVar5 = puVar15[1];
  uVar13 = *puVar15;
  puVar16 = param_1 + 0xc;
  FUN_00bb5c94(&local_18,uVar13,uVar5);
joined_r0x00bbb234:
  if (local_8 == (undefined8 *)0x0) {
    FUN_00bb6ffc(uVar13,uVar5);
  }
  else {
    FUN_00bb9314(uVar13,uVar5,local_8,CONCAT44(uStack_c,local_10),0);
  }
  puVar19 = local_8 + CONCAT44(uStack_c,local_10) * 0x15;
  puVar17 = local_8;
  if (local_8 != puVar19) {
    do {
      puVar18 = puVar17 + 0x15;
      if ((undefined8 *)*puVar17 != puVar17 + 2) {
        free((undefined8 *)*puVar17);
      }
      puVar17 = puVar18;
    } while (puVar19 != puVar18);
    puVar19 = local_8;
  }
  operator_delete(puVar19,(nothrow_t *)&std::nothrow);
  puVar19 = (undefined8 *)*puVar15;
  puVar18 = (undefined8 *)puVar15[1];
  puVar17 = puVar19 + 0x15;
  if (puVar18 != puVar17) {
    do {
      while( true ) {
        plVar14 = (long *)puVar17[0x12];
        if (*(long *)puVar19[0x12] == *plVar14) break;
LAB_00bbb040:
        FUN_00bb5984(param_1,puVar19,puVar17,puVar16);
        puVar19 = puVar17;
LAB_00bbb058:
        puVar17 = puVar17 + 0x15;
        if (puVar18 == puVar17) goto LAB_00bbb164;
      }
      puVar6 = (undefined8 *)*puVar17;
      if (puVar6 == puVar6 + (ulong)*(uint *)(puVar17 + 1) * 2) {
LAB_00bbb204:
        lVar12 = 0;
      }
      else {
        plVar9 = (long *)*puVar6;
        cVar2 = (char)plVar9[2];
        puVar1 = puVar6;
        while (cVar2 != '7') {
          puVar7 = puVar1 + 2;
          if ((cVar2 == '8') && (plVar9[-3] == plVar9[(ulong)*(uint *)(puVar1 + 1) * 3 + -6])) {
            lVar12 = *(long *)plVar9[-6];
            local_10 = *(uint *)(plVar14 + 4);
            goto joined_r0x00bbb1c8;
          }
          if (puVar7 == puVar6 + (ulong)*(uint *)(puVar17 + 1) * 2) goto LAB_00bbb204;
          plVar9 = (long *)*puVar7;
          puVar1 = puVar7;
          cVar2 = (char)plVar9[2];
        }
        lVar12 = *plVar9;
      }
      local_10 = *(uint *)(plVar14 + 4);
joined_r0x00bbb1c8:
      if (local_10 < 0x41) {
        local_18 = (ulong *)plVar14[3];
        FUN_00fd90d4(&local_18,(long *)puVar19[0x12] + 3);
      }
      else {
        FUN_00fd8bd8(&local_18);
        FUN_00fd90d4(&local_18,puVar19[0x12] + 0x18);
      }
      if (0x40 < local_10) {
        if (local_18 != (ulong *)0x0) {
          operator_delete__(local_18);
        }
        goto LAB_00bbb040;
      }
      lVar10 = ((long)local_18 << ((ulong)(0x40 - local_10) & 0x3f)) >>
               ((ulong)(0x40 - local_10) & 0x3f);
      cVar2 = FUN_00e3aec8(*param_1,lVar10);
      if (cVar2 == '\0') goto LAB_00bbb040;
      if (lVar12 == 0) goto LAB_00bbb058;
      cVar2 = FUN_00e3af18(*param_1,lVar12,0,lVar10,1,0,0,0);
      if (cVar2 == '\0') goto LAB_00bbb040;
      puVar17 = puVar17 + 0x15;
    } while (puVar18 != puVar17);
LAB_00bbb164:
    puVar18 = (undefined8 *)puVar15[1];
  }
  FUN_00bb5984(param_1,puVar19,puVar18,puVar16);
  return;
}

