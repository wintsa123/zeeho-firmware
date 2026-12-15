// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0096b304
// address: 0x96b304
// body: available
// range: 0x96b304-0x96b6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0096b304(long param_1,undefined8 param_2,undefined8 param_3,char *param_4,long param_5,
            long param_6)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  size_t sVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  long *plVar11;
  undefined4 uVar12;
  
  lVar3 = FUN_0099eea8(param_2,param_4);
  if ((lVar3 == 0) && (lVar3 = FUN_0096b2b0(param_1 + 0xb8), lVar3 != 0)) {
    FUN_009a5478(param_2,param_4,lVar3 + 0x10);
    cVar2 = *param_4;
  }
  else {
    cVar2 = *param_4;
  }
  if (cVar2 == '\x19') {
    uVar12 = 0xffffffff;
    plVar4 = operator_new(0x50);
    plVar4[1] = (long)param_4;
    *plVar4 = (long)&PTR_LAB_01384d20;
    plVar4[2] = param_5;
    plVar4[3] = 0;
    *(undefined4 *)(plVar4 + 4) = 0;
    *(undefined4 *)((long)plVar4 + 0x24) = 0xffffffff;
    plVar4[5] = 0;
    plVar4[6] = (long)(plVar4 + 8);
    *(undefined4 *)(plVar4 + 7) = 0;
    *(undefined4 *)((long)plVar4 + 0x3c) = 1;
    uVar10 = *(uint *)(param_1 + 0x2a0);
    if (uVar10 < *(uint *)(param_1 + 0x2a4)) {
      plVar5 = *(long **)(param_1 + 0x298);
    }
    else {
      uVar1 = (ulong)*(uint *)(param_1 + 0x2a4) + 2;
      uVar6 = uVar1 | uVar1 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar1 = (uVar6 | uVar6 >> 0x10 | uVar1 >> 0x20) + 1;
      sVar7 = 0x7fffffff8;
      if (uVar1 < 0x100000000) {
        sVar7 = uVar1 * 8;
        uVar12 = (undefined4)uVar1;
      }
      plVar5 = malloc(sVar7);
      if (plVar5 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar10 = *(uint *)(param_1 + 0x2a0);
      }
      plVar8 = *(long **)(param_1 + 0x298);
      plVar11 = plVar8 + uVar10;
      plVar9 = plVar5;
      if (plVar8 != plVar11) {
        do {
          if (plVar9 != (long *)0x0) {
            lVar3 = *plVar8;
            *plVar8 = 0;
            *plVar9 = lVar3;
          }
          plVar8 = plVar8 + 1;
          plVar9 = plVar9 + 1;
        } while (plVar11 != plVar8);
        plVar8 = *(long **)(param_1 + 0x298);
      }
      plVar11 = plVar8 + *(uint *)(param_1 + 0x2a0);
      while (plVar8 != plVar11) {
        plVar11 = plVar11 + -1;
        plVar9 = (long *)*plVar11;
        if (plVar9 != (long *)0x0) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
      if (*(void **)(param_1 + 0x298) != (void *)(param_1 + 0x2a8)) {
        free(*(void **)(param_1 + 0x298));
      }
      uVar10 = *(uint *)(param_1 + 0x2a0);
      *(long **)(param_1 + 0x298) = plVar5;
      *(undefined4 *)(param_1 + 0x2a4) = uVar12;
    }
    if (plVar5 + uVar10 == (long *)0x0) {
      *(uint *)(param_1 + 0x2a0) = uVar10 + 1;
      (**(code **)(*plVar4 + 8))(plVar4);
      uVar10 = *(uint *)(param_1 + 0x2a0);
    }
    else {
      plVar5[uVar10] = (long)plVar4;
      uVar10 = *(int *)(param_1 + 0x2a0) + 1;
      *(uint *)(param_1 + 0x2a0) = uVar10;
    }
    FUN_0097b7c4(param_1 + 0xca0,param_3,
                 *(undefined8 *)(*(long *)(param_1 + 0x298) + (ulong)uVar10 * 8 + -8));
  }
  else if (cVar2 == '\x1a') {
    plVar4 = operator_new(0x30);
    plVar4[1] = (long)param_4;
    plVar4[2] = param_5;
    plVar4[3] = 0;
    *(undefined4 *)(plVar4 + 4) = 1;
    *plVar4 = (long)&PTR_LAB_01384d40;
    plVar4[5] = param_6;
    uVar10 = *(uint *)(param_1 + 0x2a0);
    if (uVar10 < *(uint *)(param_1 + 0x2a4)) {
      plVar5 = *(long **)(param_1 + 0x298);
    }
    else {
      uVar1 = (ulong)*(uint *)(param_1 + 0x2a4) + 2;
      uVar6 = uVar1 | uVar1 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar1 = (uVar6 | uVar6 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        sVar7 = uVar1 * 8;
        uVar12 = (undefined4)uVar1;
      }
      else {
        uVar12 = 0xffffffff;
        sVar7 = 0x7fffffff8;
      }
      plVar5 = malloc(sVar7);
      if (plVar5 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar10 = *(uint *)(param_1 + 0x2a0);
      }
      plVar8 = *(long **)(param_1 + 0x298);
      plVar11 = plVar8 + uVar10;
      if (plVar8 != plVar11) {
        plVar9 = plVar5;
        do {
          if (plVar9 != (long *)0x0) {
            lVar3 = *plVar8;
            *plVar8 = 0;
            *plVar9 = lVar3;
          }
          plVar8 = plVar8 + 1;
          plVar9 = plVar9 + 1;
        } while (plVar11 != plVar8);
        plVar8 = *(long **)(param_1 + 0x298);
        plVar11 = plVar8 + *(uint *)(param_1 + 0x2a0);
        if (plVar8 != plVar11) {
          do {
            plVar11 = plVar11 + -1;
            plVar9 = (long *)*plVar11;
            if (plVar9 != (long *)0x0) {
              (**(code **)(*plVar9 + 8))(plVar9);
            }
          } while (plVar11 != plVar8);
          plVar8 = *(long **)(param_1 + 0x298);
        }
      }
      if (plVar8 != (long *)(param_1 + 0x2a8)) {
        free(plVar8);
      }
      uVar10 = *(uint *)(param_1 + 0x2a0);
      *(long **)(param_1 + 0x298) = plVar5;
      *(undefined4 *)(param_1 + 0x2a4) = uVar12;
    }
    if (plVar5 + uVar10 == (long *)0x0) {
      *(uint *)(param_1 + 0x2a0) = uVar10 + 1;
      (**(code **)(*plVar4 + 8))(plVar4);
      uVar10 = *(uint *)(param_1 + 0x2a0);
    }
    else {
      plVar5[uVar10] = (long)plVar4;
      uVar10 = *(int *)(param_1 + 0x2a0) + 1;
      *(uint *)(param_1 + 0x2a0) = uVar10;
    }
    FUN_0097a978(param_1 + 0xca0,param_3,
                 *(undefined8 *)(*(long *)(param_1 + 0x298) + (ulong)uVar10 * 8 + -8));
  }
  return *(undefined8 *)(*(long *)(param_1 + 0x298) + (ulong)*(uint *)(param_1 + 0x2a0) * 8 + -8);
}

