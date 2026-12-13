// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00a4f330。
// rea decompile_all
// name: FUN_0092ea70
// address: 0x92ea70
// body: available
// range: 0x92ea70-0x92ece7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092ea70(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  plVar9 = *(long **)(param_2 + 0x20);
  local_20 = *(long *)(param_2 + 0x40);
  lVar16 = *plVar9;
  uVar15 = plVar9[1];
  uVar3 = *(uint *)(plVar9 + 1);
  lVar1 = plVar9[5];
  lVar2 = plVar9[6];
  lVar14 = plVar9[10];
  uVar17 = plVar9[0xb];
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  plVar9 = (long *)*param_1;
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  lVar11 = (ulong)uVar3 * 0x10;
  lVar10 = *(long *)(lVar16 + 0x28);
  uVar5 = *(undefined1 *)(lVar10 + lVar11);
  pcVar13 = *(code **)(*plVar9 + 0x118);
  uVar12 = *(undefined8 *)(lVar10 + lVar11 + 8);
  uVar8 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  local_10 = (*pcVar13)(plVar9,uVar8,*(undefined8 *)(param_1[1] + 0x30),uVar5,uVar12);
  uVar12 = local_10._8_8_;
  uVar8 = local_10._0_8_;
  cVar6 = local_10[0];
  lVar11 = *param_1;
  if (cVar6 == '\0') {
    cVar6 = FUN_00b44b3c(local_10);
    cVar7 = FUN_00b44abc(local_10);
    if (cVar6 == '\0') goto LAB_0092eb88;
  }
  else {
    cVar7 = (byte)(cVar6 + 0xa6U) < 0x1d || (byte)(cVar6 - 8U) < 6;
    if (0x68 < (byte)(cVar6 - 0xeU)) {
LAB_0092eb88:
      if (cVar7 == '\0') {
        iVar4 = *(int *)(lVar11 + 0x34);
      }
      else {
        iVar4 = *(int *)(lVar11 + 0x38);
      }
      goto joined_r0x0092ec7c;
    }
  }
  iVar4 = *(int *)(lVar11 + 0x3c);
joined_r0x0092ec7c:
  if (iVar4 == 1) {
    auVar18 = FUN_007e06b4(param_1[1],lVar14,uVar17,&local_20,uVar8,uVar12);
    lVar14 = auVar18._0_8_;
    uVar17 = uVar17 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
  }
  else if (iVar4 == 2) {
    auVar18 = FUN_007e0588(param_1[1],lVar14,uVar17,&local_20,uVar8);
    lVar14 = auVar18._0_8_;
    uVar17 = uVar17 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
  }
  else if (iVar4 == 0) {
    auVar18 = FUN_007e045c(param_1[1],lVar14,uVar17,&local_20,uVar8);
    lVar14 = auVar18._0_8_;
    uVar17 = uVar17 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
  }
  auVar18._0_8_ =
       FUN_007dc1c8(param_1[1],param_2,lVar16,uVar15 & 0xffffffff00000000 | (ulong)uVar3,lVar1,lVar2
                    ,lVar14,uVar17);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  auVar18._8_8_ = 0;
  return auVar18;
}

