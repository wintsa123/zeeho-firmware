// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a01c58
// address: 0xa01c58
// body: available
// range: 0xa01c58-0xa01eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a01c58(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  size_t __n;
  ulong *__dest;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined1 local_24;
  
  plVar9 = (long *)param_2[8];
  plVar1 = plVar9 + *(uint *)(param_2 + 9);
  if (plVar9 == plVar1) {
    local_24 = 0;
  }
  else {
    local_24 = 0;
LAB_00a01cbc:
    do {
      lVar8 = *plVar9;
      uVar7 = *(ulong *)(lVar8 + 8);
      uVar2 = uVar7 & 0xfffffffffffffff8;
      if (uVar2 != 0) {
        puVar5 = (ulong *)FUN_009f8ac0(param_2,uVar7);
        __dest = (ulong *)*param_2 + (ulong)*(uint *)(param_2 + 1) * 3;
        if ((puVar5 != __dest) &&
           ((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
            (*(uint *)(uVar2 + 0x18) | (uint)(uVar7 >> 1) & 3))) {
          __dest = puVar5;
        }
        if (((*(char *)(*(long *)(param_1 + 0x78) + 0x10) == '\0') ||
            (*(char *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                                  ((ulong)*(uint *)(param_2 + 0xe) & 0x7fffffff) * 0x10) &
                       0xfffffffffffffff8) + 0x1d) == '\0')) ||
           (((ulong *)*param_2 != __dest &&
            ((*(uint *)(uVar2 + 0x18) | (uint)(uVar7 >> 1) & 3) <=
             (*(uint *)((__dest[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(__dest[-2] >> 1) & 3)))))
        {
LAB_00a01d88:
          if (__dest[1] == (uVar2 | 6)) {
            if ((*(ulong *)(lVar8 + 8) >> 1 & 3) == 0) goto LAB_00a01e38;
            uVar6 = *(undefined8 *)(uVar2 + 0x10);
            FUN_00a5ff9c(uVar6,(int)param_2[0xe],*(undefined8 *)(param_1 + 0x80),0);
            if ((param_3 != (long *)0x0) && (cVar3 = FUN_00a5c31c(uVar6), cVar3 != '\0')) {
              uVar4 = *(uint *)(param_3 + 1);
              if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
                FUN_00ffe354(param_3,param_3 + 2,0,8);
                uVar4 = *(uint *)(param_3 + 1);
              }
              plVar9 = plVar9 + 1;
              *(undefined8 *)(*param_3 + (ulong)uVar4 * 8) = uVar6;
              *(int *)(param_3 + 1) = (int)param_3[1] + 1;
              if (plVar1 == plVar9) {
                return local_24;
              }
              goto LAB_00a01cbc;
            }
          }
        }
        else {
          if ((*(ulong *)(lVar8 + 8) >> 1 & 3) != 0) {
            FUN_00a5e8e0(*(undefined8 *)(uVar2 + 0x10),(ulong)*(uint *)(param_2 + 0xe),1);
            goto LAB_00a01d88;
          }
          if (__dest[1] != (uVar2 | 6)) goto LAB_00a01cb0;
LAB_00a01e38:
          *(undefined8 *)(lVar8 + 8) = 0;
          uVar4 = *(uint *)(param_2 + 1);
          __n = (*param_2 + (ulong)uVar4 * 0x18) - (long)(__dest + 3);
          if (0 < ((long)__n >> 3) * -0x5555555555555555) {
            memmove(__dest,__dest + 3,__n);
            uVar4 = *(uint *)(param_2 + 1);
          }
          *(uint *)(param_2 + 1) = uVar4 - 1;
          local_24 = 1;
        }
      }
LAB_00a01cb0:
      plVar9 = plVar9 + 1;
    } while (plVar1 != plVar9);
  }
  return local_24;
}

