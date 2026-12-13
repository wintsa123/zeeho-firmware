// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00ec6a40
// address: 0xec6a40
// body: available
// range: 0xec6a40-0xec6cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec6a40(undefined8 *param_1,long param_2,byte param_3,int param_4,undefined8 param_5,
                 long param_6,undefined4 *param_7)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  uint uVar9;
  void *pvVar10;
  undefined1 auVar11 [16];
  
  if (param_4 == -1) {
    if (param_6 == 0) {
      param_4 = 0;
    }
    else {
      lVar7 = FUN_00efe4a4(param_6);
      param_4 = *(int *)(lVar7 + 0xc);
    }
  }
  uVar6 = FUN_00f09308(param_2,param_4);
  FUN_00f0beb0(param_1,uVar6,0);
  param_1[3] = param_2;
  bVar1 = *(byte *)((long)param_1 + 0x21) & 0x80;
  *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) & 0xf0000000;
  *(byte *)((long)param_1 + 0x21) = bVar1;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  param_1[5] = 0;
  *(byte *)(param_1 + 4) = param_3 & 0xf;
  if (((param_3 & 0xf) + 9 & 0xf) < 2) {
    *(byte *)((long)param_1 + 0x21) = bVar1 | 0x40;
  }
  FUN_00f115ec(param_1,param_5,0);
  param_1[6] = 0;
  param_1[7] = 0;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0x7fff;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[9] = param_1 + 9;
  param_1[10] = param_1 + 9;
  iVar4 = *(int *)(param_2 + 0xc);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = (ulong)(iVar4 - 1);
  if (*(char *)(param_7 + 1) == '\0') {
    auVar11 = FUN_00f0c9c8(param_1);
    if ((auVar11._8_8_ < 5) || (iVar4 = memcmp(auVar11._0_8_,"llvm.",5), iVar4 != 0)) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) & 0xdf;
      uVar9 = *(uint *)(param_1 + 4) >> 0xf & 0x7f;
    }
    else {
      *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) | 0x20;
      uVar5 = FUN_00ec56d4(auVar11._0_8_,auVar11._8_8_,0);
      *(undefined4 *)((long)param_1 + 0x24) = uVar5;
      uVar9 = *(uint *)(param_1 + 4) >> 0xf & 0x7f;
    }
  }
  else {
    uVar9 = 0;
    *(undefined4 *)((long)param_1 + 0x24) = *param_7;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0x7fff | uVar9 << 0xf;
  cVar3 = FUN_00edb2b0(*(undefined8 *)*param_1);
  if (cVar3 == '\0') {
    pvVar8 = operator_new(0x28);
    FUN_01005420(pvVar8,0,0x10);
    *(undefined4 *)((long)pvVar8 + 0x20) = 0;
    pvVar10 = (void *)param_1[0xd];
    param_1[0xd] = pvVar8;
    if (pvVar10 != (void *)0x0) {
      FUN_00f118a8(pvVar10);
      operator_delete(pvVar10);
    }
  }
  if (*(int *)(param_2 + 0xc) != 1) {
    *(undefined2 *)((long)param_1 + 0x12) = 1;
  }
  if (param_6 != 0) {
    param_1[5] = param_6;
    if (((*(byte *)((long)param_1 + 0x17) >> 5 & 1) != 0) && (*(long *)(param_6 + 0x60) != 0)) {
      FUN_00f11d08(*(long *)(param_6 + 0x60),param_1);
    }
    lVar7 = *(long *)(param_6 + 0x18);
    param_1[7] = lVar7;
    param_1[8] = param_6 + 0x18;
    *(undefined8 **)(lVar7 + 8) = param_1 + 7;
    *(undefined8 **)(param_6 + 0x18) = param_1 + 7;
  }
  auVar11 = FUN_00f0c9c8(param_1);
  bVar2 = false;
  if (4 < auVar11._8_8_) {
    iVar4 = memcmp(auVar11._0_8_,"llvm.",5);
    bVar2 = iVar4 == 0;
  }
  *(byte *)((long)param_1 + 0x21) =
       *(byte *)((long)param_1 + 0x21) & 0xc0 | *(byte *)((long)param_1 + 0x21) & 0x1f | bVar2 << 5;
  if (*(int *)((long)param_1 + 0x24) != 0) {
    uVar6 = FUN_00ec6164(*(undefined8 *)*param_1);
    param_1[0xe] = uVar6;
  }
  return;
}

