// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00cf1a08
// address: 0xcf1a08
// body: available
// range: 0xcf1a08-0xcf1ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf1a08(ulong *param_1,ulong *param_2,long param_3,long param_4)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  ulong *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  uint uVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  long local_8;
  
  lVar6 = (long)param_2 - (long)param_1;
  if (0x87 < lVar6) {
    if (param_3 != 0) {
      lVar6 = lVar6 >> 4;
      iVar9 = *(int *)(param_4 + 0x370);
      param_3 = param_3 + -1;
      uVar18 = param_1[1];
      lVar11 = *(long *)(param_4 + 0x360);
      uVar19 = param_1[lVar6];
      if (iVar9 == 0) goto LAB_00cf1cb0;
LAB_00cf1a6c:
      uVar2 = iVar9 - 1;
      uVar7 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar2);
      lVar3 = uVar7 * 0x10;
      uVar12 = (uint)uVar19;
      if (uVar18 == *(ulong *)(lVar11 + lVar3)) {
LAB_00cf1a90:
        uVar16 = *(uint *)(lVar11 + lVar3 + 8);
      }
      else {
        uVar16 = 0;
        if (*(ulong *)(lVar11 + lVar3) != 0xfffffffffffffff8) {
          iVar9 = 1;
          do {
            uVar16 = (int)uVar7 + iVar9;
            iVar9 = iVar9 + 1;
            uVar7 = (ulong)(uVar16 & uVar2);
            lVar3 = uVar7 * 0x10;
            if (uVar18 == *(ulong *)(lVar11 + lVar3)) goto LAB_00cf1a90;
          } while (*(ulong *)(lVar11 + lVar3) != 0xfffffffffffffff8);
          uVar16 = 0;
          uVar7 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar2);
          lVar3 = uVar7 * 0x10;
          uVar13 = *(ulong *)(lVar11 + lVar3);
          goto joined_r0x00cf1dc0;
        }
      }
      uVar7 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ uVar12 >> 9) & uVar2);
      lVar3 = uVar7 * 0x10;
      uVar13 = *(ulong *)(lVar11 + lVar3);
joined_r0x00cf1dc0:
      if (uVar19 == uVar13) {
LAB_00cf1ab4:
        if (*(uint *)(lVar11 + lVar3 + 8) <= uVar16) goto LAB_00cf1cb0;
        uVar7 = param_2[-1];
        local_8 = param_4;
        cVar4 = FUN_00cf0e14(&local_8,uVar19,uVar7);
        if (cVar4 != '\0') goto LAB_00cf1adc;
        cVar4 = FUN_00cf0e14(&local_8,uVar18,uVar7);
        puVar17 = param_2;
        if (cVar4 == '\0') goto LAB_00cf1ccc;
        goto LAB_00cf1e48;
      }
      if (uVar13 == 0xfffffffffffffff8) goto LAB_00cf1cb0;
      iVar9 = 1;
      do {
        uVar12 = (int)uVar7 + iVar9;
        iVar9 = iVar9 + 1;
        uVar7 = (ulong)(uVar12 & uVar2);
        lVar3 = uVar7 * 0x10;
        if (uVar19 == *(ulong *)(lVar11 + lVar3)) goto LAB_00cf1ab4;
      } while (*(ulong *)(lVar11 + lVar3) != 0xfffffffffffffff8);
      uVar7 = param_2[-1];
      local_8 = param_4;
      cVar4 = FUN_00cf0e14(&local_8,uVar18,uVar7);
joined_r0x00cf1e10:
      if (cVar4 == '\0') {
        cVar4 = FUN_00cf0e14(&local_8,uVar19,uVar7);
        puVar17 = param_2;
        if (cVar4 == '\0') {
LAB_00cf1adc:
          uVar18 = *param_1;
          *param_1 = uVar19;
          param_1[lVar6] = uVar18;
          uVar18 = *param_1;
          puVar17 = param_2;
        }
        else {
LAB_00cf1e48:
          uVar18 = *param_1;
          *param_1 = uVar7;
          puVar17[-1] = uVar18;
          uVar18 = *param_1;
        }
      }
      else {
LAB_00cf1ccc:
        uVar19 = *param_1;
        *param_1 = uVar18;
        param_1[1] = uVar19;
        puVar17 = param_2;
      }
      puVar10 = puVar17;
      param_2 = param_1;
      do {
        param_2 = param_2 + 1;
        iVar9 = *(int *)(param_4 + 0x370);
        lVar6 = *(long *)(param_4 + 0x360);
        uVar2 = iVar9 - 1;
        uVar19 = *param_2;
        uVar7 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar2);
        puVar1 = (ulong *)(lVar6 + uVar7 * 0x10);
        while (iVar9 != 0) {
          uVar13 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) & uVar2);
          lVar11 = uVar13 * 0x10;
          if (uVar19 == *(ulong *)(lVar6 + lVar11)) {
LAB_00cf1b3c:
            uVar12 = *(uint *)(lVar6 + lVar11 + 8);
LAB_00cf1b40:
            uVar13 = *puVar1;
          }
          else {
            uVar12 = 0;
            if (*(ulong *)(lVar6 + lVar11) == 0xfffffffffffffff8) goto LAB_00cf1b40;
            iVar5 = 1;
            do {
              uVar12 = (int)uVar13 + iVar5;
              iVar5 = iVar5 + 1;
              uVar13 = (ulong)(uVar12 & uVar2);
              lVar11 = uVar13 * 0x10;
              if (uVar19 == *(ulong *)(lVar6 + lVar11)) goto LAB_00cf1b3c;
            } while (*(ulong *)(lVar6 + lVar11) != 0xfffffffffffffff8);
            uVar13 = *puVar1;
            uVar12 = 0;
          }
          puVar14 = puVar1;
          if (uVar13 != uVar18) {
            if (uVar13 == 0xfffffffffffffff8) break;
            iVar5 = 1;
            uVar13 = uVar7;
            while( true ) {
              uVar16 = (int)uVar13 + iVar5;
              iVar5 = iVar5 + 1;
              uVar13 = (ulong)(uVar16 & uVar2);
              puVar14 = (ulong *)(lVar6 + uVar13 * 0x10);
              uVar8 = *(ulong *)(lVar6 + uVar13 * 0x10);
              if (uVar8 == uVar18) break;
              if (uVar8 == 0xfffffffffffffff8) goto LAB_00cf1b68;
            }
          }
          if ((uint)puVar14[1] <= uVar12) break;
          param_2 = param_2 + 1;
          uVar19 = *param_2;
        }
