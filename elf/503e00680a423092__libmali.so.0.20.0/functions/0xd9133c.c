// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00d9133c
// address: 0xd9133c
// body: available
// range: 0xd9133c-0xd917c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d9133c(long param_1,long param_2,long param_3,undefined8 param_4,long *param_5)

{
  void *__src;
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong __n;
  undefined1 *__src_00;
  bool bVar5;
  byte bVar6;
  char cVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  undefined8 *puVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  size_t __n_00;
  undefined1 *local_58;
  uint local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [24];
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if (*(short *)(param_1 + 0x18) != 7) {
    if (*(short *)(param_1 + 0x18) != 4) {
      return false;
    }
    bVar18 = false;
    puVar17 = *(undefined8 **)(param_1 + 0x20);
    puVar3 = puVar17 + *(long *)(param_1 + 0x28);
    bVar5 = puVar17 == puVar3;
    while( true ) {
      do {
        if (bVar5) {
          return bVar18;
        }
        uVar10 = *puVar17;
        puVar17 = puVar17 + 1;
        cVar7 = FUN_00d9133c(uVar10,param_2,param_3,param_4,param_5);
        bVar5 = puVar3 == puVar17;
      } while (cVar7 == '\0');
      if (bVar18 != false) break;
      bVar18 = true;
    }
    return false;
  }
  lVar19 = *(long *)(param_1 + 0x30);
  if (lVar19 != param_3) {
    cVar7 = FUN_00d9133c(**(undefined8 **)(param_1 + 0x20));
    if (cVar7 == '\0') {
      return false;
    }
    if (*(long *)(param_1 + 0x28) == 2) {
      uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 8);
    }
    else {
      local_58 = auStack_48;
      __src = (void *)(*(long *)(param_1 + 0x20) + 8);
      pvVar2 = (void *)(*(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28) * 8);
      __n_00 = (long)pvVar2 - (long)__src;
      uVar21 = (long)__n_00 >> 3;
      local_50 = 0;
      local_4c = 3;
      if (uVar21 < 4) {
        uVar14 = 0;
        lVar19 = 0;
      }
      else {
        FUN_00ffe354(&local_58,local_58,uVar21,8);
        uVar14 = (ulong)local_50;
        lVar19 = uVar14 << 3;
      }
      if (__src != pvVar2) {
        memcpy(local_58 + lVar19,__src,__n_00);
        uVar14 = (ulong)local_50;
      }
      __src_00 = local_58;
      __n = (uVar14 + uVar21) * 8 & 0x7fffffff8;
      local_30 = auStack_20;
      uVar22 = (long)__n >> 3;
      local_50 = (uint)(uVar14 + uVar21);
      local_28 = 0;
      local_24 = 4;
      uVar10 = *(undefined8 *)(param_1 + 0x30);
      if (uVar22 < 5) {
        lVar19 = 0;
      }
      else {
        FUN_00ffe354(&local_30,local_30,uVar22,8);
        lVar19 = (ulong)local_28 << 3;
      }
      if (__n != 0) {
        memcpy(local_30 + lVar19,__src_00,__n);
      }
      local_28 = local_28 + (int)uVar22;
      uVar10 = FUN_00e01984(param_4,&local_30,uVar10,0);
      if (local_30 != auStack_20) {
        free(local_30);
      }
      if (local_58 != auStack_48) {
        free(local_58);
      }
    }
    bVar6 = FUN_00d9133c(uVar10,param_2,param_3,param_4,param_5);
    return (bool)(bVar6 ^ 1);
  }
  if (*(long *)(param_1 + 0x28) == 2) {
    return true;
  }
  plVar12 = *(long **)(lVar19 + 0x38);
  lVar20 = *(long *)(param_2 + 0x28);
  if (plVar12 == *(long **)(lVar19 + 0x40)) {
    plVar15 = plVar12 + *(uint *)(lVar19 + 0x4c);
    plVar9 = plVar12;
    if (plVar12 == plVar15) {
      plVar15 = plVar12;
    }
    else {
      lVar11 = *plVar12;
      while (lVar20 != lVar11) {
        plVar9 = plVar9 + 1;
        if (plVar15 == plVar9) {
          plVar9 = plVar15;
          goto LAB_00d916a8;
        }
        lVar11 = *plVar9;
      }
    }
  }
  else {
    plVar8 = (long *)FUN_00ffdd34(lVar19 + 0x38,lVar20);
    if (lVar20 == *plVar8) {
      plVar12 = *(long **)(lVar19 + 0x38);
      plVar16 = *(long **)(lVar19 + 0x40);
      if (plVar12 != plVar16) {
        plVar9 = plVar16 + *(uint *)(lVar19 + 0x48);
        plVar15 = plVar9;
        if (plVar8 != plVar9) {
          if (lVar20 + 2U < 2) {
            do {
              plVar9 = plVar8 + 1;
              if (plVar9 == plVar15) break;
              lVar20 = *plVar9;
joined_r0x00d916bc:
              plVar8 = plVar9;
            } while (lVar20 + 2U < 2);
            plVar8 = plVar9;
            if (plVar12 == plVar16) {
              plVar15 = plVar12 + *(uint *)(lVar19 + 0x4c);
              goto LAB_00d91558;
            }
          }
          plVar9 = plVar8;
          plVar15 = plVar16 + *(uint *)(lVar19 + 0x48);
        }
        goto LAB_00d91558;
      }
      plVar9 = plVar8;
      plVar15 = plVar12 + *(uint *)(lVar19 + 0x4c);
    }
    else {
      plVar12 = *(long **)(lVar19 + 0x38);
      if (plVar12 != *(long **)(lVar19 + 0x40)) {
        plVar9 = *(long **)(lVar19 + 0x40) + *(uint *)(lVar19 + 0x48);
        plVar15 = plVar9;
        goto LAB_00d91558;
      }
      plVar9 = plVar12 + *(uint *)(lVar19 + 0x4c);
      plVar15 = plVar12 + *(uint *)(lVar19 + 0x4c);
    }
  }
LAB_00d916a8:
  if (plVar9 != plVar15) {
    lVar20 = *plVar9;
    plVar16 = plVar12;
    goto joined_r0x00d916bc;
  }
LAB_00d91558:
  if (plVar15 != plVar9) {
    return false;
  }
  if (5 < *(ulong *)(param_1 + 0x28)) {
    return false;
  }
  uVar10 = 0;
  uVar21 = *(ulong *)(param_2 + 0x28);
  lVar19 = *param_5;
  if ((int)param_5[2] != 0) {
    uVar4 = (int)param_5[2] - 1;
    uVar14 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar4);
    lVar20 = uVar14 * 0x10;
    if (uVar21 == *(ulong *)(lVar19 + lVar20)) {
LAB_00d915a8:
      uVar10 = *(undefined8 *)(lVar19 + lVar20 + 8);
    }
    else if (*(ulong *)(lVar19 + lVar20) != 0xfffffffffffffff8) {
      iVar13 = 1;
      do {
        uVar1 = (int)uVar14 + iVar13;
        iVar13 = iVar13 + 1;
        uVar14 = (ulong)(uVar1 & uVar4);
        lVar20 = uVar14 * 0x10;
        if (uVar21 == *(ulong *)(lVar19 + lVar20)) goto LAB_00d915a8;
      } while (*(ulong *)(lVar19 + lVar20) != 0xfffffffffffffff8);
      uVar10 = 0;
    }
  }
  lVar19 = FUN_00e10d10(param_4,param_1,uVar10);
  return param_1 != lVar19;
}

