// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ed1ad0
// address: 0xed1ad0
// body: available
// range: 0xed1ad0-0xed1cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed1ad0(long param_1,long *param_2)

{
  long *plVar1;
  ushort uVar2;
  ushort uVar3;
  long *plVar4;
  void *__dest;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  size_t __n;
  long lVar8;
  void *__src;
  undefined1 auVar9 [16];
  
  uVar5 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  lVar8 = param_2[8];
  FUN_00ecda34(param_1,*param_2,0x37,param_1 + uVar5 * -0x18,uVar5,0);
  *(long *)(param_1 + 0x38) = param_2[7];
  *(long *)(param_1 + 0x40) = lVar8;
  uVar3 = *(ushort *)(param_1 + 0x12);
  uVar2 = *(ushort *)((long)param_2 + 0x12) & 3;
  *(ushort *)(param_1 + 0x12) = uVar3 & 0xfffc | uVar2;
  plVar4 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  *(ushort *)(param_1 + 0x12) =
       uVar2 | (*(ushort *)((long)param_2 + 0x12) >> 2 & 0x1fff) << 2 | uVar3 & 0x8000;
  uVar5 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  plVar6 = param_2 + uVar5 * -3;
  if (0 < (long)((uVar5 * 0x18 >> 3) * -0x5555555555555555)) {
    do {
      plVar1 = plVar6 + 3;
      lVar8 = *plVar6;
      if (*plVar4 != 0) {
        uVar5 = plVar4[2];
        *(long *)(uVar5 & 0xfffffffffffffffc) = plVar4[1];
        lVar7 = plVar4[1];
        if (lVar7 != 0) {
          *(ulong *)(lVar7 + 0x10) = uVar5 & 0xfffffffffffffffc | *(ulong *)(lVar7 + 0x10) & 3;
        }
      }
      *plVar4 = lVar8;
      if (lVar8 != 0) {
        lVar7 = *(long *)(lVar8 + 8);
        plVar4[1] = lVar7;
        if (lVar7 != 0) {
          *(ulong *)(lVar7 + 0x10) = (ulong)(plVar4 + 1) | *(ulong *)(lVar7 + 0x10) & 3;
        }
        plVar4[2] = lVar8 + 8U | plVar4[2] & 3U;
        *(long **)(lVar8 + 8) = plVar4;
      }
      plVar4 = plVar4 + 3;
      plVar6 = plVar1;
    } while (plVar1 != param_2);
  }
  if (*(char *)((long)param_2 + 0x17) < '\0') {
    __src = (void *)FUN_00f0bbd4(param_2);
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      auVar9 = FUN_00f0bbd4(param_2);
      __n = (auVar9._0_8_ + auVar9._8_8_) - (long)__src;
    }
    else {
      __n = -(long)__src;
    }
    lVar8 = (long)__n >> 4;
    if (*(char *)(param_1 + 0x17) < '\0') goto LAB_00ed1c9c;
    __dest = (void *)0x0;
  }
  else {
    if (-1 < *(char *)(param_1 + 0x17)) goto LAB_00ed1c24;
    lVar8 = 0;
    __n = 0;
    __src = (void *)0x0;
LAB_00ed1c9c:
    __dest = (void *)FUN_00f0bbd4(param_1);
  }
  if (lVar8 != 0) {
    memmove(__dest,__src,__n);
  }
LAB_00ed1c24:
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 1 | *(byte *)((long)param_2 + 0x11) & 0xfe
  ;
  return;
}

