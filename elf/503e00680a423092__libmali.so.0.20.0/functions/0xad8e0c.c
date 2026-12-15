// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ad8e0c
// address: 0xad8e0c
// body: available
// range: 0xad8e0c-0xad9303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad8e0c(long param_1,ulong *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint *puVar5;
  bool bVar6;
  ulong uVar7;
  uint *puVar8;
  ulong *puVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  ulong *puVar14;
  uint uVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  uint *local_f0;
  uint local_e8;
  undefined4 local_e4;
  uint local_e0 [16];
  uint *local_a0;
  uint local_98;
  undefined4 local_94;
  uint local_90 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar18 = 0;
  if (*(char *)(param_1 + 0x38) == '\0') goto LAB_00ad8e30;
  uVar4 = *(ushort *)((long)param_2 + 0x36);
  lVar16 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  puVar14 = param_2;
  puVar9 = param_2;
  if ((uVar4 >> 2 & 1) != 0) {
    do {
      puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar4 >> 3 & 1) != 0) {
    uVar4 = *(ushort *)((long)puVar14[1] + 0x36);
    puVar14 = (ulong *)puVar14[1];
  }
  while (((ulong *)puVar14[1] != puVar9 && ((ushort)(*(short *)puVar9[3] - 0xcU) < 2))) {
    puVar9 = (ulong *)puVar9[1];
  }
  uVar2 = *(uint *)(lVar16 + 0x100);
  lVar16 = *(long *)(lVar16 + 0xf0);
  if (uVar2 == 0) {
LAB_00ad92e8:
    lVar11 = lVar16 + (ulong)uVar2 * 0x10;
  }
  else {
    uVar18 = (ulong)(((uint)((ulong)puVar9 >> 4) & 0xfffffff ^ (uint)puVar9 >> 9) & uVar2 - 1);
    lVar11 = lVar16 + uVar18 * 0x10;
    puVar14 = *(ulong **)(lVar16 + uVar18 * 0x10);
    if (puVar9 != puVar14) {
      if (puVar14 != (ulong *)&DAT_fffffffffffffff8) {
        iVar13 = 1;
        do {
          uVar12 = (int)uVar18 + iVar13;
          iVar13 = iVar13 + 1;
          uVar18 = (ulong)(uVar12 & uVar2 - 1);
          lVar11 = lVar16 + uVar18 * 0x10;
          puVar14 = *(ulong **)(lVar16 + uVar18 * 0x10);
          if (puVar14 == puVar9) goto LAB_00ad9280;
        } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00ad92e8;
    }
  }
LAB_00ad9280:
  uVar18 = *(ulong *)(lVar11 + 8) & 0xfffffffffffffff8 | 4;
LAB_00ad8e30:
  local_f0 = local_e0;
  local_a0 = local_90;
  local_50 = auStack_40;
  local_e8 = 0;
  local_e4 = 8;
  local_98 = 0;
  local_94 = 8;
  local_48 = 0;
  local_44 = 8;
  FUN_00ad7330(&local_f0,param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
               *(undefined1 *)(param_1 + 0x3a),1);
  if (*(char *)(param_1 + 0x3a) == '\0') {
    if (*(char *)(param_1 + 0x38) != '\0') {
      FUN_00ad7da0(&local_f0,param_2,*(undefined8 *)(param_1 + 0x20));
    }
  }
  else {
    FUN_00ad6a74(&local_f0,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18),uVar18);
  }
  FUN_00ad8a1c(param_1,local_50,local_48);
  puVar1 = local_a0 + (ulong)local_98 * 2;
  for (puVar5 = local_a0; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    uVar2 = *puVar5;
    uVar18 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      uVar18 = (ulong)((uVar2 & 0x7fffffff) + *(int *)(param_1 + 0xc0));
    }
    uVar12 = *(uint *)(param_1 + 0x68);
    bVar3 = *(byte *)(*(long *)(param_1 + 0xb0) + uVar18);
    uVar7 = (ulong)bVar3;
    puVar8 = local_f0;
    if (bVar3 < uVar12) {
      lVar11 = *(long *)(param_1 + 0x60);
      lVar16 = uVar7 * 8;
      iVar13 = *(int *)(lVar11 + lVar16);
      while ((int)uVar18 != iVar13) {
        uVar15 = (int)uVar7 + 0x100;
        uVar7 = (ulong)uVar15;
        lVar16 = uVar7 * 8;
        if (uVar12 <= uVar15) goto LAB_00ad8f20;
        iVar13 = *(int *)(lVar11 + lVar16);
      }
      if (lVar11 + lVar16 == lVar11 + (ulong)uVar12 * 8) goto LAB_00ad8f20;
      uVar12 = *(uint *)(lVar11 + lVar16 + 4);
      lVar16 = (long)((ulong)local_e8 * 8) >> 5;
      puVar17 = local_f0 + (ulong)local_e8 * 2;
      if (lVar16 == 0) goto LAB_00ad9150;
LAB_00ad8f38:
      if (uVar2 != *local_f0) {
        if (uVar2 == local_f0[2]) {
          puVar8 = local_f0 + 2;
        }
        else if (uVar2 == local_f0[4]) {
          puVar8 = local_f0 + 4;
        }
        else {
          puVar10 = local_f0;
          if (uVar2 != local_f0[6]) {
            while (puVar8 = puVar10 + 8, puVar8 != local_f0 + lVar16 * 8) {
              if (uVar2 == puVar10[8]) goto LAB_00ad90f4;
              if (uVar2 == puVar10[10]) {
                puVar8 = puVar10 + 10;
                goto LAB_00ad90f4;
              }
              if (uVar2 == puVar10[0xc]) {
                puVar8 = puVar10 + 0xc;
                goto LAB_00ad90f4;
              }
              if (uVar2 == puVar10[0xe]) {
                puVar8 = puVar10 + 0xe;
                goto LAB_00ad90f4;
              }
              puVar10 = puVar8;
            }
            lVar16 = (long)puVar17 - (long)puVar8 >> 3;
            if (lVar16 != 2) goto LAB_00ad8fc0;
            goto LAB_00ad9164;
          }
          puVar8 = local_f0 + 6;
        }
      }
      goto LAB_00ad90f4;
    }
