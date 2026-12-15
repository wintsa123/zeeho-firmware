// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00cd795c
// address: 0xcd795c
// body: available
// range: 0xcd795c-0xcd7dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cd7c64) */
/* WARNING: Removing unreachable block (ram,0x00cd7d30) */
/* WARNING: Removing unreachable block (ram,0x00cd7d40) */
/* WARNING: Removing unreachable block (ram,0x00cd7d44) */
/* WARNING: Removing unreachable block (ram,0x00cd7d0c) */
/* WARNING: Removing unreachable block (ram,0x00cd7d20) */
/* WARNING: Removing unreachable block (ram,0x00cd7d28) */

void FUN_00cd795c(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  allocator *paVar11;
  int iVar12;
  undefined8 uVar13;
  int *piVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  long local_98 [2];
  undefined1 local_88;
  undefined1 local_87;
  long *local_80;
  uint local_78;
  undefined4 local_74;
  long alStack_70 [4];
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  puVar19 = (undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  puVar9 = (undefined8 *)FUN_005c7cf0();
  local_50 = local_40;
  uVar21 = ((long)puVar9 - (long)puVar19 >> 3) * -0x5555555555555555;
  local_48 = 0;
  local_44 = 8;
  if (uVar21 < 9) {
    lVar15 = 0;
  }
  else {
    FUN_00ffe354(&local_50,local_50,uVar21,8);
    lVar15 = (ulong)local_48 << 3;
  }
  puVar2 = (undefined8 *)(local_50 + lVar15);
  while (puVar9 != puVar19) {
    uVar13 = *puVar19;
    puVar19 = puVar19 + 3;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = uVar13;
    }
    puVar2 = puVar2 + 1;
  }
  local_80 = alStack_70;
  local_48 = local_48 + (int)uVar21;
  local_78 = 0;
  local_74 = 1;
  FUN_00c41c38(param_1,&local_80);
  uVar8 = local_48;
  puVar7 = local_50;
  plVar6 = local_80;
  plVar23 = *(long **)(param_1 + -0x18);
  local_88 = 1;
  uVar22 = (ulong)local_78;
  local_87 = 1;
  uVar21 = (ulong)local_48;
  plVar3 = local_80 + uVar22 * 4;
  lVar15 = *(long *)(*plVar23 + 0x18);
  if (local_80 == plVar3) {
    lVar10 = FUN_00f0bc48(0x48,local_48 + 1,local_78 << 4);
    iVar12 = 0;
    uVar13 = **(undefined8 **)(lVar15 + 0x10);
    lVar18 = lVar10 + (ulong)uVar8 * -0x18 + -0x18;
  }
  else {
    iVar12 = 0;
    plVar16 = local_80;
    do {
      plVar1 = plVar16 + 4;
      iVar12 = iVar12 + (int)(plVar16[2] - plVar16[1] >> 3);
      plVar16 = plVar1;
    } while (plVar3 != plVar1);
    lVar10 = FUN_00f0bc48(0x48,local_48 + 1 + iVar12,local_78 << 4);
    uVar17 = 0;
    uVar13 = **(undefined8 **)(lVar15 + 0x10);
    plVar16 = plVar6;
    do {
      plVar1 = plVar16 + 4;
      uVar17 = uVar17 + (int)(plVar16[2] - plVar16[1] >> 3);
      plVar16 = plVar1;
    } while (plVar3 != plVar1);
    iVar12 = 0;
    lVar18 = lVar10 + (uVar21 + uVar17) * -0x18 + -0x18;
    plVar16 = plVar6;
    do {
      plVar1 = plVar16 + 4;
      iVar12 = iVar12 + (int)(plVar16[2] - plVar16[1] >> 3);
      plVar16 = plVar1;
    } while (plVar3 != plVar1);
  }
  FUN_00ecda34(lVar10,uVar13,0x37,lVar18,uVar8 + 1 + iVar12,param_1);
  *(undefined8 *)(lVar10 + 0x38) = 0;
  FUN_00ed19b4(lVar10,lVar15,plVar23,puVar7,uVar21,plVar6,uVar22,local_98);
  FUN_00f11628(lVar10,param_1);
  *(ushort *)(lVar10 + 0x12) =
       *(ushort *)(lVar10 + 0x12) & 3 | (*(ushort *)(param_1 + 0x12) >> 2 & 0x1fff) << 2 |
       *(ushort *)(lVar10 + 0x12) & 0x8000;
  *(undefined8 *)(lVar10 + 0x38) = *(undefined8 *)(param_1 + 0x38);
  local_98[0] = *(long *)(param_1 + 0x30);
  if (local_98[0] != 0) {
    FUN_00ef4498(local_98,local_98[0],2);
  }
  FUN_008c080c(lVar10 + 0x30,local_98);
  if (local_98[0] != 0) {
    FUN_00ef1b74(local_98);
  }
  FUN_00ecf4f8(lVar10,param_1,0,0);
  FUN_00f11284(param_1,lVar10);
  uVar20 = *(undefined8 *)(param_1 + -0x48);
  uVar13 = FUN_00f0bbf8(0x38,1);
  FUN_00ed25c8(uVar13,uVar20,param_1);
  uVar13 = *(undefined8 *)(param_1 + 0x28);
  uVar20 = *(undefined8 *)(param_1 + -0x30);
  FUN_00e7d96c(uVar20,uVar13,0);
  FUN_00ecdbac(param_1);
  if (param_2 != 0) {
    FUN_00eb4c0c(param_2,uVar13,uVar20);
  }
  plVar6 = local_80;
  plVar3 = local_80 + (ulong)local_78 * 4;
  while (plVar6 != plVar3) {
    plVar23 = plVar3 + -4;
    if ((void *)plVar3[-3] != (void *)0x0) {
      operator_delete((void *)plVar3[-3]);
    }
    paVar11 = (allocator *)(*plVar23 + -0x18);
    plVar3 = plVar23;
    if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar14 = (int *)(*plVar23 + -8);
      do {
        iVar12 = *piVar14;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar5) {
          *piVar14 = iVar12 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar12 < 1) {
        std::string::_Rep::_M_destroy(paVar11);
      }
    }
  }
  if (local_80 != alStack_70) {
    free(local_80);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}

