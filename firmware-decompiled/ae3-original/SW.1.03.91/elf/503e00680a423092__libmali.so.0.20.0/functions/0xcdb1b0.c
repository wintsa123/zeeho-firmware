// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cdb1b0
// address: 0xcdb1b0
// body: available
// range: 0xcdb1b0-0xcdb473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cdb1f4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00cdb1b0(long param_1,undefined8 param_2)

{
  long *plVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 ******ppppppuVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *******pppppppuVar8;
  int iVar9;
  undefined8 ******ppppppuVar10;
  long lVar11;
  byte bVar12;
  long lVar13;
  uint local_118;
  int local_114;
  undefined8 *******local_110;
  int local_108;
  undefined8 ******local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 *****apppppuStack_80 [16];
  
  FUN_00e7d0b0();
  uVar3 = FUN_00efe4a4();
  local_114 = 0;
  local_118 = (uint)((byte)local_118 | 1);
  uVar5 = local_118 & 1;
  for (pppppppuVar8 = &local_110; &local_90 != pppppppuVar8; pppppppuVar8 = pppppppuVar8 + 1) {
    if (pppppppuVar8 != (undefined8 *******)0x0) {
      *pppppppuVar8 = (undefined8 ******)0xfffffffffffffff8;
    }
  }
  lVar11 = *(long *)(param_1 + 0x30);
  lVar13 = *(long *)(param_1 + 0x28);
  local_90 = apppppuStack_80;
  bVar12 = 0;
  local_88 = 0;
  local_84 = 0x10;
  local_118 = uVar5;
  if (lVar11 != lVar13) {
    if (lVar11 == 0) goto LAB_00cdb298;
LAB_00cdb258:
    ppppppuVar4 = (undefined8 ******)(lVar11 + -0x18);
    plVar1 = (long *)(lVar11 + 8);
    lVar11 = *plVar1;
    if ((uVar5 & 1) != 0) goto LAB_00cdb2a4;
LAB_00cdb264:
    if (local_108 != 0) {
      uVar5 = local_108 - 1;
      pppppppuVar8 = local_110;
      goto LAB_00cdb2ac;
    }
LAB_00cdb270:
    do {
      bVar2 = FUN_00cdaebc(ppppppuVar4,&local_118,uVar3,param_2);
      bVar12 = bVar2 | bVar12;
      while( true ) {
        do {
          if (lVar11 == lVar13) goto joined_r0x00cdb33c;
          uVar5 = local_118 & 0xff;
          if (lVar11 != 0) goto LAB_00cdb258;
LAB_00cdb298:
          ppppppuVar4 = (undefined8 ******)0x0;
          lVar11 = _DAT_00000008;
          if ((uVar5 & 1) == 0) goto LAB_00cdb264;
LAB_00cdb2a4:
          uVar5 = 0xf;
          pppppppuVar8 = &local_110;
LAB_00cdb2ac:
          uVar6 = uVar5 & ((uint)((ulong)ppppppuVar4 >> 4) & 0xfffffff ^ (uint)ppppppuVar4 >> 9);
        } while (ppppppuVar4 == pppppppuVar8[uVar6]);
        if (pppppppuVar8[uVar6] == (undefined8 ******)0xfffffffffffffff8) break;
        iVar9 = 1;
        while( true ) {
          uVar6 = uVar6 + iVar9;
          iVar9 = iVar9 + 1;
          uVar6 = uVar6 & uVar5;
          if (ppppppuVar4 == pppppppuVar8[uVar6]) break;
          if (pppppppuVar8[uVar6] == (undefined8 ******)0xfffffffffffffff8) goto LAB_00cdb270;
        }
      }
    } while( true );
  }
LAB_00cdb308:
  if ((uVar5 & 1) == 0) {
    operator_delete(local_110);
  }
  return bVar12;
joined_r0x00cdb33c:
  if (local_88 == 0) goto LAB_00cdb2f4;
  ppppppuVar4 = (undefined8 ******)local_90[(ulong)local_88 - 1];
  uVar5 = (uint)ppppppuVar4;
  if ((local_118 & 1) == 0) {
    if (local_108 != 0) {
      uVar6 = local_108 - 1;
      uVar5 = uVar6 & (uVar5 >> 4 ^ uVar5 >> 9);
      pppppppuVar7 = local_110 + uVar5;
      ppppppuVar10 = local_110[uVar5];
      pppppppuVar8 = local_110;
      goto joined_r0x00cdb40c;
    }
  }
  else {
    uVar6 = 0xf;
    pppppppuVar8 = &local_110;
    uVar5 = ((uint)((ulong)ppppppuVar4 >> 4) & 0xfffffff ^ uVar5 >> 9) & 0xf;
    pppppppuVar7 = pppppppuVar8 + uVar5;
    ppppppuVar10 = pppppppuVar8[uVar5];
joined_r0x00cdb40c:
    if (ppppppuVar4 != ppppppuVar10) {
      if (ppppppuVar10 == (undefined8 ******)0xfffffffffffffff8) goto LAB_00cdb358;
      iVar9 = 2;
      uVar5 = uVar5 + 1 & uVar6;
      ppppppuVar10 = pppppppuVar8[uVar5];
      while (pppppppuVar7 = pppppppuVar8 + uVar5, ppppppuVar4 != ppppppuVar10) {
        if (ppppppuVar10 == (undefined8 ******)0xfffffffffffffff8) goto LAB_00cdb358;
        uVar5 = uVar5 + iVar9;
        iVar9 = iVar9 + 1;
        uVar5 = uVar5 & uVar6;
        ppppppuVar10 = pppppppuVar8[uVar5];
      }
    }
    *pppppppuVar7 = (undefined8 ******)0xfffffffffffffff0;
    local_114 = local_114 + 1;
    local_118 = local_118 & 1 | ((local_118 >> 1) - 1) * 2;
  }
LAB_00cdb358:
  local_88 = local_88 - 1;
  bVar2 = FUN_00cdaebc(ppppppuVar4,&local_118,uVar3,param_2);
  bVar12 = bVar2 | bVar12;
  goto joined_r0x00cdb33c;
LAB_00cdb2f4:
  if (local_90 != apppppuStack_80) {
    free(local_90);
  }
  uVar5 = local_118 & 0xff;
  goto LAB_00cdb308;
}

