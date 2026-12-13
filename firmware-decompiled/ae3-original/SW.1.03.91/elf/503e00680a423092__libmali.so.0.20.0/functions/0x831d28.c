// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00831d28
// address: 0x831d28
// body: available
// range: 0x831d28-0x8321d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00831d28(long param_1,long *param_2,long *param_3,uint param_4,char param_5)

{
  uint uVar1;
  bool bVar2;
  undefined1 *__src;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined4 uVar13;
  ulong uVar14;
  size_t __n;
  long *plVar15;
  long *plVar16;
  undefined1 auVar17 [12];
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_50 = auStack_40;
  plVar8 = (long *)*param_2;
  local_48 = 0;
  local_44 = 8;
  if (plVar8 == (long *)param_2[1]) {
    plVar3 = plVar8 + *(uint *)((long)param_2 + 0x14);
    if (plVar8 != plVar3) {
      do {
        if (param_1 == *plVar8) goto LAB_00831db0;
        plVar8 = plVar8 + 1;
      } while (plVar3 != plVar8);
      goto LAB_00831e48;
    }
LAB_00831db0:
    lVar4 = FUN_007d57f0(param_2,plVar8);
    lVar11 = *param_2;
    lVar9 = param_2[1];
    if (lVar11 != lVar9) goto LAB_00831dcc;
LAB_00831e68:
    uVar13 = 1;
    lVar9 = FUN_007d57f0(param_2,lVar11 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
    if (lVar4 != lVar9) goto LAB_00831de8;
  }
  else {
    plVar3 = (long *)FUN_00ffdd34(param_2,param_1);
    if (param_1 != *plVar3) {
      if (*param_2 == param_2[1]) {
        plVar8 = (long *)(*param_2 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
      }
      else {
        plVar8 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
      }
      goto LAB_00831db0;
    }
LAB_00831e48:
    lVar4 = FUN_007d57f0(param_2,plVar3);
    lVar11 = *param_2;
    lVar9 = param_2[1];
    if (lVar11 == lVar9) goto LAB_00831e68;
LAB_00831dcc:
    uVar13 = 1;
    lVar9 = FUN_007d57f0(param_2,lVar9 + (ulong)*(uint *)(param_2 + 2) * 8);
    if (lVar4 != lVar9) goto LAB_00831de8;
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar5 = (ulong)*(uint *)(param_3 + 1);
  if ((int)uVar1 < -1) {
    uVar1 = ~uVar1;
  }
  do {
    uVar7 = (uint)uVar5;
    while( true ) {
      if (uVar7 == 0) goto LAB_00831f30;
      uVar10 = uVar5 & 0xffffffff;
      uVar5 = uVar10 - 1;
      lVar4 = *(long *)(*param_3 + uVar10 * 8 + -8);
      *(int *)(param_3 + 1) = (int)uVar5;
      if ((((param_5 == '\0') || (*(short *)(lVar4 + 0x18) == 2)) ||
          ((int)uVar1 <= *(int *)(lVar4 + 0x1c))) || ((int)uVar1 < 1 || *(int *)(lVar4 + 0x1c) < 1))
      break;
      if (local_44 <= local_48) {
        FUN_00ffe354(&local_50,auStack_40,0,8);
      }
      *(long *)(local_50 + (ulong)local_48 * 8) = lVar4;
      uVar7 = *(uint *)(param_3 + 1);
      uVar5 = (ulong)uVar7;
      local_48 = local_48 + 1;
    }
    plVar3 = *(long **)(lVar4 + 0x20);
    plVar8 = plVar3 + (ulong)*(ushort *)(lVar4 + 0x38) * 5;
    if (plVar3 != plVar8) {
      plVar6 = (long *)*param_2;
      plVar15 = plVar3 + 5;
      bVar2 = false;
      lVar4 = *plVar3;
      if (plVar6 == (long *)param_2[1]) goto LAB_00832050;
LAB_00831fe4:
      auVar17 = FUN_00ffdf30(param_2,lVar4);
      plVar3 = auVar17._0_8_;
      uVar7 = auVar17._8_4_ & 0xff;
      lVar9 = *param_2;
LAB_00831ff8:
      lVar11 = param_2[1];
      plVar16 = plVar15;
      if (lVar11 == lVar9) goto LAB_008320c0;
LAB_00832004:
      plVar12 = (long *)(lVar11 + (ulong)*(uint *)(param_2 + 2) * 8);
      plVar16 = plVar15;
LAB_0083200c:
      do {
        if (plVar12 == plVar3) {
LAB_00832024:
          if (uVar7 == 0) goto LAB_00832028;
LAB_008320dc:
          uVar7 = *(uint *)(param_3 + 1);
          if (*(uint *)((long)param_3 + 0xc) <= uVar7) {
            FUN_00ffe354(param_3,param_3 + 2,0,8);
            uVar7 = *(uint *)(param_3 + 1);
          }
          *(long *)(*param_3 + (ulong)uVar7 * 8) = lVar4;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          if (param_1 == lVar4) goto LAB_00832110;
LAB_00832030:
          if (plVar8 == plVar16) {
            if (!bVar2) {
              uVar5 = (ulong)*(uint *)(param_3 + 1);
              break;
            }
LAB_008321a0:
            uVar5 = (ulong)*(uint *)(param_3 + 1);
            uVar13 = 1;
            goto LAB_00831f34;
          }
        }
        else {
          do {
            if (1 < *plVar3 + 2U) goto LAB_00832024;
            plVar3 = plVar3 + 1;
          } while (plVar3 != plVar12);
          if (uVar7 != 0) goto LAB_008320dc;
LAB_00832028:
          if (param_1 != lVar4) goto LAB_00832030;
LAB_00832110:
          if (plVar8 == plVar16) goto LAB_008321a0;
          bVar2 = true;
        }
        plVar15 = plVar16 + 5;
        plVar6 = (long *)*param_2;
        lVar4 = *plVar16;
        if (plVar6 != (long *)param_2[1]) goto LAB_00831fe4;
LAB_00832050:
        uVar7 = *(uint *)((long)param_2 + 0x14);
        plVar12 = plVar6 + uVar7;
        if (plVar6 == plVar12) {
LAB_00832150:
          if (*(uint *)(param_2 + 2) <= uVar7) goto LAB_00831fe4;
          *(uint *)((long)param_2 + 0x14) = uVar7 + 1;
          *plVar12 = lVar4;
          uVar7 = 1;
          lVar9 = *param_2;
          plVar3 = (long *)(lVar9 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
          goto LAB_00831ff8;
        }
        lVar9 = *plVar6;
        plVar3 = (long *)0x0;
        while (plVar16 = plVar15, lVar4 != lVar9) {
          if (lVar9 == -2) {
            plVar3 = plVar6;
          }
          plVar6 = plVar6 + 1;
          if (plVar12 == plVar6) {
            if (plVar3 == (long *)0x0) goto LAB_00832150;
            *plVar3 = lVar4;
            uVar7 = 1;
            lVar9 = *param_2;
            lVar11 = param_2[1];
            *(int *)(param_2 + 3) = (int)param_2[3] + -1;
            if (lVar11 == lVar9) goto LAB_008320c0;
            goto LAB_00832004;
          }
          lVar9 = *plVar6;
        }
        uVar7 = 0;
        plVar3 = plVar6;
      } while( true );
    }
  } while ((param_4 == 0) || ((uint)(*(int *)((long)param_2 + 0x14) - (int)param_2[3]) < param_4));
LAB_00831f30:
  uVar13 = 0;
LAB_00831f34:
  __src = local_50;
  uVar14 = (ulong)local_48;
  uVar5 = uVar5 & 0xffffffff;
  __n = uVar14 << 3;
  uVar10 = (long)__n >> 3;
  if (*(uint *)((long)param_3 + 0xc) - uVar5 < uVar10) {
    FUN_00ffe354(param_3,param_3 + 2,uVar5 + uVar10,8);
    uVar5 = (ulong)*(uint *)(param_3 + 1);
  }
  if (uVar14 != 0) {
    memcpy((void *)(*param_3 + uVar5 * 8),__src,__n);
    uVar5 = (ulong)*(uint *)(param_3 + 1);
  }
  *(int *)(param_3 + 1) = (int)uVar5 + (int)uVar10;
  if ((param_4 != 0) && (param_4 <= (uint)(*(int *)((long)param_2 + 0x14) - (int)param_2[3]))) {
    uVar13 = 1;
  }
LAB_00831de8:
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return uVar13;
LAB_008320c0:
  plVar12 = (long *)(lVar9 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
  goto LAB_0083200c;
}

