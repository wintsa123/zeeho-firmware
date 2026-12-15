// 功能：功能未能确认；函数体调用了 FUN_00d6c10c、FUN_00d6b32c。
// rea decompile_all
// name: FUN_00d6c2cc
// address: 0xd6c2cc
// body: available
// range: 0xd6c2cc-0xd6c5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6c2cc(undefined8 *param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  uint *local_20;
  uint local_18;
  uint uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  iVar15 = 0;
  local_18 = param_3;
  do {
    plVar13 = (long *)*param_1;
    uVar4 = *(uint *)(plVar13 + 2);
    uVar6 = (ulong)uVar4;
    lVar7 = *plVar13;
    uStack_14 = param_2;
    iStack_10 = iVar15;
    if (uVar4 == 0) {
      lVar7 = *(long *)(param_1[1] + 0x18) + (ulong)local_18 * 0x10;
LAB_00d6c3b4:
      uVar6 = (ulong)(uVar4 * 2);
LAB_00d6c3b8:
      FUN_00d6c10c(plVar13,uVar6);
      FUN_00d6b32c(plVar13,&local_18,&local_20);
      iVar11 = (int)plVar13[1] + 1;
      puVar9 = local_20;
LAB_00d6c4bc:
      *(int *)(plVar13 + 1) = iVar11;
      if (*puVar9 != 0xffffffff) {
        *(int *)((long)plVar13 + 0xc) = *(int *)((long)plVar13 + 0xc) + -1;
      }
      *puVar9 = local_18;
      *(ulong *)(puVar9 + 1) = CONCAT44(iStack_10,uStack_14);
    }
    else {
      uVar2 = uVar4 - 1;
      uVar3 = local_18 * 0x25 & uVar2;
      lVar5 = (ulong)uVar3 * 0xc;
      if (local_18 == *(uint *)(lVar7 + lVar5)) {
LAB_00d6c320:
        lVar5 = lVar7 + lVar5;
        if (lVar5 != lVar7 + uVar6 * 0xc) {
          if ((param_2 == *(uint *)(lVar5 + 4)) && (*(int *)(lVar5 + 8) == iVar15)) {
            return;
          }
          lVar7 = param_1[1];
          iStack_10 = (int)*(undefined8 *)(lVar5 + 4);
          uStack_c = (undefined4)((ulong)*(undefined8 *)(lVar5 + 4) >> 0x20);
          local_8 = 0x7fffffffffffffff;
          uVar4 = *(uint *)(lVar7 + 0x38);
          local_18 = param_2;
          uStack_14 = iVar15;
          if (*(uint *)(lVar7 + 0x3c) <= uVar4) {
            FUN_00ffe354(lVar7 + 0x30,lVar7 + 0x40,0,0x18);
            uVar4 = *(uint *)(lVar7 + 0x38);
          }
          puVar1 = (undefined8 *)(*(long *)(lVar7 + 0x30) + (ulong)uVar4 * 0x18);
          *puVar1 = CONCAT44(uStack_14,local_18);
          puVar1[1] = CONCAT44(uStack_c,iStack_10);
          puVar1[2] = local_8;
          *(int *)(lVar7 + 0x38) = *(int *)(lVar7 + 0x38) + 1;
          return;
        }
      }
      else if (*(uint *)(lVar7 + lVar5) != 0xffffffff) {
        iVar11 = 1;
        do {
          uVar3 = uVar3 + iVar11;
          iVar11 = iVar11 + 1;
          uVar3 = uVar3 & uVar2;
          lVar5 = (ulong)uVar3 * 0xc;
          if (local_18 == *(uint *)(lVar7 + lVar5)) goto LAB_00d6c320;
        } while (*(uint *)(lVar7 + lVar5) != 0xffffffff);
      }
      uVar3 = local_18 * 0x25 & uVar2;
      lVar7 = *(long *)(param_1[1] + 0x18) + (ulong)local_18 * 0x10;
      lVar5 = *plVar13;
      puVar9 = (uint *)(lVar5 + (ulong)uVar3 * 0xc);
      uVar8 = *(uint *)(lVar5 + (ulong)uVar3 * 0xc);
      if (local_18 != uVar8) {
        if (uVar8 != 0xffffffff) {
          iVar11 = 1;
          puVar12 = (uint *)0x0;
          puVar10 = puVar9;
          do {
            uVar3 = uVar3 + iVar11 & uVar2;
            if ((puVar12 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
              puVar12 = puVar10;
            }
            iVar11 = iVar11 + 1;
            puVar10 = (uint *)(lVar5 + (ulong)uVar3 * 0xc);
            uVar8 = *(uint *)(lVar5 + (ulong)uVar3 * 0xc);
            if (local_18 == uVar8) goto LAB_00d6c36c;
          } while (uVar8 != 0xffffffff);
          puVar9 = puVar12;
          if (puVar12 == (uint *)0x0) {
            puVar9 = puVar10;
          }
        }
        iVar11 = (int)plVar13[1] + 1;
        if (uVar4 * 3 <= (uint)(iVar11 * 4)) goto LAB_00d6c3b4;
        if ((uVar4 - *(int *)((long)plVar13 + 0xc)) - iVar11 <= uVar4 >> 3) goto LAB_00d6c3b8;
        goto LAB_00d6c4bc;
      }
    }
LAB_00d6c36c:
    lVar5 = FUN_00e565a4(*(undefined8 *)(lVar7 + 8));
    if (lVar5 == 0) {
      local_18 = *(uint *)(lVar7 + 4);
    }
    else {
      lVar14 = param_1[1];
      iStack_10 = (int)lVar5;
      uStack_c = (undefined4)((ulong)lVar5 >> 0x20);
      uVar4 = *(uint *)(lVar14 + 0x108);
      local_18 = param_2;
      uStack_14 = iVar15;
      if (*(uint *)(lVar14 + 0x10c) <= uVar4) {
        FUN_00ffe354(lVar14 + 0x100,lVar14 + 0x110,0,0x10);
        uVar4 = *(uint *)(lVar14 + 0x108);
      }
      puVar1 = (undefined8 *)(*(long *)(lVar14 + 0x100) + (ulong)uVar4 * 0x10);
      *puVar1 = CONCAT44(uStack_14,local_18);
      puVar1[1] = CONCAT44(uStack_c,iStack_10);
      *(int *)(lVar14 + 0x108) = *(int *)(lVar14 + 0x108) + 1;
      local_18 = *(uint *)(lVar7 + 4);
    }
    iVar15 = iVar15 + 1;
    if (local_18 == 0xffffffff) {
      return;
    }
  } while( true );
}

