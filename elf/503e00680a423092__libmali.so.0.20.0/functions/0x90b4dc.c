// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090b4dc
// address: 0x90b4dc
// body: available
// range: 0x90b4dc-0x90b76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090b4dc(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [12];
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [16];
  long local_150;
  undefined4 local_148;
  char local_140;
  undefined7 uStack_13f;
  undefined8 local_138;
  char local_130;
  undefined7 uStack_12f;
  undefined8 local_128;
  long local_120;
  undefined4 local_118;
  undefined8 *local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100 [32];
  
  local_150 = *(long *)(param_2 + 0x40);
  if (local_150 != 0) {
    FUN_00ef4498(&local_150,local_150,2);
  }
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  local_138 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_140 = **(char **)(param_2 + 0x28);
  lVar7 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  lVar8 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  uVar4 = *(undefined1 *)(lVar8 + lVar7);
  uVar12 = *(undefined8 *)(lVar8 + lVar7 + 8);
  if (local_140 == '\0') {
    iVar5 = FUN_00b44b50();
  }
  else {
    iVar5 = FUN_005c80c4(&local_140);
  }
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_13f,local_140)
               ,local_138);
  local_130 = (char)local_108;
  local_128 = local_100[0];
  if ((char)local_108 == '\0') {
    iVar6 = FUN_00b44b50(&local_130);
  }
  else {
    iVar6 = FUN_005c80c4(&local_130);
  }
  puVar11 = *(undefined8 **)(param_2 + 0x20);
  local_110 = local_100;
  puVar1 = puVar11 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  local_108 = 0;
  lVar7 = ((long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
  local_104 = 0x10;
  if (lVar7 < 0x11) {
    lVar8 = 0;
  }
  else {
    FUN_00ffe354(&local_110,local_110,lVar7,0x10);
    lVar8 = (ulong)local_108 << 4;
  }
  puVar2 = (undefined8 *)((long)local_110 + lVar8);
  for (; puVar11 != puVar1; puVar11 = puVar11 + 5) {
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = puVar11[1];
      *puVar2 = *puVar11;
      puVar2[1] = uVar3;
    }
    puVar2 = puVar2 + 2;
  }
  local_108 = local_108 + (int)lVar7;
  local_120 = 0;
  uVar13 = (ulong)(uint)(iVar6 - iVar5);
  local_118 = 0;
  auVar14 = FUN_007d7788(param_1[1],0x31,&local_120,uVar4,uVar12);
  if (local_120 != 0) {
    FUN_00ef1b74(&local_120);
  }
  uVar9 = (ulong)local_108;
  if (local_104 - uVar9 < uVar13) {
    FUN_00ffe354(&local_110,local_100,uVar13 + uVar9);
    uVar9 = (ulong)local_108;
  }
  pauVar10 = (undefined1 (*) [12])(local_110 + uVar9 * 2);
  if (iVar6 - iVar5 != 0) {
    uVar9 = uVar13;
    do {
      uVar9 = uVar9 - 1;
      if (pauVar10 != (undefined1 (*) [12])0x0) {
        *pauVar10 = auVar14;
      }
      pauVar10 = (undefined1 (*) [12])(pauVar10[1] + 4);
    } while (uVar9 != 0);
    uVar9 = (ulong)local_108;
  }
  local_108 = (uint)(uVar9 + uVar13);
  auVar15 = FUN_007e1d48(param_1[1],0x74,&local_150,CONCAT71(uStack_12f,local_130),local_128,
                         local_110,uVar9 + uVar13 & 0xffffffff,0);
  if (local_110 != local_100) {
    free(local_110);
  }
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar15;
}

