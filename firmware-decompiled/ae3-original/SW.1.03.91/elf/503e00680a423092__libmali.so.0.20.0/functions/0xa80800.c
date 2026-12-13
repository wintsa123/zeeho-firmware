// 功能：功能未能确认；函数体调用了 FUN_00b37528、FUN_00ffe354。
// rea decompile_all
// name: FUN_00a80800
// address: 0xa80800
// body: available
// range: 0xa80800-0xa80a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a80800(long *param_1,uint param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  
  if (((int)param_2 < 0) && ((param_2 & 0x7fffffff) < *(uint *)(param_1 + 0x27))) {
    uVar7 = *(ulong *)(param_1[0x26] + (ulong)(param_2 & 0x7fffffff) * 8);
    uVar9 = (ulong)((uint)uVar7 & 1);
    uVar12 = uVar7 >> 1 & 1;
    uVar7 = uVar7 >> 2;
  }
  else {
    uVar7 = 0;
    uVar12 = 0;
    uVar9 = 0;
  }
  if (((int)(uint)param_3 < 0) &&
     (uVar1 = (uint)param_3 & 0x7fffffff, uVar1 < *(uint *)(param_1 + 0x27))) {
    uVar13 = *(ulong *)(param_1[0x26] + (ulong)uVar1 * 8);
    uVar15 = (ulong)((uint)uVar13 & 1);
    uVar14 = uVar13 >> 1 & 1;
    uVar13 = uVar13 >> 2;
  }
  else {
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
  }
  uVar9 = uVar9 | uVar12 << 1 | uVar7 << 2;
  if ((uVar7 != 0) && (uVar7 = uVar15 | uVar14 << 1 | uVar13 << 2, uVar13 != 0)) {
    if ((((uint)uVar7 ^ (uint)uVar9) & 3) != 0) {
      return 0;
    }
    if (((uVar7 ^ uVar9) & 0xfffffffffffffffc) != 0) {
      return 0;
    }
  }
  lVar8 = param_1[3];
  plVar4 = *(long **)(lVar8 + (param_3 & 0x7fffffff) * 0x10);
  plVar6 = (long *)((ulong)plVar4 & 0xfffffffffffffff8);
  if (plVar6 != (long *)0x0) {
    lVar3 = ((ulong)param_2 & 0x7fffffff) * 0x10;
    plVar10 = *(long **)(lVar8 + lVar3);
    plVar2 = (long *)((ulong)plVar10 & 0xfffffffffffffff8);
    if (plVar2 == (long *)0x0) {
LAB_00a809f0:
      *(long **)(lVar8 + lVar3) = plVar4;
    }
    else {
      uVar7 = (ulong)plVar10 >> 2 & 1;
      if (((uint)uVar7 ^ 1) != ((uint)((ulong)plVar4 >> 2) & 1 ^ 1)) {
        return 0;
      }
      if (uVar7 == 0) {
        if (plVar6 != plVar2) {
          uVar5 = 0;
          pcVar11 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
          if (pcVar11 != (code *)&LAB_005bb30c) {
            uVar5 = (*pcVar11)(*(long **)(*param_1 + 0x10));
          }
          plVar4 = (long *)FUN_00b37528(uVar5,plVar2,plVar6,0xffffffff);
          if (plVar4 != plVar2) {
            if (plVar4 == (long *)0x0) {
              return 0;
            }
            if (*(ushort *)(*plVar4 + 0x14) < param_4) {
              return 0;
            }
            lVar8 = param_1[3];
            goto LAB_00a809f0;
          }
          if (plVar4 == (long *)0x0) {
            return 0;
          }
        }
      }
      else if (plVar10 != plVar4) {
        return 0;
      }
    }
  }
  if (uVar13 == 0) {
    return 1;
  }
  param_2 = param_2 & 0x7fffffff;
  uVar1 = param_2 + 1;
  if (*(uint *)(param_1 + 0x27) < uVar1) {
    uVar9 = (ulong)uVar1;
    uVar7 = (ulong)*(uint *)(param_1 + 0x27);
    if (uVar9 < uVar7) {
      *(uint *)(param_1 + 0x27) = uVar1;
    }
    else if (uVar7 < uVar9) {
      if (*(uint *)((long)param_1 + 0x13c) < uVar9) {
        FUN_00ffe354(param_1 + 0x26,param_1 + 0x28,uVar9,8);
        uVar7 = (ulong)*(uint *)(param_1 + 0x27);
      }
      lVar8 = param_1[0x26];
      plVar6 = (long *)(lVar8 + uVar7 * 8);
      plVar4 = (long *)(lVar8 + uVar9 * 8);
      if (plVar6 != plVar4) {
        do {
          if (plVar6 != (long *)0x0) {
            *plVar6 = param_1[0x28];
          }
          plVar6 = plVar6 + 1;
        } while (plVar4 != plVar6);
        lVar8 = param_1[0x26];
      }
      *(uint *)(param_1 + 0x27) = uVar1;
      goto LAB_00a80958;
    }
  }
  lVar8 = param_1[0x26];
LAB_00a80958:
  lVar3 = (ulong)param_2 * 8;
  *(byte *)(lVar8 + lVar3) =
       *(byte *)(lVar8 + lVar3) & 0xfc | (byte)uVar15 | (byte)((int)uVar14 << 1);
  *(ulong *)(lVar8 + (ulong)param_2 * 8) = *(ulong *)(lVar8 + (ulong)param_2 * 8) & 3 | uVar13 << 2;
  return 1;
}

