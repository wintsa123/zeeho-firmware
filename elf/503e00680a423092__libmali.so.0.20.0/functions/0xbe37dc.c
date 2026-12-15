// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00be37dc
// address: 0xbe37dc
// body: available
// range: 0xbe37dc-0xbe3d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be37dc(int *param_1,undefined8 param_2,long *param_3,long *param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9)

{
  ulong *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  ulong *puVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined1 auVar19 [12];
  void *local_18;
  uint local_10;
  char local_8;
  
  iVar4 = param_1[2];
  uVar5 = param_1[1];
  iVar6 = param_1[4];
  uVar18 = param_3[10];
  if (uVar18 != 0) {
    if ((int)param_5[2] != 0) {
      uVar7 = (int)param_5[2] - 1;
      uVar11 = uVar7 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9);
      uVar13 = *(ulong *)(*param_5 + (ulong)uVar11 * 8);
      if (uVar18 == uVar13) {
LAB_00be385c:
        param_1[2] = -1;
        param_1[3] = -1;
        param_1[0] = -1;
        param_1[1] = -1;
        param_1[6] = -1;
        param_1[7] = -1;
        param_1[4] = -1;
        param_1[5] = -1;
        return;
      }
      if (uVar13 != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar11 = uVar11 + iVar9;
          iVar9 = iVar9 + 1;
          uVar11 = uVar11 & uVar7;
          uVar13 = *(ulong *)(*param_5 + (ulong)uVar11 * 8);
          if (uVar18 == uVar13) goto LAB_00be385c;
        } while (uVar13 != 0xfffffffffffffff8);
      }
    }
    FUN_00be3240(&local_18,param_4,uVar18);
    if (local_8 != '\0') {
      FUN_00be3578(param_1,uVar18,param_4,param_6,param_7,param_8,param_2);
    }
    if (param_1[1] == -1) {
      return;
    }
  }
  uVar18 = (ulong)*(uint *)(param_3 + 5);
  puVar16 = (ulong *)param_3[4];
  puVar1 = puVar16 + uVar18;
  if (puVar16 != puVar1) {
    do {
      uVar18 = *puVar16;
      if ((int)param_5[2] != 0) {
        uVar7 = (int)param_5[2] - 1;
        uVar11 = ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar7;
        uVar13 = *(ulong *)(*param_5 + (ulong)uVar11 * 8);
        if (uVar18 == uVar13) goto LAB_00be385c;
        if (uVar13 != 0xfffffffffffffff8) {
          iVar9 = 1;
          do {
            uVar11 = uVar11 + iVar9;
            iVar9 = iVar9 + 1;
            uVar11 = uVar11 & uVar7;
            uVar13 = *(ulong *)(*param_5 + (ulong)uVar11 * 8);
            if (uVar18 == uVar13) goto LAB_00be385c;
          } while (uVar13 != 0xfffffffffffffff8);
        }
      }
      puVar10 = (ulong *)*param_4;
      if (puVar10 == (ulong *)param_4[1]) {
        uVar11 = *(uint *)((long)param_4 + 0x14);
        puVar14 = puVar10 + uVar11;
        if (puVar10 == puVar14) {
LAB_00be3c2c:
          if (*(uint *)(param_4 + 2) <= uVar11) goto LAB_00be3930;
          *(uint *)((long)param_4 + 0x14) = uVar11 + 1;
          *puVar14 = uVar18;
          uVar11 = 1;
          lVar15 = *param_4;
          puVar12 = (ulong *)(lVar15 + (ulong)(*(int *)((long)param_4 + 0x14) - 1) * 8);
          goto LAB_00be3944;
        }
        puVar12 = (ulong *)0x0;
        uVar13 = *puVar10;
        while (uVar18 != uVar13) {
          if (uVar13 == 0xfffffffffffffffe) {
            puVar12 = puVar10;
          }
          puVar10 = puVar10 + 1;
          if (puVar14 == puVar10) {
            if (puVar12 == (ulong *)0x0) goto LAB_00be3c2c;
            *puVar12 = uVar18;
            uVar11 = 1;
            lVar15 = *param_4;
            *(int *)(param_4 + 3) = (int)param_4[3] + -1;
            goto LAB_00be3944;
          }
          uVar13 = *puVar10;
        }
        uVar11 = 0;
      }
      else {
LAB_00be3930:
        auVar19 = FUN_00ffdf30(param_4,uVar18);
        puVar12 = auVar19._0_8_;
        uVar11 = auVar19._8_4_ & 0xff;
        lVar15 = *param_4;
LAB_00be3944:
        puVar10 = puVar12;
        if (param_4[1] == lVar15) {
          puVar14 = (ulong *)(lVar15 + (ulong)*(uint *)((long)param_4 + 0x14) * 8);
        }
        else {
          puVar14 = (ulong *)(param_4[1] + (ulong)*(uint *)(param_4 + 2) * 8);
        }
      }
      if (puVar14 != puVar10) {
        uVar13 = *puVar10;
        while ((uVar13 + 2 < 2 && (puVar10 = puVar10 + 1, puVar10 != puVar14))) {
          uVar13 = *puVar10;
        }
      }
      if (uVar11 != 0) {
        FUN_00be3578(param_1,uVar18,param_4,param_6,param_7,param_8,param_2);
      }
      if (param_1[1] == -1) {
        return;
      }
      puVar16 = puVar16 + 1;
    } while (puVar1 != puVar16);
    uVar18 = (ulong)*(uint *)(param_3 + 5);
  }
  if (param_3[10] != 0) {
    uVar18 = uVar18 + 1;
  }
  if (uVar18 < 2) {
    iVar9 = param_1[4];
  }
  else {
    iVar9 = 1;
    if (param_3[3] != 0) {
      uVar11 = FUN_00be0038(param_2,param_9,param_3);
      iVar9 = (uVar11 & 0xff) + 1;
    }
    iVar9 = param_1[4] + ((int)uVar18 - iVar9);
    param_1[4] = iVar9;
  }
  if (param_3[0xb] != 0) {
    iVar9 = iVar9 + 1;
  }
  param_1[4] = iVar9;
  iVar9 = FUN_00be06d0(param_2,param_9,param_3);
  param_1[7] = param_1[7] + iVar9;
  puVar17 = *(undefined8 **)(param_9 + 0x30);
  puVar2 = puVar17 + (ulong)*(uint *)(param_9 + 0x38) * 9;
  do {
    if (puVar17 == puVar2) {
      if (DAT_013f2a38 != '\0') {
        iVar9 = FUN_00e3b3d0(param_2,0);
        uVar11 = iVar9 - 1;
        if (uVar11 < (uint)param_1[1]) {
          iVar9 = param_1[1] + *param_1;
          if (uVar11 < uVar5) {
            *param_1 = iVar9 - uVar5;
          }
          else {
            *param_1 = iVar9 - uVar11;
          }
        }
        if ((*(int *)(param_9 + 0x18) == 3) &&
           ((((param_3[0xb] != 0 || (param_3[1] != 0)) ||
             (((int)param_3[5] != 1 || (param_3[10] != 0)))) &&
            (cVar8 = FUN_00e3b044(param_2), cVar8 == '\0')))) {
          iVar9 = *param_1 + 1;
        }
        else {
          iVar9 = *param_1;
        }
        iVar9 = (param_1[2] - iVar4) + iVar9;
        *param_1 = iVar9;
        if (*(int *)(param_9 + 0x18) != 3) {
          *param_1 = (param_1[4] - iVar6) + iVar9;
        }
      }
      return;
    }
    pvVar3 = (void *)(puVar17[8] + param_3[1]);
    if (*param_3 == 0) {
      if (pvVar3 != (void *)0x0) {
        local_10 = 0x40;
        local_18 = pvVar3;
        FUN_00620e88(&local_18);
        iVar9 = FUN_008470a8(&local_18);
        param_1[5] = param_1[5] + iVar9;
        if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
          operator_delete__(local_18);
        }
        goto LAB_00be3a38;
      }
    }
    else {
      param_1[5] = param_1[5] + 0x40;
LAB_00be3a38:
      if (((pvVar3 != (void *)0x0) && (*(int *)(param_9 + 0x18) == 2)) &&
         (cVar8 = FUN_00bde774(param_2,*(undefined8 *)(param_9 + 0x20),
                               *(undefined4 *)(param_9 + 0x28),*param_3,pvVar3,(char)param_3[2],
                               param_3[3],*puVar17), cVar8 == '\0')) {
        param_1[4] = param_1[4] + 1;
      }
    }
    puVar17 = puVar17 + 9;
  } while( true );
}

