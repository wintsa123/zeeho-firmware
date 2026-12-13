// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ae31b8
// address: 0xae31b8
// body: available
// range: 0xae31b8-0xae3397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xae3340 to 0xae11d4 FUN_00ae11d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae31b8(ulong param_1,ulong *param_2,char param_3)

{
  long lVar1;
  void *__dest;
  void *pvVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong local_10;
  undefined8 local_8;
  
  pvVar2 = (void *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 0x10);
  __dest = (void *)FUN_005e51a4(*(long *)(param_1 + 0x20),pvVar2,param_2,0);
  if (pvVar2 != __dest) {
    uVar5 = *param_2 & 0xfffffffffffffff8;
    uVar4 = param_1 | *param_2 & 7;
    local_8 = param_2[1];
    uVar6 = *(uint *)(uVar5 + 0x78);
    lVar1 = *(long *)(uVar5 + 0x70) + (ulong)uVar6 * 0x10;
    local_10 = uVar4;
    pvVar2 = (void *)FUN_005e51a4(*(long *)(uVar5 + 0x70),lVar1,&local_10,0);
    sVar3 = lVar1 - ((long)pvVar2 + 0x10);
    if (0xf < (long)sVar3) {
      memmove(pvVar2,(void *)((long)pvVar2 + 0x10),sVar3);
      uVar6 = *(uint *)(uVar5 + 0x78);
      uVar4 = local_10;
    }
    *(uint *)(uVar5 + 0x78) = uVar6 - 1;
    uVar6 = *(uint *)(param_1 + 0x28);
    sVar3 = (*(long *)(param_1 + 0x20) + (ulong)uVar6 * 0x10) - ((long)__dest + 0x10);
    if (0xf < (long)sVar3) {
      memmove(__dest,(void *)((long)__dest + 0x10),sVar3);
      uVar6 = *(uint *)(param_1 + 0x28);
    }
    *(uint *)(param_1 + 0x28) = uVar6 - 1;
    if ((uVar4 >> 1 & 3) == 0) {
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
      *(int *)(uVar5 + 0xe4) = *(int *)(uVar5 + 0xe4) + -1;
    }
    if ((*(byte *)(uVar5 + 0xfd) >> 2 & 1) == 0) {
      if (((*param_2 >> 1 & 3) == 3) && (3 < (uint)param_2[1])) {
        *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + -1;
      }
      else {
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
      }
    }
    if ((*(byte *)(param_1 + 0xfd) >> 2 & 1) == 0) {
      if (((*param_2 >> 1 & 3) == 3) && (3 < (uint)param_2[1])) {
        *(int *)(uVar5 + 0xf4) = *(int *)(uVar5 + 0xf4) + -1;
      }
      else {
        *(int *)(uVar5 + 0xec) = *(int *)(uVar5 + 0xec) + -1;
      }
    }
    if ((param_3 != '\0') && (local_8._4_4_ != 0)) {
      if ((*(byte *)(param_1 + 0x104) & 1) != 0) {
        FUN_00ae10d0(param_1);
      }
      if ((*(byte *)(uVar5 + 0x104) >> 1 & 1) != 0) {
        FUN_00ae11d4(uVar5);
        return;
      }
    }
  }
  return;
}

