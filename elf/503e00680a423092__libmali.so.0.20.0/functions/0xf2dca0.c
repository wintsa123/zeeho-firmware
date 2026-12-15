// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f2dca0
// address: 0xf2dca0
// body: available
// range: 0xf2dca0-0xf2de87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2dca0(long param_1,void *param_2,size_t param_3,void *param_4,size_t param_5)

{
  long lVar1;
  ulong uVar2;
  long *plVar4;
  long *plVar3;
  size_t *psVar5;
  size_t *psVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar1 = param_1 + 0x2c8;
  uVar2 = FUN_010054c4(lVar1);
  lVar8 = *(long *)(param_1 + 0x2c8);
  lVar7 = *(long *)(lVar8 + (uVar2 & 0xffffffff) * 8);
  if ((lVar7 == 0) || (lVar7 == -8)) {
    if (lVar7 == -8) {
      *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + -1;
    }
    psVar5 = malloc(param_3 + 0x11);
    if (psVar5 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar5 = param_3;
      *(undefined4 *)(psVar5 + 1) = 0;
    }
    psVar6 = psVar5 + 2;
    if (param_3 != 0) {
      psVar6 = memcpy(psVar6,param_2,param_3);
    }
    *(undefined1 *)((long)psVar6 + param_3) = 0;
    *(size_t **)(lVar8 + (uVar2 & 0xffffffff) * 8) = psVar5;
    *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
    uVar2 = FUN_01005994(lVar1,uVar2 & 0xffffffff);
    lVar7 = *(long *)(*(long *)(param_1 + 0x2c8) + (uVar2 & 0xffffffff) * 8);
    if ((lVar7 == 0) || (lVar7 == -8)) {
      plVar3 = (long *)(*(long *)(param_1 + 0x2c8) + (uVar2 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar4 = plVar3 + 1;
          lVar7 = *plVar3;
          plVar3 = plVar4;
        } while (lVar7 == 0);
      } while (lVar7 == -8);
    }
  }
  uVar2 = FUN_010054c4(lVar1,param_4,param_5);
  lVar9 = *(long *)(param_1 + 0x2c8);
  lVar8 = *(long *)(lVar9 + (uVar2 & 0xffffffff) * 8);
  if ((lVar8 == 0) || (lVar8 == -8)) {
    if (lVar8 == -8) {
      *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + -1;
    }
    psVar5 = malloc(param_5 + 0x11);
    if (psVar5 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar5 = param_5;
      *(undefined4 *)(psVar5 + 1) = 0;
    }
    psVar6 = psVar5 + 2;
    if (param_5 != 0) {
      psVar6 = memcpy(psVar6,param_4,param_5);
    }
    *(undefined1 *)((long)psVar6 + param_5) = 0;
    *(size_t **)(lVar9 + (uVar2 & 0xffffffff) * 8) = psVar5;
    *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
    uVar2 = FUN_01005994(lVar1,uVar2 & 0xffffffff);
    plVar3 = (long *)(*(long *)(param_1 + 0x2c8) + (uVar2 & 0xffffffff) * 8);
    lVar8 = *(long *)(*(long *)(param_1 + 0x2c8) + (uVar2 & 0xffffffff) * 8);
    while ((lVar8 == 0 || (lVar8 == -8))) {
      plVar3 = plVar3 + 1;
      lVar8 = *plVar3;
    }
  }
  *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(lVar8 + 8);
  return;
}

