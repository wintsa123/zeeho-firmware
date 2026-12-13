// 功能：功能未能确认；函数体调用了 FUN_007a21f8、FUN_00c11a44。
// rea decompile_all
// name: FUN_00c13cc4
// address: 0xc13cc4
// body: available
// range: 0xc13cc4-0xc13fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c13cc4(long param_1,long param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  iVar2 = *(byte *)(param_2 + 0x10) - 0x18;
  if (*(char *)(param_3 + 0x10) != 'P') {
    return 0;
  }
  if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
    plVar11 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
    lVar13 = *plVar11;
  }
  else {
    plVar11 = *(long **)(param_3 + -8);
    lVar13 = *plVar11;
  }
  if (lVar13 == 0) {
    return 0;
  }
  lVar12 = plVar11[3];
  if (lVar12 == 0) {
    return 0;
  }
  lVar6 = FUN_007a21f8(param_3,2);
  if (lVar6 == 0) {
    return 0;
  }
  if (*(char *)(param_4 + 0x10) != 'P') {
    return 0;
  }
  lVar7 = FUN_00c11a44(param_4);
  if (lVar13 != lVar7) {
    return 0;
  }
  lVar7 = FUN_00c11a14(param_4);
  if (lVar7 == 0) {
    return 0;
  }
  lVar8 = FUN_007a21f8(param_4,2);
  if (lVar8 == 0) {
    return 0;
  }
  if (*(long *)(param_3 + 8) == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if ((*(long *)(*(long *)(param_3 + 8) + 8) == 0) && (*(long *)(param_4 + 8) != 0)) {
      bVar3 = *(long *)(*(long *)(param_4 + 8) + 8) == 0;
    }
  }
  lVar14 = *(long *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(lVar14 + 0x28);
  uVar16 = *(undefined8 *)(lVar14 + 0x20);
  cVar4 = FUN_006983d4(param_2);
  if (cVar4 != '\0') {
    uVar5 = FUN_00ecdfec(param_2);
    *(undefined4 *)(lVar14 + 0x28) = uVar5;
  }
  uStack_8 = *(undefined8 *)(param_1 + 0x70);
  local_30 = *(undefined8 *)(param_1 + 0x48);
  uStack_28 = *(undefined8 *)(param_1 + 0x50);
  local_20 = *(undefined8 *)(param_1 + 0x58);
  uStack_18 = *(undefined8 *)(param_1 + 0x60);
  local_10 = param_2;
  lVar9 = FUN_00da53e0(iVar2,lVar6,lVar8,&local_30);
  uStack_8 = *(undefined8 *)(param_1 + 0x70);
  local_30 = *(undefined8 *)(param_1 + 0x48);
  uStack_28 = *(undefined8 *)(param_1 + 0x50);
  local_20 = *(undefined8 *)(param_1 + 0x58);
  uStack_18 = *(undefined8 *)(param_1 + 0x60);
  local_10 = param_2;
  lVar10 = FUN_00da53e0(iVar2,lVar12,lVar7,&local_30);
  if (lVar10 == 0) {
    if ((lVar9 != 0) && (bVar3)) {
      uVar15 = *(undefined8 *)(param_1 + 0x10);
      local_38 = 1;
      local_37 = 1;
      lVar10 = FUN_00c13614(uVar15,iVar2,lVar12,lVar7,auStack_48,0);
LAB_00c13f04:
      local_20 = CONCAT62(local_20._2_6_,0x101);
      lVar13 = FUN_00c12a1c(uVar15,lVar13,lVar10,lVar9,&local_30);
      goto LAB_00c13f1c;
    }
  }
  else {
    if (lVar9 != 0) {
      local_20 = CONCAT62(local_20._2_6_,0x101);
      lVar13 = FUN_00c12a1c(*(undefined8 *)(param_1 + 0x10),lVar13,lVar10,lVar9,&local_30);
LAB_00c13f1c:
      if (lVar13 != 0) {
        FUN_00f11628(lVar13,param_2);
      }
      goto LAB_00c13e80;
    }
    if (bVar3) {
      uVar15 = *(undefined8 *)(param_1 + 0x10);
      local_38 = 1;
      local_37 = 1;
      lVar9 = FUN_00c13614(uVar15,iVar2,lVar6,lVar8,auStack_48,0);
      goto LAB_00c13f04;
    }
  }
  lVar13 = 0;
LAB_00c13e80:
  *(undefined4 *)(lVar14 + 0x28) = uVar1;
  *(undefined8 *)(lVar14 + 0x20) = uVar16;
  return lVar13;
}

