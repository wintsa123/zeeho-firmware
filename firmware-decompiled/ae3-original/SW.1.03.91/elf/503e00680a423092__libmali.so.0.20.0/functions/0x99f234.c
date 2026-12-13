// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_0099f234
// address: 0x99f234
// body: available
// range: 0x99f234-0x99f4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099f234(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  size_t *psVar5;
  size_t *__dest;
  long *plVar7;
  long *plVar6;
  void *__src;
  size_t __n;
  long lVar8;
  undefined1 auVar9 [16];
  allocator aaStack_28 [8];
  char *local_20;
  undefined1 *local_18;
  size_t local_10;
  
  iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 0x34);
  if (iVar1 != 1) {
    if (iVar1 != 0) {
      return;
    }
    if (*(int *)(*(long *)(param_1 + 0xd0) + 0x1608) != 1) {
      return;
    }
    iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 0x24);
    if (iVar1 == 2) {
      return;
    }
    if ((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0') && (*(long *)(param_1 + 0x158) == 0))
    {
      return;
    }
    if (iVar1 == 3) {
      return;
    }
  }
  FUN_0097d864((string *)&local_20,param_1,param_3);
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10) != 0) {
    auVar9 = FUN_00ef0c6c();
    if (auVar9._0_8_ != (char *)0x0) {
      std::string::string((string *)&local_18,auVar9._0_8_,auVar9._8_8_,aaStack_28);
      goto LAB_0099f2f8;
    }
  }
  local_18 = &DAT_0140e830;
LAB_0099f2f8:
  uVar3 = *(ulong *)(local_20 + -0x18) + *(long *)(local_18 + -0x18);
  if ((*(ulong *)(local_20 + -0x10) < uVar3) && (uVar3 <= *(ulong *)(local_18 + -0x10))) {
    puVar2 = (undefined8 *)
             std::string::insert((string *)&local_18,0,local_20,*(ulong *)(local_20 + -0x18));
  }
  else {
    puVar2 = (undefined8 *)std::string::append((string *)&local_20,(string *)&local_18);
  }
  __src = (void *)*puVar2;
  *puVar2 = &DAT_0140e830;
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0099e468(local_18 + -0x18,aaStack_28);
  }
  if (local_20 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_0099e468(local_20 + -0x18,(string *)&local_18);
  }
  __n = *(size_t *)((long)__src + -0x18);
  local_18 = __src;
  local_10 = __n;
  uVar3 = FUN_010054c4(param_1 + 0x1a8,__src,__n);
  lVar8 = *(long *)(param_1 + 0x1a8);
  lVar4 = *(long *)(lVar8 + (uVar3 & 0xffffffff) * 8);
  if ((lVar4 == 0) || (lVar4 == -8)) {
    if (lVar4 == -8) {
      *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
    }
    psVar5 = malloc(__n + 0x11);
    if (psVar5 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar5 = __n;
      psVar5[1] = param_1 + 8;
    }
    __dest = psVar5 + 2;
    if (__n != 0) {
      __dest = memcpy(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    *(size_t **)(lVar8 + (uVar3 & 0xffffffff) * 8) = psVar5;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + 1;
    uVar3 = FUN_01005994(param_1 + 0x1a8,uVar3 & 0xffffffff);
    lVar4 = *(long *)(*(long *)(param_1 + 0x1a8) + (uVar3 & 0xffffffff) * 8);
    if ((lVar4 == 0) || (lVar4 == -8)) {
      plVar6 = (long *)(*(long *)(param_1 + 0x1a8) + (uVar3 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar7 = plVar6 + 1;
          lVar4 = *plVar6;
          plVar6 = plVar7;
        } while (lVar4 == 0);
      } while (lVar4 == -8);
    }
  }
  if ((undefined8 *)((long)__src + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0099e468((undefined8 *)((long)__src + -0x18),(string *)&local_20);
  }
  return;
}

