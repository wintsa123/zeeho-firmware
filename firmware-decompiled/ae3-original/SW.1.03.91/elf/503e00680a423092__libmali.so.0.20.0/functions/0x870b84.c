// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007ca5e8。
// rea decompile_all
// name: FUN_00870b84
// address: 0x870b84
// body: available
// range: 0x870b84-0x870dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00870b84(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  ulong local_18;
  long local_10;
  ulong local_8;
  
  plVar12 = *(long **)(param_1 + 0x20);
  local_30 = *(long *)(param_1 + 0x40);
  local_40 = **(undefined1 **)(param_1 + 0x28);
  local_38 = *(undefined8 *)(*(undefined1 **)(param_1 + 0x28) + 8);
  lVar14 = *plVar12;
  uVar13 = plVar12[1];
  uVar1 = *(uint *)(plVar12 + 1);
  uVar15 = plVar12[6];
  lVar16 = plVar12[5];
  uVar2 = *(uint *)(plVar12 + 6);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_1 + 0x3c);
  uVar15 = uVar15 & 0xffffffff00000000 | (ulong)uVar2;
  uVar4 = *(ushort *)(param_1 + 0x18);
  lVar10 = FUN_007ca5e8(lVar16,uVar15,0);
  uVar13 = uVar13 & 0xffffffff00000000 | (ulong)uVar1;
  auVar5._8_8_ = uVar13;
  auVar5._0_8_ = lVar14;
  auVar17._8_8_ = uVar13;
  auVar17._0_8_ = lVar14;
  local_20 = lVar14;
  local_18 = uVar13;
  local_10 = lVar16;
  local_8 = uVar15;
  cVar7 = FUN_007c8b44(param_2,uVar4,&local_20,2);
  if (cVar7 != '\0') {
    local_20 = 0;
    local_18 = local_18 & 0xffffffff00000000;
    auVar17 = FUN_007d7788(param_2,0x31,&local_20,CONCAT71(uStack_3f,local_40),local_38);
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
    goto LAB_00870cc4;
  }
  if (*(short *)(lVar14 + 0x18) != 0x31) {
    lVar11 = FUN_007ca5e8(lVar14,uVar13,0);
    if (lVar11 != 0) {
      lVar11 = *(long *)(lVar11 + 0x50);
      uVar3 = *(uint *)(lVar11 + 0x20);
      if (uVar3 < 0x41) {
        bVar6 = *(long *)(lVar11 + 0x18) == 0;
      }
      else {
        uVar9 = FUN_00fd9f6c(lVar11 + 0x18);
        bVar6 = uVar3 == uVar9;
      }
      if (bVar6) goto LAB_00870cc4;
    }
    bVar6 = uVar4 - 0x38 < 2;
    if ((lVar16 == lVar14) && (uVar1 == uVar2)) {
      auVar17 = FUN_007e2ee4(param_2,bVar6,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
      goto LAB_00870cc4;
    }
    if (lVar10 == 0) {
LAB_00870d24:
      cVar7 = FUN_0062f260(&local_40);
      if (cVar7 != '\x02') {
        auVar17 = ZEXT816(0);
        goto LAB_00870cc4;
      }
    }
    else {
      lVar14 = *(long *)(lVar10 + 0x50);
      uVar1 = *(uint *)(lVar14 + 0x20);
      if (uVar1 < 0x41) {
        if (*(long *)(lVar14 + 0x18) != 1) goto LAB_00870d24;
      }
      else {
        iVar8 = FUN_00fd9f6c(lVar14 + 0x18);
        if (iVar8 != uVar1 - 1) goto LAB_00870d24;
      }
    }
    auVar17 = auVar5;
    if (bVar6) goto LAB_00870cc4;
  }
  auVar17 = FUN_007e2ee4(param_2,0,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
LAB_00870cc4:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar17;
}

