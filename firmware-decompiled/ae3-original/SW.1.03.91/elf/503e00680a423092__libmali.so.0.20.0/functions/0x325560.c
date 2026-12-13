// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00325560
// address: 0x325560
// body: available
// range: 0x325560-0x32576f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x325688 to 0x33fe60 FUN_0033fe60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00325560(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  uint param_5)

{
  bool bVar1;
  uint uVar2;
  void *__s;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  
  uVar2 = *(uint *)((long)param_1 + 0x2da44);
  if (uVar2 == 0) goto LAB_00325648;
  iVar5 = uVar2 - 1;
  if (iVar5 < 0) {
    __s = (void *)param_1[0x5b47];
    bVar1 = false;
LAB_00325624:
    memset(__s,0,(ulong)uVar2 * 0x28);
    *(undefined4 *)((long)param_1 + 0x2da44) = 0;
  }
  else {
    __s = (void *)param_1[0x5b47];
    bVar1 = false;
    lVar4 = (long)iVar5 * 0x28;
    do {
      iVar5 = iVar5 + -1;
      if (*(int *)((long)__s + lVar4) != 0) {
        bVar1 = true;
        uVar2 = FUN_003253a0(param_1,param_3,*(undefined8 *)((long)__s + lVar4 + 0x18),1,1);
        if ((uVar2 != 0) ||
           (uVar2 = FUN_003253a0(param_1,param_3,*(undefined8 *)(param_1[0x5b47] + lVar4 + 0x20),1,0
                                ), uVar2 != 0)) {
          uVar6 = (ulong)uVar2;
          if (*(uint *)((long)param_1 + 0x2da44) == 0) {
            if (param_1[0x5b3b] == 0) {
              return uVar6;
            }
            if (*(int *)(param_1 + 0x5b3d) != 1) {
              return uVar6;
            }
          }
          else {
            memset((void *)param_1[0x5b47],0,(ulong)*(uint *)((long)param_1 + 0x2da44) * 0x28);
            *(undefined4 *)((long)param_1 + 0x2da44) = 0;
            if (param_1[0x5b3b] == 0) {
              return uVar6;
            }
            if (*(int *)(param_1 + 0x5b3d) != 1) {
              return uVar6;
            }
          }
          goto LAB_00325690;
        }
        __s = (void *)param_1[0x5b47];
      }
      lVar4 = lVar4 + -0x28;
    } while (iVar5 != -1);
    uVar2 = *(uint *)((long)param_1 + 0x2da44);
    if (uVar2 != 0) goto LAB_00325624;
  }
  if (bVar1) {
    *(uint *)(param_3 + 8) = *(uint *)(param_3 + 8) | 0x80;
  }
LAB_00325648:
  if ((param_1[0x5b3b] != 0) && (*(int *)(param_1 + 0x5b3d) == 1)) {
    uVar6 = 0;
LAB_00325690:
    if ((param_5 & 1) == 0) {
      lVar4 = FUN_0033fd20(*param_1,1);
      lVar3 = FUN_0033fd80(*param_1,1);
      if ((lVar3 == 0) || (lVar4 == 0)) {
        return 2;
      }
      (*(code *)param_1[0x5b3b])(param_1[0x5b3e],lVar4,lVar3,param_1[0x5b3c]);
    }
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  uVar6 = FUN_0033fe60(*param_1,1,param_3,param_4,param_5);
  return uVar6;
}

