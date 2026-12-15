// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00a13b00
// address: 0xa13b00
// body: available
// range: 0xa13b00-0xa13d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a13b00(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  long *plVar8;
  undefined2 *__dest;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x20) {
    FUN_0101f278(param_2,"********** INTERVALS **********\n",0x20);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"********** INTERVALS **********\n",0x20);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x20;
  }
  plVar7 = *(long **)(param_1 + 0xf0);
  lVar1 = param_1 + 0x120;
  do {
    if (plVar7 == (long *)0x0) {
      return;
    }
    FUN_009fa390(plVar7 + 2,param_2);
    lVar2 = *(long *)(param_1 + 0x128);
    lVar5 = lVar1;
    if (*(long *)(param_1 + 0x128) != 0) {
      do {
        while (lVar3 = lVar2, *(int *)(plVar7 + 1) <= *(int *)(lVar3 + 0x20)) {
          lVar2 = *(long *)(lVar3 + 0x10);
          lVar5 = lVar3;
          if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00a13bb4;
        }
        lVar2 = *(long *)(lVar3 + 0x18);
      } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00a13bb4:
      if ((lVar5 != lVar1) && (*(int *)(plVar7 + 1) < *(int *)(lVar5 + 0x20))) {
        lVar5 = lVar1;
      }
    }
    plVar8 = *(long **)(lVar5 + 0x28);
    pcVar6 = *(char **)(param_2 + 0x18);
    uVar4 = *(long *)(param_2 + 0x10) - (long)pcVar6;
    if (plVar8 == (long *)0x0) {
      if (uVar4 < 0xb) {
        FUN_0101f278(param_2," [Unknown]\n",0xb);
      }
      else {
        builtin_strncpy(pcVar6," [Unknown]\n",0xb);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xb;
      }
    }
    else {
      if (uVar4 < 2) {
        lVar5 = FUN_0101f278(param_2,&DAT_012207c8,2);
        __dest = *(undefined2 **)(lVar5 + 0x18);
        pcVar6 = (char *)(*(long *)(*(long *)(param_1 + 0x70) + 0x50) +
                         (ulong)*(uint *)(*plVar8 + 0x10));
        if (pcVar6 == (char *)0x0) goto LAB_00a13d14;
LAB_00a13c14:
        __n = strlen(pcVar6);
        uVar4 = *(long *)(lVar5 + 0x10) - (long)__dest;
        if (uVar4 < __n) {
          lVar5 = FUN_0101f278(lVar5,pcVar6,__n);
          __dest = *(undefined2 **)(lVar5 + 0x18);
          uVar4 = *(long *)(lVar5 + 0x10) - (long)__dest;
        }
        else if (__n != 0) {
          memcpy(__dest,pcVar6,__n);
          __dest = (undefined2 *)(*(long *)(lVar5 + 0x18) + __n);
          *(undefined2 **)(lVar5 + 0x18) = __dest;
          uVar4 = *(long *)(lVar5 + 0x10) - (long)__dest;
        }
        if (uVar4 < 2) {
          FUN_0101f278(lVar5,&DAT_012205b0,2);
          goto LAB_00a13c50;
        }
      }
      else {
        pcVar6[0] = ' ';
        pcVar6[1] = '[';
        __dest = (undefined2 *)(*(long *)(param_2 + 0x18) + 2);
        *(undefined2 **)(param_2 + 0x18) = __dest;
        pcVar6 = (char *)(*(long *)(*(long *)(param_1 + 0x70) + 0x50) +
                         (ulong)*(uint *)(*plVar8 + 0x10));
        lVar5 = param_2;
        if (pcVar6 != (char *)0x0) goto LAB_00a13c14;
LAB_00a13d14:
        if ((ulong)(*(long *)(lVar5 + 0x10) - (long)__dest) < 2) {
          FUN_0101f278(lVar5,&DAT_012205b0,2);
          goto LAB_00a13c50;
        }
      }
      *__dest = 0xa5d;
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 2;
    }
LAB_00a13c50:
    plVar7 = (long *)*plVar7;
  } while( true );
}

