// 功能：功能未能确认；函数体调用了 FUN_00a510d4、FUN_00a240d8。
// rea decompile_all
// name: FUN_00a81980
// address: 0xa81980
// body: available
// range: 0xa81980-0xa81d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a81980(long param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong *puVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  uint local_44;
  long local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar12 = *(undefined4 **)(param_1 + 0x150);
  local_44 = (uint)(*(long *)(param_1 + 0x158) - (long)puVar12 >> 3);
  if (local_44 != 0) {
    uVar18 = 0;
    uVar16 = 0;
    uVar2 = puVar12[1];
    puVar14 = puVar12;
    if (uVar2 == 0) goto LAB_00a81b94;
LAB_00a819ec:
    iVar17 = (int)uVar18;
    if ((int)uVar2 < 0) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x18) + ((ulong)uVar2 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar8 = *(long *)(*(long *)(param_1 + 0xf8) + (ulong)uVar2 * 8);
    }
    if (lVar8 == 0) {
LAB_00a81c14:
      puVar9 = *(undefined4 **)(param_1 + 0x158);
      puVar1 = puVar12 + 2;
      if (puVar1 != puVar9) {
        uVar18 = (long)puVar9 - (long)puVar1 >> 3;
        if (0 < (long)uVar18) {
          if ((uVar16 + 8 < uVar16 + 0x20 && uVar16 < uVar16 + 0x28) || (uVar18 < 6)) {
            puVar14 = puVar1;
            puVar11 = puVar12;
            do {
              puVar7 = puVar14;
              *puVar11 = puVar11[2];
              puVar11[1] = puVar11[3];
              puVar14 = puVar7 + 2;
              puVar11 = puVar7;
            } while (puVar7 != (undefined4 *)((long)puVar12 + ((long)puVar9 - (long)puVar1)));
          }
          else {
            lVar8 = 0;
            uVar5 = (uVar18 - 2 >> 1) + 1;
            uVar10 = 0;
            do {
              puVar6 = (undefined8 *)((long)puVar14 + lVar8 + uVar16 + 8);
              uVar15 = *puVar6;
              uVar10 = uVar10 + 1;
              ((undefined8 *)((long)puVar12 + lVar8))[1] = puVar6[1];
              *(undefined8 *)((long)puVar12 + lVar8) = uVar15;
              lVar8 = lVar8 + 0x10;
            } while (uVar10 < uVar5);
            if (uVar18 != uVar5 * 2) {
              puVar12[uVar5 * 4] = puVar1[uVar5 * 4];
              puVar12[uVar5 * 4 + 1] = puVar1[uVar5 * 4 + 1];
            }
          }
          puVar9 = *(undefined4 **)(param_1 + 0x158);
        }
      }
      *(undefined4 **)(param_1 + 0x158) = puVar9 + -2;
      iVar17 = iVar17 + -1;
      local_44 = local_44 - 1;
      goto LAB_00a81b6c;
    }
    if ((*(byte *)(lVar8 + 3) & 0x81) != 0) {
      lVar8 = *(long *)(lVar8 + 0x18);
      if (lVar8 == 0) goto LAB_00a81c14;
      if ((*(byte *)(lVar8 + 3) & 0x81) != 0) {
        lVar8 = *(long *)(lVar8 + 0x18);
        while( true ) {
          if (lVar8 == 0) goto LAB_00a81c14;
          if ((*(byte *)(lVar8 + 3) & 0x81) == 0) break;
          lVar8 = *(long *)(lVar8 + 0x18);
        }
      }
    }
    uVar15 = *(undefined8 *)(param_2 + 0x38);
    puVar13 = *(ulong **)(param_2 + 0x20);
    local_28 = 0;
    uVar3 = puVar12[1];
    puVar4 = (ulong *)FUN_00a510d4(uVar15,*(long *)(param_4 + 8) + 0x3c0,&local_28,0);
    FUN_00a240d8(param_2 + 0x10,puVar4);
    uVar5 = *puVar13;
    puVar4[1] = (ulong)puVar13;
    *puVar4 = *puVar4 & 7 | uVar5 & 0xfffffffffffffff8;
    *(ulong **)((uVar5 & 0xfffffffffffffff8) + 8) = puVar4;
    *puVar13 = (ulong)puVar4 | *puVar13 & 7;
    local_18 = 0;
    local_20 = 0;
    uStack_1f = 0;
    uStack_1d = 1;
    local_10 = 0;
    local_8 = 0;
    uStack_1e = 0;
    uStack_1c = uVar3;
    FUN_00a5f49c(puVar4,uVar15,&local_20);
    uStack_1c = *(undefined4 *)(*(long *)(param_1 + 0x150) + uVar16);
    local_18 = 0;
    local_20 = 0;
    uStack_1f = 0;
    local_10 = 0;
    local_8 = 0;
    uStack_1d = 0;
    uStack_1e = 0;
    FUN_00a5f49c(puVar4,uVar15,&local_20);
    if (local_28 != 0) {
      FUN_00ef1b74(&local_28);
    }
    puVar6 = *(undefined8 **)(param_2 + 0xa0);
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x150) + uVar16);
    local_20 = (undefined1)uVar3;
    uStack_1f = (undefined1)((uint)uVar3 >> 8);
    if (puVar6 == *(undefined8 **)(param_2 + 0xa8)) goto LAB_00a81bb4;
    while( true ) {
      uStack_1c = 0xffffffff;
      iVar17 = (int)uVar18;
      lVar8 = 0;
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = CONCAT44(0xffffffff,
                           CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))));
        lVar8 = *(long *)(param_2 + 0xa0);
      }
      *(long *)(param_2 + 0xa0) = lVar8 + 8;
LAB_00a81b6c:
      uVar2 = iVar17 + 1;
      if (local_44 == uVar2) break;
      while( true ) {
        uVar18 = (ulong)uVar2;
        puVar14 = *(undefined4 **)(param_1 + 0x150);
        uVar16 = uVar18 * 8;
        puVar12 = puVar14 + uVar18 * 2;
        uVar2 = puVar12[1];
        if (uVar2 != 0) goto LAB_00a819ec;
LAB_00a81b94:
        iVar17 = (int)uVar18;
        puVar6 = *(undefined8 **)(param_2 + 0xa0);
        local_20 = (undefined1)*(undefined4 *)((long)puVar14 + uVar16);
        uStack_1f = (undefined1)((uint)*(undefined4 *)((long)puVar14 + uVar16) >> 8);
        if (puVar6 != *(undefined8 **)(param_2 + 0xa8)) break;
LAB_00a81bb4:
        uStack_1c = 0xffffffff;
        uVar2 = iVar17 + 1;
        FUN_0060afc0(param_2 + 0x98,&local_20);
        if (local_44 == uVar2) {
          return;
        }
      }
    }
  }
  return;
}

