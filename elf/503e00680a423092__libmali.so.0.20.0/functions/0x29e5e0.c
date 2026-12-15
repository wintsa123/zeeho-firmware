// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_0029e5e0
// address: 0x29e5e0
// body: available
// range: 0x29e5e0-0x29e7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0029e5e0(long param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_8;
  
  if (((*(uint *)(param_1 + 0x5d0) >> 0x11 & 1) != 0) || (*(long *)(param_1 + 0x38) == 0)) {
    return 0;
  }
  local_8 = FUN_00393820();
  cVar2 = FUN_002f9cc0(&local_8);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  lVar4 = param_1 + 0x38;
  iVar3 = FUN_002bab00(uVar6,lVar4);
  if (iVar3 != 0) {
    return iVar3;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 0x18));
  lVar7 = *(long *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x10) == *(int *)(lVar7 + 0x10)) {
LAB_0029e6e4:
    uVar1 = *(uint *)(param_1 + 0x5d0);
  }
  else {
    cVar2 = FUN_002bda20(lVar4,lVar7 + 0x70);
    uVar1 = *(uint *)(lVar7 + 0x68);
    *(uint *)(param_1 + 0x5d0) = uVar1;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
    if (cVar2 != '\0') {
      FUN_0027e0a0(param_1 + 0x78);
      goto LAB_0029e6e4;
    }
  }
  iVar3 = 0;
  if (((uVar1 >> 0x11 & 1) == 0) && (*(long *)(param_1 + 0x38) != 0)) {
    local_8 = FUN_00393820();
    cVar2 = FUN_002f9cc0(&local_8);
    if (cVar2 != '\0') {
      iVar3 = FUN_002bd620(uVar6,lVar5 + 0x70,param_3,param_2,*(undefined8 *)(param_1 + 0x68),
                           *(undefined8 *)(lVar5 + 0xa0));
      if (iVar3 == 0) {
        if ((param_3 >> 0xb & 1) != 0) {
          *(uint *)(lVar5 + 0x68) = *(uint *)(lVar5 + 0x68) | 0x40000;
          *(uint *)(param_1 + 0x5d0) = *(uint *)(param_1 + 0x5d0) | 0x40000;
        }
        cVar2 = FUN_002bda20(lVar4,lVar5 + 0x70);
        lVar4 = *(long *)(param_1 + 0x20);
        if (cVar2 != '\0') {
          *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
          pthread_mutex_unlock((pthread_mutex_t *)(lVar4 + 0x18));
          iVar3 = FUN_0027e120(param_1 + 0x78);
          return iVar3;
        }
        goto LAB_0029e6b8;
      }
    }
  }
  lVar4 = *(long *)(param_1 + 0x20);
LAB_0029e6b8:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar4 + 0x18));
  return iVar3;
}

