// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002fdd60
// address: 0x2fdd60
// body: available
// range: 0x2fdd60-0x2fe083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002fdd60(long param_1,uint param_2,uint *param_3,undefined8 *param_4)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  uint uVar13;
  
  if (param_2 == 0) {
    uVar5 = *(ulong *)*param_4;
    uVar4 = uVar5 & 0xffffffffffffffc0 | 3;
    *(ulong *)*param_4 = uVar4;
    uVar6 = *(ulong *)*param_4;
    uVar3 = uVar6 & 0xffffffffffffff | (ulong)*(byte *)(param_1 + 0x5c8) << 0x38;
    *(ulong *)*param_4 = uVar3;
    return uVar6 != uVar3 || uVar5 != uVar4;
  }
  uVar3 = (ulong)param_2 * (ulong)*(uint *)(param_1 + 0x5c4);
  if (0xffffffff < uVar3) {
    uVar4 = *(ulong *)*param_4;
    uVar3 = uVar4 & 0xffffffffffffffc0 | 2;
    *(ulong *)*param_4 = uVar3;
    uVar6 = *(ulong *)*param_4;
    uVar5 = uVar6 | 0x1f00000000000000;
    *(ulong *)*param_4 = uVar5;
    return uVar6 != uVar5 || uVar4 != uVar3;
  }
  if (uVar3 == 0) {
    if ((*param_3 & 1) == 0) {
      puVar11 = (ulong *)*param_4;
    }
    else {
      FUN_00361660(param_1 + 0x848,*param_3,1);
      bVar2 = *(byte *)(param_1 + 0x5c9);
      *(byte *)(param_1 + 0x5c9) = bVar2 + 1;
      *param_3 = (uint)bVar2;
      puVar11 = (ulong *)FUN_00361640(param_1 + 0x848);
      *param_4 = puVar11;
    }
    uVar4 = 0x1e00000000000000;
  }
  else {
    uVar13 = (uint)uVar3;
    if ((uVar13 - 1 & uVar13) == 0) {
      uVar6 = *(ulong *)*param_4;
      uVar4 = uVar6 & 0xffffffffffffffc0 | 2;
      *(ulong *)*param_4 = uVar4;
      uVar5 = *(ulong *)*param_4;
      uVar3 = ((ulong)~(uint)LZCOUNT(uVar13) & 0x1f) << 0x38 | uVar5 & 0xe0ffffffffffffff;
      *(ulong *)*param_4 = uVar3;
      return uVar5 != uVar3 || uVar6 != uVar4;
    }
    if ((*param_3 & 1) == 0) {
      puVar11 = (ulong *)*param_4;
    }
    else {
      FUN_00361660(param_1 + 0x848,*param_3,1);
      bVar2 = *(byte *)(param_1 + 0x5c9);
      *(byte *)(param_1 + 0x5c9) = bVar2 + 1;
      *param_3 = (uint)bVar2;
      puVar11 = (ulong *)FUN_00361640(param_1 + 0x848);
      *param_4 = puVar11;
    }
    iVar8 = (int)LZCOUNT(uVar13);
    if (uVar13 != 1 << (ulong)(0x1fU - iVar8 & 0x1f)) {
      uVar7 = uVar3 >> 1 & 0x7fffffff;
      uVar5 = (1L << ((ulong)(0x3f - iVar8) & 0x3f)) + uVar7;
      uVar4 = (ulong)(0x1fU - iVar8) << 0x38;
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar5 / uVar3;
      }
      iVar8 = (int)uVar6 + -0x80000000;
      uVar3 = (ulong)(uVar7 < uVar5 - uVar6 * uVar3) << 0x3d;
      goto LAB_002fde60;
    }
    uVar4 = ((ulong)(0x1e - iVar8) & 0x1f) << 0x38;
  }
  uVar3 = 0;
  iVar8 = 0;
LAB_002fde60:
  uVar12 = *puVar11;
  uVar9 = uVar12 & 0xffffffffffffffc0 | 4;
  *puVar11 = uVar9;
  uVar5 = *(ulong *)*param_4;
  uVar4 = uVar4 | uVar5 & 0xe0ffffffffffffff;
  *(ulong *)*param_4 = uVar4;
  uVar6 = *(ulong *)*param_4;
  uVar3 = uVar3 | uVar6 & 0xdfffffffffffffff;
  *(ulong *)*param_4 = uVar3;
  puVar11 = (ulong *)FUN_00361640(param_1 + 0x848,*param_3 + 1);
  uVar10 = *puVar11;
  uVar13 = *(uint *)((long)puVar11 + 0xc);
  *(uint *)((long)puVar11 + 0xc) = param_2;
  uVar7 = uVar10 & 0xffffffffffffffc0 | 0x20;
  *puVar11 = uVar7;
  iVar1 = *(int *)((long)puVar11 + 4);
  *(int *)((long)puVar11 + 4) = iVar8;
  FUN_00361660(param_1 + 0x848,*param_3 + 1,(param_2 != uVar13 || uVar10 != uVar7) || iVar1 != iVar8
              );
  *(char *)(param_1 + 0x5c9) = *(char *)(param_1 + 0x5c9) + '\x01';
  return uVar12 != uVar9 || (uVar5 != uVar4 || uVar6 != uVar3);
}

