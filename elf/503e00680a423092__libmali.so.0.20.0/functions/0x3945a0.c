// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_003945a0
// address: 0x3945a0
// body: available
// range: 0x3945a0-0x39471b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003945a0(long param_1,ulong *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  short sVar10;
  int *piVar11;
  undefined8 *puVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  ulong local_8;
  
  piVar11 = (int *)&DAT_00000008;
  puVar12 = *(undefined8 **)(param_1 + 0x30);
  lVar15 = *(long *)(param_1 + 0x20);
  uVar13 = *(ulong *)(param_1 + 0x18);
  if (puVar12 != (undefined8 *)0x0) {
    piVar11 = (int *)(puVar12 + 1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = *piVar11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  local_8 = puVar12[10];
  uVar14 = (uint)(local_8 >> 0x17) & 0xf;
  uVar8 = FUN_00395c60(&local_8,0);
  uVar2 = *(undefined4 *)(puVar12 + 0xb);
  uVar3 = *(undefined4 *)((long)puVar12 + 0x5c);
  if (param_3 == 0xffffffff) {
    iVar7 = (int)*(undefined8 *)(param_1 + 0x10);
    sVar10 = (short)*(undefined8 *)(param_1 + 0x10) + -1;
  }
  else {
    sVar10 = 0;
    iVar7 = 1;
    uVar13 = uVar13 + (ulong)param_3 * lVar15;
  }
  iVar6 = (int)lVar15;
  do {
    iVar1 = *piVar11;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
    if (bVar5) {
      *piVar11 = iVar1 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar1 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar12)(puVar12);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar9 = *param_2;
  if (uVar14 == 1) {
    uVar9 = uVar9 & 0xffffffffffffffc0 | 6;
  }
  else if (uVar14 == 2) {
    uVar9 = uVar9 & 0xffffffffffffffc0 | 5;
  }
  *(int *)((long)param_2 + 0xc) = iVar7 * iVar6;
  param_2[2] = param_2[2] & 0xffffffffffffffc0 | 0x20;
  *param_2 = uVar9 & 0xff0000000000003f | uVar13 & 0xffffffffffffc0;
  *(short *)((long)param_2 + 0x16) = sVar10;
  *(int *)(param_2 + 1) = (int)((uVar8 & 0xffffffff) >> 3);
  *(short *)((long)param_2 + 0x12) = (short)uVar2 + -1;
  *(short *)((long)param_2 + 0x14) = (short)uVar3 + -1;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(puVar12 + 0x17);
  *(int *)((long)param_2 + 0x1c) = iVar6;
  return;
}

