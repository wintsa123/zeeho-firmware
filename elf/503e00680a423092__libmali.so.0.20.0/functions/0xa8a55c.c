// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a8a55c
// address: 0xa8a55c
// body: available
// range: 0xa8a55c-0xa8a993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8a55c(long param_1)

{
  uint uVar1;
  ulong *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong *puVar14;
  undefined1 *local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 auStack_40 [8];
  
  puVar7 = *(undefined1 **)(param_1 + 0x3d0);
  if (*(int *)(*(long *)(*(long *)(*(long *)(puVar7 + 0x20) + 0x38) + 8) + 0x1c8) - 0x32U < 2) {
    puVar11 = *(undefined1 **)(param_1 + 0x3d8);
    local_48 = 0;
    local_44 = 8;
    local_a8 = puVar7;
    local_50 = auStack_40;
    if (puVar7 != puVar11) {
      do {
        while (**(short **)(local_a8 + 0x18) == 9) {
          local_a0 = local_a8;
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,auStack_40,0,8);
          }
          local_50[local_48] = local_a0;
          local_48 = local_48 + 1;
          FUN_005e2acc(&local_a8);
          if (local_a8 == puVar11) goto LAB_00a8a918;
        }
        FUN_005e2acc(&local_a8);
      } while (local_a8 != puVar11);
LAB_00a8a918:
      puVar9 = local_50 + local_48;
      puVar13 = local_50;
      if (puVar9 != local_50) {
        do {
          puVar12 = puVar13 + 1;
          FUN_00a5a078(*puVar13);
          puVar13 = puVar12;
        } while (puVar9 != puVar12);
        puVar9 = local_50;
      }
      if (puVar9 != auStack_40) {
        free(puVar9);
      }
    }
  }
  FUN_00ae8e38(param_1,*(undefined8 *)(param_1 + 0x850),0,0,0,0);
  FUN_00ae26ec(param_1 + 0x868);
  puVar13 = *(undefined8 **)(param_1 + 0x8c8);
  for (puVar9 = *(undefined8 **)(param_1 + 0x8c0); puVar9 != puVar13; puVar9 = puVar9 + 1) {
    (**(code **)(*(long *)*puVar9 + 0x18))((long *)*puVar9,param_1);
  }
  local_a0 = auStack_90;
  local_50 = auStack_40;
  local_94 = 8;
  local_44 = 8;
  local_98 = 0;
  local_48 = 0;
  FUN_00a862f4(param_1,&local_a0,&local_50);
  (**(code **)(**(long **)(param_1 + 0x860) + 0x40))(*(long **)(param_1 + 0x860),param_1);
  FUN_00a8640c(param_1,local_a0,local_98,local_50,local_48);
  local_a8 = (undefined1 *)((ulong)local_a8 & 0xffffffffffffff00);
  lVar4 = (**(code **)(**(long **)(param_1 + 0x860) + 0x60))(*(long **)(param_1 + 0x860),&local_a8);
  do {
    if (lVar4 == 0) {
      FUN_00a8a3b4(param_1);
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (local_a0 != auStack_90) {
        free(local_a0);
      }
      return;
    }
    lVar10 = *(long *)(lVar4 + 8);
    if ((char)local_a8 == '\0') {
      lVar5 = FUN_00a82e88(*(undefined8 *)(param_1 + 0x8e0),*(undefined8 *)(param_1 + 0x8d8));
      if (lVar10 != lVar5) {
        if (lVar10 == *(long *)(param_1 + 0x8d8)) {
          FUN_005e2acc(param_1 + 0x8d8);
          uVar6 = FUN_00a82e3c(*(undefined8 *)(param_1 + 0x8d8),lVar5);
          *(undefined8 *)(param_1 + 0x8d8) = uVar6;
        }
        FUN_00a8a0bc(param_1,lVar10,*(undefined8 *)(param_1 + 0x8e0));
      }
      *(long *)(param_1 + 0x8e0) = lVar10;
    }
    else if (lVar10 == *(long *)(param_1 + 0x8d8)) {
      FUN_005e2acc(param_1 + 0x8d8);
      uVar6 = FUN_00a82e3c(*(undefined8 *)(param_1 + 0x8d8),*(undefined8 *)(param_1 + 0x8e0));
      *(undefined8 *)(param_1 + 0x8d8) = uVar6;
    }
    else {
      FUN_00a8a0bc(param_1,lVar10);
    }
    (**(code **)(**(long **)(param_1 + 0x860) + 0x70))
              (*(long **)(param_1 + 0x860),lVar4,(ulong)local_a8 & 0xff);
    if ((char)local_a8 == '\0') {
      puVar14 = *(ulong **)(lVar4 + 0x20);
      puVar2 = puVar14 + (ulong)*(uint *)(lVar4 + 0x28) * 2;
      for (; puVar14 != puVar2; puVar14 = puVar14 + 2) {
        while ((uVar8 = *puVar14 & 0xfffffffffffffff8, (*puVar14 >> 1 & 3) == 3 &&
               (3 < (uint)puVar14[1]))) {
          *(int *)(uVar8 + 0xf4) = *(int *)(uVar8 + 0xf4) + -1;
          if (((*puVar14 >> 1 & 3) != 3) || ((int)puVar14[1] != 5)) goto LAB_00a8a730;
          puVar14 = puVar14 + 2;
          *(ulong *)(param_1 + 0x8e8) = uVar8;
          if (puVar2 == puVar14) goto LAB_00a8a794;
        }
        uVar1 = *(int *)((long)puVar14 + 0xc) + *(int *)(lVar4 + 0x114);
        if (*(uint *)(uVar8 + 0x114) < uVar1) {
          *(uint *)(uVar8 + 0x114) = uVar1;
        }
        iVar3 = *(int *)(uVar8 + 0xec) + -1;
        *(int *)(uVar8 + 0xec) = iVar3;
        if ((iVar3 == 0) && (uVar8 != param_1 + 0x48U)) {
          (**(code **)(**(long **)(param_1 + 0x860) + 0x80))(*(long **)(param_1 + 0x860));
        }
LAB_00a8a730:
      }
LAB_00a8a794:
      *(byte *)(lVar4 + 0xfd) = *(byte *)(lVar4 + 0xfd) | 4;
    }
    else {
      FUN_00a86114(param_1,lVar4);
      *(byte *)(lVar4 + 0xfd) = *(byte *)(lVar4 + 0xfd) | 4;
    }
    lVar4 = (**(code **)(**(long **)(param_1 + 0x860) + 0x60))
                      (*(long **)(param_1 + 0x860),&local_a8);
  } while( true );
}

