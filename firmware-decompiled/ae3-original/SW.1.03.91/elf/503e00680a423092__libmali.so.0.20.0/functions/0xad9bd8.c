// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_00ad9bd8
// address: 0xad9bd8
// body: available
// range: 0xad9bd8-0xada13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad9bd8(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong local_28;
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    lVar14 = *(long *)(param_1 + 0x30);
    local_28 = 0;
    if (*(long *)(lVar14 + 0xb8) != 0) goto LAB_00ada0b0;
    lVar15 = *(long *)(lVar14 + 0xc0);
  }
  else {
    if ((*(ulong *)(*(long *)(param_1 + 0x30) + 0xb8) & 0xfffffffffffffff8) == 0) {
LAB_00ada0b0:
      FUN_00ad7094(param_1);
      if (*(char *)(param_1 + 0x38) != '\0') goto LAB_00ad9c10;
      local_28 = 0;
    }
    else {
LAB_00ad9c10:
      local_28 = FUN_00ad6f40(param_1);
      if (*(char *)(param_1 + 0x38) != '\0') {
        lVar14 = *(long *)(param_1 + 0x30);
        uVar12 = *(ulong *)(lVar14 + 0xc0) & 0xfffffffffffffff8;
        if ((uVar12 != 0) &&
           ((*(uint *)(uVar12 + 0x18) | (uint)(*(ulong *)(lVar14 + 0xc0) >> 1) & 3) <=
            (*(uint *)((local_28 & 0xfffffffffffffff8) + 0x18) | (uint)(local_28 >> 1) & 3))) {
          *(undefined8 *)(lVar14 + 0xc0) = 0;
          *(undefined4 *)(lVar14 + 0x20) = 0;
        }
        goto LAB_00ad9c34;
      }
    }
    lVar14 = *(long *)(param_1 + 0x30);
    lVar15 = *(long *)(lVar14 + 0xc0);
  }
  if ((lVar15 == 0) && (*(long *)(param_1 + 0x40) == 0)) {
    *(undefined8 *)(lVar14 + 0xc0) = 0;
    *(undefined4 *)(lVar14 + 0x20) = 0;
  }
