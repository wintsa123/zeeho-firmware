// 功能：功能未能确认；根据 iVar3 分派处理分支。
// rea decompile_all
// name: FUN_0097e44c
// address: 0x97e44c
// body: available
// range: 0x97e44c-0x97e5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097e44c(ulong *param_1,long *param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  ulong *puVar7;
  long lVar8;
  size_t __size;
  ulong unaff_x26;
  uint uVar9;
  
  iVar1 = *param_3;
  iVar4 = param_3[1];
  iVar3 = iVar1 + -1;
  uVar2 = *(undefined2 *)((long)param_3 + 6);
  switch(iVar3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    unaff_x26 = *(ulong *)(param_3 + 2);
  }
  lVar8 = *param_2;
  lVar5 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
  param_2[10] = param_2[10] + 0x18;
  if ((ulong)(param_2[1] - lVar8) < lVar5 + 0x18U) {
    uVar9 = *(uint *)(param_2 + 3);
    __size = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar6 = malloc(__size);
    if (pvVar6 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_2 + 3);
    }
    if (*(uint *)((long)param_2 + 0x1c) <= uVar9) {
      FUN_00ffe354(param_2 + 2,param_2 + 4,0,8);
      uVar9 = *(uint *)(param_2 + 3);
    }
    puVar7 = (ulong *)((long)pvVar6 + 0xfU & 0xfffffffffffffff0);
    *(void **)(param_2[2] + (ulong)uVar9 * 8) = pvVar6;
    *param_2 = (long)(puVar7 + 3);
    param_2[1] = (long)pvVar6 + __size;
    *(int *)(param_2 + 3) = (int)param_2[3] + 1;
  }
  else {
    puVar7 = (ulong *)(lVar8 + lVar5);
    *param_2 = (long)(puVar7 + 3);
  }
  *puVar7 = (ulong)puVar7 & 0xfffffffffffffffb | 4;
  *(int *)(puVar7 + 1) = iVar1;
  *(short *)((long)puVar7 + 0xc) = (short)iVar4;
  *(undefined2 *)((long)puVar7 + 0xe) = uVar2;
  switch(iVar3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    puVar7[2] = unaff_x26;
  }
  if ((ulong *)*param_1 != (ulong *)0x0) {
    *puVar7 = *(ulong *)*param_1;
    *(ulong *)*param_1 = (ulong)puVar7 & 0xfffffffffffffffb;
  }
  *param_1 = (ulong)puVar7;
  return;
}

