// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004a16a0
// address: 0x4a16a0
// body: available
// range: 0x4a16a0-0x4a18c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004a16a0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
            long param_6)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar11 = (param_5 & 0xffffffff) * 0x20;
  lVar9 = param_2 + lVar11;
  lVar12 = *(long *)(lVar9 + 0x18);
  lVar11 = *(long *)(param_2 + lVar11);
  uVar10 = *(undefined8 *)(lVar9 + 8);
  uVar1 = *(undefined8 *)(lVar9 + 0x10);
  if (lVar12 != 0) {
    uVar3 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
    uVar4 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
    if (uVar3 < uVar4) {
LAB_004a1704:
      uVar5 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
      uVar5 = FUN_0050b380(*(undefined4 *)(lVar12 + 0x44),uVar5);
      cVar2 = FUN_004cb680(*(undefined4 *)(lVar12 + 0x48));
      if (cVar2 == '\0') {
        lVar9 = FUN_004d1660(param_1,*(undefined8 *)(param_6 + 0x50),*(undefined4 *)(lVar12 + 0x48),
                             uVar5,lVar11);
      }
      else {
        lVar9 = FUN_004d3300(param_1,*(undefined8 *)(param_6 + 0x50),*(undefined4 *)(lVar12 + 0x48),
                             uVar5,*(undefined4 *)(lVar12 + 0x98),lVar11);
      }
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004b2b80(param_1,lVar9);
      if (lVar9 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1400(param_1,*(undefined8 *)(param_6 + 0x50),*(undefined4 *)(param_6 + 0x44),
                           uVar10,uVar1,lVar9);
      goto joined_r0x004a181c;
    }
    iVar6 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
    if ((iVar6 != 0) && (iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44)), iVar6 == 0)) {
      uVar5 = *(undefined4 *)(lVar12 + 0x44);
      uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
      FUN_0050b380(uVar5,uVar8);
      uVar3 = FUN_0050b4e0();
      if (uVar3 < 0x11) goto LAB_004a1704;
    }
  }
  iVar6 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
  iVar7 = FUN_0050b4a0(*(undefined4 *)(param_6 + 0x44));
  if (iVar6 == iVar7) {
    FUN_004ce5e0(&local_10,param_3,param_4,param_5 & 0xffffffff);
    cVar2 = FUN_004ce920(uVar10,uVar1,local_10,uStack_8);
    if (cVar2 == '\0') goto LAB_004a17cc;
  }
  else {
LAB_004a17cc:
    uVar5 = *(undefined4 *)(lVar11 + 0x44);
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_6 + 0x44));
    uVar5 = FUN_0050b380(uVar5,uVar8);
    lVar11 = FUN_004d1400(param_1,*(undefined8 *)(param_6 + 0x50),uVar5,uVar10,uVar1,lVar11);
    if (lVar11 == 0) {
      return 0;
    }
  }
  lVar9 = FUN_004a0f20(lVar11,lVar12,param_6,param_1);
joined_r0x004a181c:
  if (lVar9 == 0) {
    return 0;
  }
  uVar10 = FUN_004b2b80(param_1,lVar9);
  return uVar10;
}

