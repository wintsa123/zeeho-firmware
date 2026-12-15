// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b645a4
// address: 0xb645a4
// body: available
// range: 0xb645a4-0xb647e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b645a4(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long *__src;
  ulong uVar6;
  long *__ptr;
  long *plVar7;
  long *plVar8;
  undefined4 uVar9;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar6 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar5 = uVar6 | uVar6 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar6 = (uVar5 | uVar5 >> 0x10 | uVar6 >> 0x20) + 1;
  if (uVar6 < param_2) {
    uVar6 = param_2;
  }
  if (uVar6 < 0x100000000) {
    uVar9 = (undefined4)uVar6;
    plVar3 = malloc(uVar6 * 0x70);
  }
  else {
    uVar9 = 0xffffffff;
    plVar3 = malloc(0x6fffffff90);
  }
  if (plVar3 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar1 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if (__ptr != __ptr + (ulong)uVar1 * 0xe) {
    plVar7 = __ptr + 1;
    plVar8 = plVar3;
    do {
      if (plVar8 != (long *)0x0) {
        plVar4 = plVar8 + 3;
        *plVar8 = plVar7[-1];
        *(undefined4 *)(plVar8 + 2) = 0;
        *(undefined4 *)((long)plVar8 + 0x14) = 4;
        plVar8[1] = (long)plVar4;
        uVar2 = *(uint *)(plVar7 + 1);
        if ((uVar2 != 0) && (plVar8 + 1 != plVar7)) {
          __src = plVar7 + 2;
          if (__src == (long *)*plVar7) {
            uVar6 = (ulong)uVar2;
            if (4 < uVar6) {
              FUN_00ffe354(plVar8 + 1,plVar4,uVar6,0x10);
              __src = (long *)*plVar7;
              plVar4 = (long *)plVar8[1];
              uVar6 = (ulong)*(uint *)(plVar7 + 1);
            }
            if (uVar6 != 0) {
              memcpy(plVar4,__src,uVar6 << 4);
            }
            *(uint *)(plVar8 + 2) = uVar2;
            *(undefined4 *)(plVar7 + 1) = 0;
          }
          else {
            plVar8[1] = *plVar7;
            *(int *)(plVar8 + 2) = (int)plVar7[1];
            *(undefined4 *)((long)plVar8 + 0x14) = *(undefined4 *)((long)plVar7 + 0xc);
            *plVar7 = (long)__src;
            *(undefined4 *)((long)plVar7 + 0xc) = 0;
            *(undefined4 *)(plVar7 + 1) = 0;
          }
        }
        *(int *)(plVar8 + 0xb) = (int)plVar7[10];
        plVar8[0xc] = plVar7[0xb];
        plVar8[0xd] = plVar7[0xc];
      }
      plVar4 = plVar7 + 0xd;
      plVar8 = plVar8 + 0xe;
      plVar7 = plVar7 + 0xe;
    } while (__ptr + (ulong)uVar1 * 0xe != plVar4);
    __ptr = (long *)*param_1;
    plVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xe;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0xe) {
      do {
        plVar8 = plVar7 + -0xe;
        if ((long *)plVar7[-0xd] != plVar7 + -0xb) {
          free((long *)plVar7[-0xd]);
        }
        plVar7 = plVar8;
      } while (plVar8 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  return;
}

