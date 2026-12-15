// 功能：功能未能确认；检查 local_118 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bbc63c
// address: 0xbbc63c
// body: available
// range: 0xbbc63c-0xbbc973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bbc670) */

byte FUN_00bbc63c(long param_1,undefined8 param_2)

{
  undefined8 *******pppppppuVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *******pppppppuVar8;
  undefined8 ******ppppppuVar9;
  long lVar10;
  long lVar11;
  byte bVar12;
  uint uVar13;
  undefined8 ******ppppppuVar14;
  uint local_118;
  int local_114;
  undefined8 *******local_110;
  int local_108;
  undefined8 ******local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 *****apppppuStack_80 [16];
  
  local_118 = (uint)((byte)local_118 | 1);
  local_118 = local_118 & 1;
  local_114 = 0;
  for (pppppppuVar8 = &local_110; &local_90 != pppppppuVar8; pppppppuVar8 = pppppppuVar8 + 1) {
    if (pppppppuVar8 != (undefined8 *******)0x0) {
      *pppppppuVar8 = (undefined8 ******)0xfffffffffffffff8;
    }
  }
  lVar10 = *(long *)(param_1 + 0x50);
  param_1 = param_1 + 0x48;
  local_90 = apppppuStack_80;
  local_88 = 0;
  lVar11 = 0;
  local_84 = 0x10;
  for (; param_1 != lVar10; lVar10 = *(long *)(lVar10 + 8)) {
    if (lVar10 == 0) {
LAB_00bbc794:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xbbc79c);
      (*pcVar2)();
    }
    lVar11 = *(long *)(lVar10 + 0x18);
    if (lVar10 + 0x10 != lVar11) break;
  }
  bVar12 = 0;
  do {
    uVar13 = local_108 - 1;
    pppppppuVar8 = local_110;
    if ((local_118 & 1) != 0) {
      pppppppuVar8 = &local_110;
    }
    if ((local_118 & 1) != 0) {
      uVar13 = 0xf;
    }
LAB_00bbc71c:
    do {
      if (param_1 == lVar10) {
        if (local_88 != 0) goto LAB_00bbc848;
        goto LAB_00bbc908;
      }
      ppppppuVar14 = (undefined8 ******)0x0;
      if (lVar11 != 0) {
        ppppppuVar14 = (undefined8 ******)(lVar11 + -0x18);
      }
      lVar11 = *(long *)(lVar11 + 8);
      if (lVar10 == 0) goto LAB_00bbc760;
      while (lVar10 + 0x10 == lVar11) {
        while( true ) {
          lVar10 = *(long *)(lVar10 + 8);
          if (param_1 == lVar10) goto LAB_00bbc770;
          if (lVar10 == 0) goto LAB_00bbc794;
          lVar11 = *(long *)(lVar10 + 0x18);
          if (lVar10 != 0) break;
LAB_00bbc760:
          if (lVar11 != 0x28) goto LAB_00bbc770;
        }
      }
LAB_00bbc770:
      if (((local_118 & 1) == 0) && (local_108 == 0)) goto LAB_00bbc778;
      uVar5 = ((uint)((ulong)ppppppuVar14 >> 4) & 0xfffffff ^ (uint)ppppppuVar14 >> 9) & uVar13;
    } while (ppppppuVar14 == pppppppuVar8[uVar5]);
    if (pppppppuVar8[uVar5] != (undefined8 ******)0xfffffffffffffff8) {
      iVar7 = 1;
      while( true ) {
        uVar5 = uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = uVar5 & uVar13;
        if (ppppppuVar14 == pppppppuVar8[uVar5]) break;
        if (pppppppuVar8[uVar5] == (undefined8 ******)0xfffffffffffffff8) goto LAB_00bbc778;
      }
      goto LAB_00bbc71c;
    }
LAB_00bbc778:
    cVar3 = FUN_00cd1074(ppppppuVar14,param_2);
    if (cVar3 != '\0') {
      bVar4 = FUN_00bbbaf8(ppppppuVar14,&local_118,param_2);
      bVar12 = bVar4 | bVar12;
    }
  } while( true );
LAB_00bbc848:
  ppppppuVar14 = (undefined8 ******)local_90[(ulong)local_88 - 1];
  uVar13 = (uint)ppppppuVar14;
  if (((byte)local_118 & 1) == 0) {
    if (local_108 != 0) {
      uVar5 = local_108 - 1;
      uVar6 = (ulong)(uVar5 & (uVar13 >> 4 ^ uVar13 >> 9));
      pppppppuVar8 = local_110 + uVar6;
      ppppppuVar9 = local_110[uVar6];
      pppppppuVar1 = local_110;
      goto joined_r0x00bbc8cc;
    }
  }
  else {
    uVar5 = 0xf;
    pppppppuVar1 = &local_110;
    uVar6 = (ulong)(((uint)((ulong)ppppppuVar14 >> 4) & 0xfffffff ^ uVar13 >> 9) & 0xf);
    pppppppuVar8 = pppppppuVar1 + uVar6;
    ppppppuVar9 = pppppppuVar1[uVar6];
joined_r0x00bbc8cc:
    if (ppppppuVar14 == ppppppuVar9) {
LAB_00bbc880:
      *pppppppuVar8 = (undefined8 ******)0xfffffffffffffff0;
      local_114 = local_114 + 1;
      local_118 = local_118 & 1 | ((local_118 >> 1) - 1) * 2;
    }
    else if (ppppppuVar9 != (undefined8 ******)0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar13 = (int)uVar6 + iVar7;
        iVar7 = iVar7 + 1;
        uVar6 = (ulong)(uVar13 & uVar5);
        pppppppuVar8 = pppppppuVar1 + uVar6;
        if (ppppppuVar14 == pppppppuVar1[uVar6]) goto LAB_00bbc880;
      } while (pppppppuVar1[uVar6] != (undefined8 ******)0xfffffffffffffff8);
    }
  }
  local_88 = local_88 - 1;
  cVar3 = FUN_00cd1074(ppppppuVar14,param_2);
  bVar4 = 0;
  if (cVar3 != '\0') {
    bVar4 = FUN_00bbbaf8(ppppppuVar14,&local_118,param_2);
  }
  bVar12 = bVar4 | bVar12;
  if (local_88 == 0) {
LAB_00bbc908:
    if (local_90 != apppppuStack_80) {
      free(local_90);
    }
    if ((local_118 & 1) == 0) {
      operator_delete(local_110);
    }
    return bVar12;
  }
  goto LAB_00bbc848;
}

