// 功能：功能未能确认；可见计算前导零位数、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0033fb20
// address: 0x33fb20
// body: available
// range: 0x33fb20-0x33fd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0033fb20(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  
  lVar12 = param_1[0xa0];
  if ((lVar12 == 0) &&
     ((iVar6 = FUN_0033d820(), iVar6 != 0 || (lVar12 = param_1[0xa0], lVar12 == 0)))) {
    return 2;
  }
  puVar11 = *(undefined8 **)(lVar12 + 0x70);
  if (puVar11 == (undefined8 *)0x0) {
    puVar11 = (undefined8 *)FUN_0033dc40(param_1,param_4);
    *(undefined8 **)(lVar12 + 0x70) = puVar11;
    if (puVar11 == (undefined8 *)0x0) {
      return 2;
    }
    goto LAB_0033fc60;
  }
  bVar2 = *(byte *)((long)param_1 + 0x661);
  bVar3 = *(byte *)(param_1 + 0xcc);
  lVar7 = FUN_003aec00(*param_1);
  if ((bVar3 < (bVar2 ^ 1)) && (*(byte *)(lVar7 + 0x94) < 0x24)) {
    iVar6 = (int)((((ulong)*(uint *)(param_1 + 0xa6) *
                    param_1[(ulong)*(uint *)(param_1 + 0xb6) + 0xae] + 0x11) / 0x12) * 0x200 + 0xfff
                 >> 0xc);
    if (1 < iVar6 + 0x20U) {
      uVar8 = 1L << ((ulong)(0x20 - (int)LZCOUNT(iVar6 + 0x1f)) & 0x3f);
      if (uVar8 < 0xe6) {
        uVar10 = 0x100;
      }
      else {
        uVar10 = 0x800;
        if (((0x732 < uVar8) && (uVar10 = 0x2000, 0x1ccb < uVar8)) &&
           (uVar10 = 0x4000, 0x3998 < uVar8)) {
          uVar10 = 0x8000;
        }
      }
      goto LAB_0033fc14;
    }
    if (0xff < *(uint *)((long)puVar11 + 0x1c)) goto LAB_0033fc60;
  }
  else {
    uVar10 = 0x8000;
LAB_0033fc14:
    if (uVar10 <= *(uint *)((long)puVar11 + 0x1c)) goto LAB_0033fc60;
  }
  piVar1 = (int *)(puVar11 + 1);
  do {
    iVar6 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar6 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar11)(puVar11);
    uVar9 = FUN_0033dc40(param_1,param_4);
    *(undefined8 *)(lVar12 + 0x70) = uVar9;
  }
  else {
    uVar9 = FUN_0033dc40(param_1,param_4);
    *(undefined8 *)(lVar12 + 0x70) = uVar9;
  }
LAB_0033fc60:
  FUN_0034d1e0(puVar11,param_2,*(undefined4 *)(param_1 + 0xaa),param_3);
  return 0;
}

