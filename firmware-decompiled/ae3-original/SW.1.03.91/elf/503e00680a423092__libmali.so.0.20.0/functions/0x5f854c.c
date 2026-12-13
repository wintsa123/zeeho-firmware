// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_005f854c
// address: 0x5f854c
// body: available
// range: 0x5f854c-0x5f877b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f854c(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  long *plVar2;
  long *__dest;
  ulong uVar3;
  long *__src;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *__ptr;
  undefined4 uVar7;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar4 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar3 = uVar4 | uVar4 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  uVar4 = (uVar3 | uVar3 >> 0x10 | uVar4 >> 0x20) + 1;
  if (uVar4 < param_2) {
    uVar4 = param_2;
  }
  if (uVar4 < 0x100000000) {
    uVar7 = (undefined4)uVar4;
    plVar2 = malloc(uVar4 * 0x28);
  }
  else {
    uVar7 = 0xffffffff;
    plVar2 = malloc(0x27ffffffd8);
  }
  if (plVar2 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  plVar6 = __ptr + (ulong)*(uint *)(param_1 + 1) * 5;
  if (__ptr != plVar6) {
    plVar5 = plVar2;
    do {
      if (plVar5 != (long *)0x0) {
        __dest = plVar5 + 2;
        *(undefined4 *)(plVar5 + 1) = 0;
        *plVar5 = (long)__dest;
        *(undefined4 *)((long)plVar5 + 0xc) = 1;
        iVar1 = (int)__ptr[1];
        if ((iVar1 != 0) && (plVar5 != __ptr)) {
          __src = __ptr + 2;
          if (__src == (long *)*__ptr) {
            uVar4 = 1;
            if (iVar1 != 1) {
              FUN_00ffe354(plVar5,__dest,iVar1,8);
              __src = (long *)*__ptr;
              __dest = (long *)*plVar5;
              uVar4 = (ulong)*(uint *)(__ptr + 1);
            }
            if (uVar4 != 0) {
              memcpy(__dest,__src,uVar4 << 3);
            }
            *(int *)(plVar5 + 1) = iVar1;
            *(undefined4 *)(__ptr + 1) = 0;
          }
          else {
            *plVar5 = *__ptr;
            *(int *)(plVar5 + 1) = (int)__ptr[1];
            *(undefined4 *)((long)plVar5 + 0xc) = *(undefined4 *)((long)__ptr + 0xc);
            *__ptr = (long)__src;
            *(undefined4 *)((long)__ptr + 0xc) = 0;
            *(undefined4 *)(__ptr + 1) = 0;
          }
        }
        plVar5[3] = __ptr[3];
        *(int *)(plVar5 + 4) = (int)__ptr[4];
        *(undefined1 *)((long)plVar5 + 0x24) = *(undefined1 *)((long)__ptr + 0x24);
        *(undefined1 *)((long)plVar5 + 0x25) = *(undefined1 *)((long)__ptr + 0x25);
      }
      __ptr = __ptr + 5;
      plVar5 = plVar5 + 5;
    } while (plVar6 != __ptr);
    __ptr = (long *)*param_1;
    plVar6 = __ptr + (ulong)*(uint *)(param_1 + 1) * 5;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 5) {
      do {
        plVar5 = plVar6 + -5;
        if ((long *)*plVar5 != plVar6 + -3) {
          free((long *)*plVar5);
        }
        plVar6 = plVar5;
      } while (plVar5 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = plVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar7;
  return;
}