LAB_00ad9c34:
  puVar9 = (uint *)*param_2;
  puVar1 = puVar9 + (ulong)*(uint *)(param_2 + 1) * 2;
  for (; puVar9 != puVar1; puVar9 = puVar9 + 2) {
    uVar16 = *puVar9;
    uVar18 = (ulong)uVar16;
    uVar12 = uVar18;
    if ((int)uVar16 < 0) {
      uVar12 = (ulong)((uVar16 & 0x7fffffff) + *(int *)(param_1 + 0xc0));
    }
    uVar8 = *(uint *)(param_1 + 0x68);
    bVar5 = *(byte *)(*(long *)(param_1 + 0xb0) + uVar12);
    uVar10 = (ulong)bVar5;
    if (bVar5 < uVar8) {
      lVar15 = *(long *)(param_1 + 0x60);
      lVar14 = uVar10 * 8;
      iVar2 = *(int *)(lVar15 + lVar14);
      while ((int)uVar12 != iVar2) {
        uVar13 = (int)uVar10 + 0x100;
        uVar10 = (ulong)uVar13;
        lVar14 = uVar10 * 8;
        if (uVar8 <= uVar13) goto LAB_00ad9cbc;
        iVar2 = *(int *)(lVar15 + lVar14);
      }
      if (lVar15 + lVar14 == lVar15 + (ulong)uVar8 * 8) goto LAB_00ad9cbc;
      uVar13 = *(uint *)(lVar15 + lVar14 + 4);
      uVar17 = puVar9[1];
      uVar8 = ~uVar13 & uVar17;
      if ((~uVar13 & uVar17) != 0) goto LAB_00ad9eac;
LAB_00ad9cd0:
      cVar4 = *(char *)(param_1 + 0x38);
    }
    else {
LAB_00ad9cbc:
      uVar17 = puVar9[1];
      uVar13 = 0;
      uVar8 = uVar17;
      if (uVar17 == 0) goto LAB_00ad9cd0;
LAB_00ad9eac:
      FUN_00ad8848(param_1,CONCAT44(uVar8,uVar16),*(long *)(param_1 + 0x30) + 0x18);
      if ((uVar13 != 0 || uVar17 != 0) && (uVar13 == 0)) {
        FUN_00ad6460(param_1,uVar16);
      }
      uVar17 = uVar16;
      if ((int)uVar16 < 0) {
        uVar17 = (uVar16 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
      }
      uVar7 = *(uint *)(param_1 + 0x68);
      bVar5 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar17);
      uVar12 = (ulong)bVar5;
      if (bVar5 < uVar7) {
        lVar15 = *(long *)(param_1 + 0x60);
        lVar14 = uVar12 * 8;
        uVar3 = *(uint *)(lVar15 + lVar14);
        while (uVar17 != uVar3) {
          uVar3 = (int)uVar12 + 0x100;
          uVar12 = (ulong)uVar3;
          lVar14 = uVar12 * 8;
          if (uVar7 <= uVar3) goto LAB_00ad9f44;
          uVar3 = *(uint *)(lVar15 + lVar14);
        }
        lVar14 = lVar15 + lVar14;
        if (lVar14 != lVar15 + (ulong)uVar7 * 8) {
          *(uint *)(lVar14 + 4) = *(uint *)(lVar14 + 4) | uVar8;
          goto LAB_00ad9cd0;
        }
      }
LAB_00ad9f44:
      *(char *)(*(long *)(param_1 + 0xb0) + (ulong)uVar17) = (char)uVar7;
      uVar7 = *(uint *)(param_1 + 0x68);
      if (*(uint *)(param_1 + 0x6c) <= uVar7) {
        FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
        uVar7 = *(uint *)(param_1 + 0x68);
      }
      *(ulong *)(*(long *)(param_1 + 0x60) + (ulong)uVar7 * 8) = CONCAT44(uVar8,uVar17);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      cVar4 = *(char *)(param_1 + 0x38);
    }
    if ((cVar4 != '\0') && (uVar8 = FUN_00ad9840(param_1,uVar18,local_28), uVar8 != 0)) {
      uVar12 = uVar18;
      if ((int)uVar16 < 0) {
        uVar12 = (ulong)((uVar16 & 0x7fffffff) + *(int *)(param_1 + 0xc0));
      }
      uVar16 = *(uint *)(param_1 + 0x68);
      bVar5 = *(byte *)(*(long *)(param_1 + 0xb0) + uVar12);
      uVar10 = (ulong)bVar5;
      if (bVar5 < uVar16) {
        lVar15 = *(long *)(param_1 + 0x60);
        lVar14 = uVar10 * 8;
        iVar2 = *(int *)(lVar15 + lVar14);
        while ((int)uVar12 != iVar2) {
          uVar17 = (int)uVar10 + 0x100;
          uVar10 = (ulong)uVar17;
          lVar14 = uVar10 * 8;
          if (uVar16 <= uVar17) goto LAB_00ad9fe8;
          iVar2 = *(int *)(lVar15 + lVar14);
        }
        lVar14 = lVar15 + lVar14;
        if (lVar14 != lVar15 + (ulong)uVar16 * 8) {
          *(uint *)(lVar14 + 4) = *(uint *)(lVar14 + 4) & ~uVar8;
        }
      }
LAB_00ad9fe8:
      FUN_00ad634c(param_1 + 0x48,*(undefined8 *)(param_1 + 0x18),uVar18,uVar13,~uVar8 & uVar13);
    }
  }
  puVar9 = (uint *)param_2[10];
  puVar1 = puVar9 + (ulong)*(uint *)(param_2 + 0xb) * 2;
  do {
    if (puVar9 == puVar1) {
      FUN_00ad8a1c(param_1,param_2[0x14],*(undefined4 *)(param_2 + 0x15));
      puVar11 = *(undefined8 **)(param_1 + 0x40);
      if ((puVar11 == (undefined8 *)0x0) || (((uint)*puVar11 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
          puVar11 = (undefined8 *)puVar11[1];
        }
      }
      puVar11 = (undefined8 *)puVar11[1];
      while (((undefined8 *)(*(long *)(param_1 + 0x28) + 0x18) != puVar11 &&
             ((ushort)(*(short *)puVar11[3] - 0xcU) < 2))) {
        if (((uint)*puVar11 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
            puVar11 = (undefined8 *)puVar11[1];
          }
        }
        puVar11 = (undefined8 *)puVar11[1];
      }
      *(undefined8 **)(param_1 + 0x40) = puVar11;
      return;
    }
    uVar16 = *puVar9;
    uVar8 = puVar9[1];
    if ((int)uVar16 < 0) {
      uVar16 = (uVar16 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
    }
    uVar13 = *(uint *)(param_1 + 0x68);
    bVar5 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar16);
    uVar12 = (ulong)bVar5;
    if (bVar5 < uVar13) {
      lVar15 = *(long *)(param_1 + 0x60);
      lVar14 = uVar12 * 8;
      uVar17 = *(uint *)(lVar15 + lVar14);
      while (uVar16 != uVar17) {
        uVar17 = (int)uVar12 + 0x100;
        uVar12 = (ulong)uVar17;
        lVar14 = uVar12 * 8;
        if (uVar13 <= uVar17) goto LAB_00ad9d6c;
        uVar17 = *(uint *)(lVar15 + lVar14);
      }
      lVar14 = lVar15 + lVar14;
      if (lVar14 == lVar15 + (ulong)uVar13 * 8) goto LAB_00ad9d6c;
      uVar17 = *(uint *)(lVar14 + 4);
      bVar6 = uVar17 != 0;
      *(uint *)(lVar14 + 4) = uVar17 | uVar8;
    }
    else {
LAB_00ad9d6c:
      *(char *)(*(long *)(param_1 + 0xb0) + (ulong)uVar16) = (char)uVar13;
      uVar13 = *(uint *)(param_1 + 0x68);
      if (*(uint *)(param_1 + 0x6c) <= uVar13) {
        FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
        uVar13 = *(uint *)(param_1 + 0x68);
      }
      bVar6 = false;
      uVar17 = 0;
      *(ulong *)(*(long *)(param_1 + 0x60) + (ulong)uVar13 * 8) = CONCAT44(uVar8,uVar16);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    }
    if ((uVar17 != 0 || puVar9[1] != 0) && (!bVar6)) {
      FUN_00ad6460(param_1,*puVar9);
    }
    puVar9 = puVar9 + 2;
  } while( true );
}

