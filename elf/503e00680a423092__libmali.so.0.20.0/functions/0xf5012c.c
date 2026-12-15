// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f5012c
// address: 0xf5012c
// body: available
// range: 0xf5012c-0xf5035b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5012c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *__src;
  size_t __n;
  long *__ptr;
  long *plVar8;
  long *plVar9;
  undefined4 uVar10;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar7 = uVar1 | uVar1 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar1 = (uVar7 | uVar7 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar10 = (undefined4)uVar1;
    plVar5 = malloc(uVar1 * 0x68);
  }
  else {
    uVar10 = 0xffffffff;
    plVar5 = malloc(0x67ffffff98);
  }
  if (plVar5 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar3 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if (__ptr != __ptr + (ulong)uVar3 * 0xd) {
    plVar8 = __ptr + 1;
    plVar9 = plVar5;
    do {
      if (plVar9 != (long *)0x0) {
        plVar6 = plVar9 + 3;
        *plVar9 = plVar8[-1];
        *(undefined4 *)(plVar9 + 2) = 0;
        *(undefined4 *)((long)plVar9 + 0x14) = 0x40;
        plVar9[1] = (long)plVar6;
        uVar4 = *(uint *)(plVar8 + 1);
        if ((uVar4 != 0) && (plVar9 + 1 != plVar8)) {
          __src = plVar8 + 2;
          if (__src == (long *)*plVar8) {
            __n = (size_t)uVar4;
            if (0x40 < __n) {
              FUN_00ffe354(plVar9 + 1,plVar6,__n,1);
              __src = (long *)*plVar8;
              plVar6 = (long *)plVar9[1];
              __n = (size_t)*(uint *)(plVar8 + 1);
            }
            if (__n != 0) {
              memcpy(plVar6,__src,__n);
            }
            *(uint *)(plVar9 + 2) = uVar4;
            *(undefined4 *)(plVar8 + 1) = 0;
          }
          else {
            plVar9[1] = *plVar8;
            *(int *)(plVar9 + 2) = (int)plVar8[1];
            *(undefined4 *)((long)plVar9 + 0x14) = *(undefined4 *)((long)plVar8 + 0xc);
            *plVar8 = (long)__src;
            *(undefined4 *)((long)plVar8 + 0xc) = 0;
            *(undefined4 *)(plVar8 + 1) = 0;
          }
        }
        lVar2 = plVar8[0xb];
        plVar9[0xb] = plVar8[10];
        plVar9[0xc] = lVar2;
      }
      plVar6 = plVar8 + 0xc;
      plVar9 = plVar9 + 0xd;
      plVar8 = plVar8 + 0xd;
    } while (__ptr + (ulong)uVar3 * 0xd != plVar6);
    __ptr = (long *)*param_1;
    plVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xd;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0xd) {
      do {
        plVar9 = plVar8 + -0xd;
        if ((long *)plVar8[-0xc] != plVar8 + -10) {
          free((long *)plVar8[-0xc]);
        }
        plVar8 = plVar9;
      } while (plVar9 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar5;
  *(undefined4 *)((long)param_1 + 0xc) = uVar10;
  return;
}

