// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f11e6c
// address: 0xf11e6c
// body: available
// range: 0xf11e6c-0xf12013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f11e6c(long *param_1,void *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  undefined1 *__dest;
  ulong *puVar3;
  ulong *__dest_00;
  long *plVar5;
  long *plVar4;
  uint uVar6;
  long lVar7;
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  uVar1 = FUN_010054c4();
  lVar7 = *param_1;
  lVar2 = *(long *)(lVar7 + (uVar1 & 0xffffffff) * 8);
  if ((lVar2 == 0) || (lVar2 == -8)) {
    if (lVar2 == -8) {
      *(int *)(param_1 + 2) = (int)param_1[2] + -1;
    }
    puVar3 = malloc(param_3 + 0x11);
    if (puVar3 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *puVar3 = param_3;
      puVar3[1] = param_4;
    }
    __dest_00 = puVar3 + 2;
    if (param_3 != 0) {
      __dest_00 = memcpy(__dest_00,param_2,param_3);
    }
    *(undefined1 *)((long)__dest_00 + param_3) = 0;
    *(ulong **)(lVar7 + (uVar1 & 0xffffffff) * 8) = puVar3;
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    uVar1 = FUN_01005994(param_1,uVar1 & 0xffffffff);
    lVar2 = *(long *)(*param_1 + (uVar1 & 0xffffffff) * 8);
    if ((lVar2 == 0) || (lVar2 == -8)) {
      plVar4 = (long *)(*param_1 + (uVar1 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar5 = plVar4 + 1;
          lVar2 = *plVar4;
          plVar4 = plVar5;
        } while (lVar2 == 0);
      } while (lVar2 == -8);
    }
    return lVar2;
  }
  __dest = auStack_100;
  local_108 = 0;
  local_104 = 0x100;
  local_110 = __dest;
  if (param_3 < 0x101) {
    uVar6 = 0;
    if (param_3 == 0) goto LAB_00f11ee4;
  }
  else {
    FUN_00ffe354(&local_110,__dest,param_3,1);
    __dest = local_110 + local_108;
  }
  memcpy(__dest,param_2,param_3);
  uVar6 = local_108;
LAB_00f11ee4:
  local_108 = uVar6 + (int)param_3;
  lVar2 = FUN_00f11924(param_1,param_4,&local_110);
  if (local_110 == auStack_100) {
    return lVar2;
  }
  free(local_110);
  return lVar2;
}

