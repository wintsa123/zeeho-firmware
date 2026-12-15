// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a27e30
// address: 0xa27e30
// body: available
// range: 0xa27e30-0xa28073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a27e30(long param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  void *__dest;
  long *plVar4;
  long *plVar5;
  size_t __n;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if ((param_1 != param_2) &&
     (plVar5 = *(long **)(param_2 + 0x58), plVar5 != *(long **)(param_2 + 0x60))) {
    do {
      while( true ) {
        lVar9 = *plVar5;
        if (*(undefined4 **)(param_2 + 0x70) == *(undefined4 **)(param_2 + 0x78)) {
          *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x70);
          plVar5 = *(long **)(param_1 + 0x60);
          local_20 = lVar9;
          if (plVar5 == *(long **)(param_1 + 0x68)) {
            FUN_00604f24(param_1 + 0x58,&local_20);
          }
          else {
            if (plVar5 == (long *)0x0) {
              lVar8 = 0;
            }
            else {
              *plVar5 = lVar9;
              lVar8 = *(long *)(param_1 + 0x60);
            }
            *(long *)(param_1 + 0x60) = lVar8 + 8;
          }
          plVar5 = *(long **)(local_20 + 0x48);
          local_18 = param_1;
          if (plVar5 == *(long **)(local_20 + 0x50)) {
            FUN_00604f24(local_20 + 0x40,&local_18);
          }
          else {
            lVar8 = 0;
            if (plVar5 != (long *)0x0) {
              *plVar5 = param_1;
              lVar8 = *(long *)(local_20 + 0x48);
            }
            *(long *)(local_20 + 0x48) = lVar8 + 8;
          }
        }
        else {
          FUN_00a270f0(param_1,lVar9,**(undefined4 **)(param_2 + 0x70));
        }
        local_10 = lVar9;
        plVar5 = (long *)FUN_00a274b8(*(undefined8 *)(param_2 + 0x58),
                                      *(undefined8 *)(param_2 + 0x60),&local_10,0);
        lVar9 = *(long *)(param_2 + 0x70);
        lVar8 = *(long *)(param_2 + 0x78);
        if (lVar9 != lVar8) {
          lVar6 = ((long)plVar5 - *(long *)(param_2 + 0x58) >> 3) * 4;
          pvVar2 = (void *)(lVar9 + lVar6);
          lVar1 = (long)pvVar2 + 4;
          if ((lVar8 != lVar1) && (__n = lVar8 - lVar1, 3 < (long)__n)) {
            memmove(pvVar2,(void *)(lVar9 + lVar6 + 4),__n);
            lVar8 = *(long *)(param_2 + 0x78);
          }
          *(long *)(param_2 + 0x78) = lVar8 + -4;
        }
        lVar9 = *plVar5;
        local_8 = param_2;
        __dest = (void *)FUN_00a274b8(*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x48),
                                      &local_8,0);
        pvVar2 = (void *)((long)__dest + 8);
        pvVar7 = *(void **)(lVar9 + 0x48);
        if ((pvVar2 != pvVar7) && ((long)pvVar7 - (long)pvVar2 >> 3 != 0)) {
          memmove(__dest,pvVar2,(long)pvVar7 - (long)pvVar2);
          pvVar7 = *(void **)(lVar9 + 0x48);
        }
        *(long *)(lVar9 + 0x48) = (long)pvVar7 + -8;
        plVar4 = plVar5 + 1;
        plVar3 = *(long **)(param_2 + 0x60);
        if ((plVar4 != plVar3) && ((long)plVar3 - (long)plVar4 >> 3 != 0)) break;
        *(long **)(param_2 + 0x60) = plVar3 + -1;
        plVar5 = *(long **)(param_2 + 0x58);
        if (plVar5 == plVar3 + -1) {
          return;
        }
      }
      memmove(plVar5,plVar4,(long)plVar3 - (long)plVar4);
      plVar4 = (long *)(*(long *)(param_2 + 0x60) + -8);
      *(long **)(param_2 + 0x60) = plVar4;
      plVar5 = *(long **)(param_2 + 0x58);
    } while (plVar5 != plVar4);
  }
  return;
}