LAB_00ad8f20:
    uVar12 = 0;
    lVar16 = (long)((ulong)local_e8 * 8) >> 5;
    puVar17 = local_f0 + (ulong)local_e8 * 2;
    if (lVar16 != 0) goto LAB_00ad8f38;
LAB_00ad9150:
    lVar16 = (long)puVar17 - (long)local_f0 >> 3;
    if (lVar16 == 2) {
LAB_00ad9164:
      if (uVar2 != *puVar8) {
        puVar8 = puVar8 + 2;
LAB_00ad9174:
        uVar15 = 0;
        if (uVar2 != *puVar8) goto LAB_00ad8fd4;
      }
LAB_00ad90f4:
      uVar15 = 0;
      if (puVar17 != puVar8) {
        uVar15 = puVar8[1];
      }
    }
    else {
LAB_00ad8fc0:
      if (lVar16 == 3) {
        if (uVar2 == *puVar8) goto LAB_00ad90f4;
        puVar8 = puVar8 + 2;
        goto LAB_00ad9164;
      }
      uVar15 = 0;
      if (lVar16 == 1) goto LAB_00ad9174;
    }
LAB_00ad8fd4:
    FUN_00ad634c(param_1 + 0x48,*(undefined8 *)(param_1 + 0x18),(ulong)uVar2,uVar12,
                 uVar15 | uVar12 & (puVar5[1] ^ 0xffffffff));
  }
  puVar1 = local_f0 + (ulong)local_e8 * 2;
  puVar5 = local_f0;
  do {
    if (puVar5 == puVar1) {
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (local_a0 != local_90) {
        free(local_a0);
      }
      if (local_f0 != local_e0) {
        free(local_f0);
      }
      return;
    }
    uVar2 = *puVar5;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
    }
    uVar12 = *(uint *)(param_1 + 0x68);
    bVar3 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar2);
    uVar18 = (ulong)bVar3;
    if (bVar3 < uVar12) {
      lVar11 = *(long *)(param_1 + 0x60);
      lVar16 = uVar18 * 8;
      uVar15 = *(uint *)(lVar11 + lVar16);
      while (uVar2 != uVar15) {
        uVar15 = (int)uVar18 + 0x100;
        uVar18 = (ulong)uVar15;
        lVar16 = uVar18 * 8;
        if (uVar12 <= uVar15) goto LAB_00ad9074;
        uVar15 = *(uint *)(lVar11 + lVar16);
      }
      if (lVar11 + lVar16 == lVar11 + (ulong)uVar12 * 8) goto LAB_00ad9074;
      iVar13 = *(int *)(lVar11 + lVar16 + 4);
      bVar6 = iVar13 != 0;
    }
    else {
LAB_00ad9074:
      bVar6 = false;
      iVar13 = 0;
    }
    if ((iVar13 != 0 || puVar5[1] != 0) && (!bVar6)) {
      FUN_00ad6460(param_1);
    }
    puVar5 = puVar5 + 2;
  } while( true );
}

