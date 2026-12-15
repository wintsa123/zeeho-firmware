// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d26bf4
// address: 0xd26bf4
// body: available
// range: 0xd26bf4-0xd26f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d26bf4(long param_1,long param_2,long param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  uint5 local_38;
  undefined3 uStack_33;
  long local_30;
  long *local_20;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  undefined8 uStack_8;
  
  lVar9 = *(long *)(param_2 + -0x18);
  if (lVar9 == 0) {
    lVar9 = 0;
  }
  else if (*(char *)(lVar9 + 0x10) != '\0') {
    lVar9 = 0;
  }
  auVar13 = FUN_00f0c9c8(lVar9);
  if (*(char *)(param_1 + 0x28) != '\0') {
    lVar11 = 0;
    if ((auVar13._8_8_ != 4) || (iVar4 = memcmp(auVar13._0_8_,"exp2",4), iVar4 != 0))
    goto LAB_00d26c48;
    cVar1 = FUN_00d21308(param_1,auVar13._0_8_,4);
    if (cVar1 != '\0') {
      lVar11 = FUN_00d25eec(param_2,param_3,0,1);
      goto LAB_00d26c48;
    }
  }
  lVar11 = 0;
LAB_00d26c48:
  plVar10 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  cVar1 = *(char *)(*plVar10 + 8);
  if (cVar1 == '\x02') {
    iVar4 = 4;
    uVar2 = 0x112;
  }
  else {
    iVar4 = 6;
    if (cVar1 == '\x03') {
      iVar4 = 2;
    }
    uVar2 = 0x113;
    if (cVar1 == '\x03') {
      uVar2 = 0x111;
    }
  }
  if (((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + 0x44) >> iVar4 & 3U) == 0) {
    return lVar11;
  }
  if ((char)plVar10[2] == 'C') {
    puVar12 = (undefined8 *)plVar10[-3];
    uVar3 = FUN_00f04b50(*puVar12);
    if (0x20 < uVar3) {
      return lVar11;
    }
    uVar5 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
    uVar8 = 0x27;
  }
  else {
    if ((char)plVar10[2] != 'B') {
      return lVar11;
    }
    puVar12 = (undefined8 *)plVar10[-3];
    uVar3 = FUN_00f04b50(*puVar12);
    if (0x1f < uVar3) {
      return lVar11;
    }
    uVar5 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
    uVar8 = 0x26;
  }
  local_10 = CONCAT62(local_10._2_6_,0x101);
  lVar6 = FUN_003c55a0(param_3,uVar8,puVar12,uVar5,&local_20);
  if (lVar6 != 0) {
    uVar5 = FUN_00f0e9b0(param_2);
    FUN_00fd1d68(0x3f800000,&local_38);
    uVar8 = FUN_00fcdbec();
    FUN_00fd5fac(&local_18,&local_38,uVar8);
    FUN_00fce240(&local_38);
    uVar5 = FUN_00e95ba0(uVar5,&local_20);
    FUN_005deeac(&local_18);
    if (*(char *)(*plVar10 + 8) != '\x02') {
      uVar5 = FUN_00e9a900(uVar5,*plVar10,0);
    }
    uVar8 = FUN_00ecdb60(param_2);
    auVar13 = FUN_00d1ea90(*(undefined8 *)(param_1 + 0x18),uVar2);
    lVar11 = *plVar10;
    local_30 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
    local_14 = 2;
    local_18 = 2;
    _local_38 = lVar11;
    local_20 = &local_10;
    local_10 = lVar11;
    uStack_8 = local_30;
    uVar7 = FUN_00f07558(lVar11,&local_10,2,0);
    local_38 = (uint5)(uint)local_38;
    plVar10 = (long *)FUN_00efd52c(uVar8,auVar13._0_8_,auVar13._8_8_,uVar7,0,&local_38);
    if (local_20 != &local_10) {
      free(local_20);
    }
    local_10 = CONCAT62(local_10._2_6_,0x101);
    _local_38 = uVar5;
    local_30 = lVar6;
    lVar11 = FUN_00d1eddc(param_3,**(undefined8 **)(*plVar10 + 0x10),plVar10,&local_38,2,&local_20);
    lVar9 = FUN_00f0cba0(lVar9);
    if (*(char *)(lVar9 + 0x10) != '\0') {
      return lVar11;
    }
    *(ushort *)(lVar11 + 0x12) =
         *(ushort *)(lVar11 + 0x12) & 3 | (*(ushort *)(lVar9 + 0x12) >> 4 & 0x3ff) << 2 |
         *(ushort *)(lVar11 + 0x12) & 0x8000;
  }
  return lVar11;
}

