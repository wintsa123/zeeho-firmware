// 功能：功能未能确认；检查 uVar5 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0067a058
// address: 0x67a058
// body: available
// range: 0x67a058-0x67a1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067a058(undefined8 *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *__s;
  ulong uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  long *plVar8;
  size_t __size;
  
  param_1[1] = param_3;
  *param_1 = &PTR_FUN_01363d80;
  param_1[2] = param_2;
  plVar8 = *(long **)(*(long *)(param_3 + 0x38) + 0x28);
  pcVar6 = *(code **)(**(long **)(*plVar8 + 0x10) + 0x70);
  if (pcVar6 == (code *)&LAB_005bb30c) {
    param_1[3] = 0;
    param_1[4] = plVar8;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0x67a0b8);
    (*pcVar6)();
  }
  lVar3 = (*pcVar6)(*(long **)(*plVar8 + 0x10));
  param_1[4] = plVar8;
  param_1[3] = lVar3;
  lVar2 = plVar8[4];
  iVar1 = *(int *)(lVar3 + 0x2c);
  param_1[5] = 0;
  iVar1 = iVar1 + (int)lVar2 * 8;
  *(int *)(param_1 + 7) = iVar1;
  param_1[6] = 0;
  uVar5 = iVar1 + 0x3fU >> 6;
  __size = (ulong)uVar5 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[5] = __s;
  param_1[6] = (ulong)uVar5;
  if (uVar5 != 0) {
    memset(__s,0,__size);
  }
  FUN_0067985c(param_1 + 8,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x28));
  if (param_1[0xb] == 0) {
    uVar5 = *(uint *)(param_1 + 0xc);
    uVar7 = uVar5 + 0x3f >> 6;
  }
  else {
    memset((void *)param_1[10],-1,param_1[0xb] << 3);
    uVar5 = *(uint *)(param_1 + 0xc);
    uVar7 = uVar5 + 0x3f >> 6;
    uVar4 = (ulong)uVar7;
    if (uVar4 < (ulong)param_1[0xb]) {
      lVar2 = param_1[0xb] - uVar4;
      if (lVar2 != 0) {
        memset((void *)(param_1[10] + uVar4 * 8),0,lVar2 * 8);
        uVar5 = *(uint *)(param_1 + 0xc);
      }
    }
  }
  if ((uVar5 & 0x3f) != 0) {
    *(ulong *)(param_1[10] + (ulong)(uVar7 - 1) * 8) =
         *(ulong *)(param_1[10] + (ulong)(uVar7 - 1) * 8) &
         (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
  }
  return;
}