LAB_00cf1b68:
        do {
          puVar10 = puVar10 + -1;
          uVar13 = *puVar10;
          if (iVar9 == 0) break;
          uVar12 = (uint)uVar13;
          puVar14 = puVar1;
          if (*puVar1 == uVar18) {
LAB_00cf1b84:
            uVar16 = (uint)puVar14[1];
LAB_00cf1b88:
            uVar8 = (ulong)(uVar2 & ((uint)(uVar13 >> 4) & 0xfffffff ^ uVar12 >> 9));
            lVar11 = uVar8 * 0x10;
            uVar15 = *(ulong *)(lVar6 + lVar11);
          }
          else {
            uVar16 = 0;
            if (*puVar1 == 0xfffffffffffffff8) goto LAB_00cf1b88;
            iVar5 = 1;
            uVar8 = uVar7;
            do {
              uVar16 = (int)uVar8 + iVar5;
              iVar5 = iVar5 + 1;
              uVar8 = (ulong)(uVar2 & uVar16);
              puVar14 = (ulong *)(lVar6 + uVar8 * 0x10);
              uVar15 = *(ulong *)(lVar6 + uVar8 * 0x10);
              if (uVar15 == uVar18) goto LAB_00cf1b84;
            } while (uVar15 != 0xfffffffffffffff8);
            uVar16 = 0;
            uVar8 = (ulong)(uVar2 & (uVar12 >> 4 ^ uVar12 >> 9));
            lVar11 = uVar8 * 0x10;
            uVar15 = *(ulong *)(lVar6 + lVar11);
          }
          if (uVar13 != uVar15) {
            if (uVar15 == 0xfffffffffffffff8) break;
            iVar5 = 1;
            while( true ) {
              uVar12 = (int)uVar8 + iVar5;
              iVar5 = iVar5 + 1;
              uVar8 = (ulong)(uVar2 & uVar12);
              lVar11 = uVar8 * 0x10;
              if (uVar13 == *(ulong *)(lVar6 + lVar11)) break;
              if (*(ulong *)(lVar6 + lVar11) == 0xfffffffffffffff8) goto joined_r0x00cf1c64;
            }
          }
        } while (uVar16 < *(uint *)(lVar6 + lVar11 + 8));
joined_r0x00cf1c64:
        if (puVar10 <= param_2) goto LAB_00cf1c68;
        *param_2 = uVar13;
        *puVar10 = uVar19;
        uVar18 = *param_1;
      } while( true );
    }
LAB_00cf1e5c:
    for (lVar11 = (lVar6 >> 3) + -2 >> 1;
        FUN_00cf124c(param_1,lVar11,lVar6 >> 3,param_1[lVar11],param_4), lVar11 != 0;
        lVar11 = lVar11 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar18 = *param_2;
      *param_2 = *param_1;
      FUN_00cf124c(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar18,param_4);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
LAB_00cf1c68:
  FUN_00cf1a08(param_2,puVar17,param_3,param_4);
  lVar6 = (long)param_2 - (long)param_1;
  if (lVar6 < 0x88) {
    return;
  }
  if (param_3 == 0) goto LAB_00cf1e5c;
  iVar9 = *(int *)(param_4 + 0x370);
  lVar6 = lVar6 >> 4;
  param_3 = param_3 + -1;
  uVar18 = param_1[1];
  lVar11 = *(long *)(param_4 + 0x360);
  uVar19 = param_1[lVar6];
  if (iVar9 != 0) goto LAB_00cf1a6c;
LAB_00cf1cb0:
  uVar7 = param_2[-1];
  local_8 = param_4;
  cVar4 = FUN_00cf0e14(&local_8,uVar18,uVar7);
  goto joined_r0x00cf1e10;
}

