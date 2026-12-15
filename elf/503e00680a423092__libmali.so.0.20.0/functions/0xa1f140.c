// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00a1f140
// address: 0xa1f140
// body: available
// range: 0xa1f140-0xa1f3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa1f2b8 to 0x1002ae4 FUN_01002ae4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1f140(long param_1,long param_2,int param_3,ulong *param_4,byte param_5,uint *param_6)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  size_t __size;
  undefined8 *__ptr;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined4 uVar13;
  
  if (param_5 != 0) {
    *param_4 = *param_4 +
               *(long *)(*(long *)(param_2 + 8) +
                         (ulong)(uint)(param_3 + *(int *)(param_2 + 0x20)) * 0x28 + 8);
  }
  uVar2 = *(uint *)(*(long *)(param_2 + 8) +
                    (ulong)(uint)(param_3 + *(int *)(param_2 + 0x20)) * 0x28 + 0x10);
  uVar12 = uVar2;
  if (uVar2 < *param_6) {
    uVar12 = *param_6;
  }
  *param_6 = uVar12;
  uVar10 = (ulong)uVar2;
  lVar3 = 0;
  if (uVar10 != 0) {
    lVar3 = (long)(uVar10 + *param_4 + -1) / (long)uVar10;
  }
  *param_4 = uVar10 * lVar3;
  lVar3 = (-(ulong)param_5 ^ uVar10 * lVar3) + (ulong)param_5;
  *(long *)(*(long *)(param_1 + 0x70) + (long)param_3 * 8) = lVar3;
  uVar12 = *(uint *)(param_2 + 0x80);
  if (uVar12 < *(uint *)(param_2 + 0x84)) {
    puVar8 = *(undefined8 **)(param_2 + 0x78);
    lVar11 = (ulong)uVar12 << 4;
  }
  else {
    uVar10 = (ulong)*(uint *)(param_2 + 0x84) + 2;
    uVar9 = uVar10 | uVar10 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar10 = (uVar9 | uVar9 >> 0x10 | uVar10 >> 0x20) + 1;
    if (uVar10 < 0x100000000) {
      __size = uVar10 * 0x10;
      uVar13 = (undefined4)uVar10;
    }
    else {
      uVar13 = 0xffffffff;
      __size = 0xffffffff0;
    }
    puVar8 = malloc(__size);
    if (puVar8 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar12 = *(uint *)(param_2 + 0x80);
    }
    __ptr = *(undefined8 **)(param_2 + 0x78);
    lVar11 = (ulong)uVar12 * 0x10;
    puVar7 = puVar8;
    for (puVar6 = __ptr; puVar6 != __ptr + (ulong)uVar12 * 2; puVar6 = puVar6 + 2) {
      if (puVar7 != (undefined8 *)0x0) {
        uVar1 = puVar6[1];
        *puVar7 = *puVar6;
        puVar7[1] = uVar1;
      }
      puVar7 = puVar7 + 2;
    }
    if (__ptr != (undefined8 *)(param_2 + 0x88)) {
      free(__ptr);
      uVar12 = *(uint *)(param_2 + 0x80);
      lVar11 = (ulong)uVar12 << 4;
    }
    *(undefined8 **)(param_2 + 0x78) = puVar8;
    *(undefined4 *)(param_2 + 0x84) = uVar13;
  }
  if ((long)puVar8 + lVar11 != 0) {
    *(int *)((long)puVar8 + lVar11) = param_3;
    *(long *)((long)puVar8 + lVar11 + 8) = lVar3;
    uVar12 = *(uint *)(param_2 + 0x80);
  }
  *(uint *)(param_2 + 0x80) = uVar12 + 1;
  *(undefined1 *)
   (*(long *)(param_2 + 8) + (ulong)(uint)(param_3 + *(int *)(param_2 + 0x20)) * 0x28 + 0x20) = 1;
  if (param_5 == 0) {
    *param_4 = *param_4 +
               *(long *)(*(long *)(param_2 + 8) +
                         (ulong)(uint)(param_3 + *(int *)(param_2 + 0x20)) * 0x28 + 8);
  }
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x13badd8,0x10);
    if (bVar5) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013badd8 = DAT_013badd8 + 1;
    }
  } while (cVar4 != '\0');
  if (DAT_013baddc == '\0') {
    FUN_01002ae4();
    return;
  }
  return;
}

