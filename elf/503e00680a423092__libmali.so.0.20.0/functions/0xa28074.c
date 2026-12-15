// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a28074
// address: 0xa28074
// body: available
// range: 0xa28074-0xa28207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a28074(long param_1,long param_2,long param_3)

{
  void *__src;
  uint uVar1;
  uint uVar2;
  long *plVar3;
  void *__dest;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long local_10;
  long local_8;
  
  if (param_2 != param_3) {
    plVar11 = *(long **)(param_1 + 0x60);
    plVar3 = *(long **)(param_1 + 0x58);
    plVar4 = plVar11;
    if (plVar3 != plVar11) {
      plVar5 = plVar11;
      plVar6 = plVar3;
      do {
        if (param_2 == *plVar6) {
          plVar4 = plVar6;
          if (plVar5 != plVar11) {
            plVar6 = plVar5;
            goto LAB_00a28104;
          }
        }
        else if ((param_3 == *plVar6) && (plVar5 = plVar6, plVar11 != plVar4)) goto LAB_00a28104;
        plVar6 = plVar6 + 1;
      } while (plVar11 != plVar6);
      plVar6 = plVar5;
      if (plVar11 != plVar5) {
LAB_00a28104:
        lVar9 = *(long *)(param_1 + 0x70);
        if (lVar9 != *(long *)(param_1 + 0x78)) {
          lVar7 = (long)plVar6 - (long)plVar3 >> 3;
          uVar1 = *(uint *)(lVar9 + lVar7 * 4);
          if (uVar1 != 0xffffffff) {
            uVar2 = *(uint *)(lVar9 + ((long)plVar4 - (long)plVar3 >> 3) * 4);
            iVar10 = uVar2 + uVar1;
            if (0x80000000 < (ulong)uVar1 + (ulong)uVar2) {
              iVar10 = -0x80000000;
            }
            *(int *)(lVar9 + lVar7 * 4) = iVar10;
          }
        }
        FUN_00a275ec(param_1);
        return;
      }
    }
    local_8 = param_1;
    __dest = (void *)FUN_00a274b8(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48),
                                  &local_8,0);
    __src = (void *)((long)__dest + 8);
    pvVar8 = *(void **)(param_2 + 0x48);
    if ((__src != pvVar8) && ((long)pvVar8 - (long)__src >> 3 != 0)) {
      memmove(__dest,__src,(long)pvVar8 - (long)__src);
      pvVar8 = *(void **)(param_2 + 0x48);
    }
    *(long *)(param_2 + 0x48) = (long)pvVar8 + -8;
    plVar3 = *(long **)(param_3 + 0x48);
    if (plVar3 == *(long **)(param_3 + 0x50)) {
      local_10 = param_1;
      FUN_00604f24(param_3 + 0x40,&local_10);
      *plVar4 = param_3;
    }
    else {
      lVar9 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = param_1;
        lVar9 = *(long *)(param_3 + 0x48);
      }
      *(long *)(param_3 + 0x48) = lVar9 + 8;
      *plVar4 = param_3;
    }
  }
  return;
}

