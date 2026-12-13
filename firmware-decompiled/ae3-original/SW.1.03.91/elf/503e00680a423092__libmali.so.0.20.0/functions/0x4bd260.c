// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004bd260
// address: 0x4bd260
// body: available
// range: 0x4bd260-0x4bd53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bd3a4 to 0x4b6c40 FUN_004b6c40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bd4a8 to 0x4b6c40 FUN_004b6c40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bd4c4 to 0x4b6c40 FUN_004b6c40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bd260(ushort param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  
  uVar2 = *(int *)(&DAT_011bede0 + (ulong)(param_1 >> 10) * 4) + (uint)param_1;
  if (((int)uVar2 < 0) && ((uVar2 & 0x3ff) != 0)) {
    if ((param_1 & 0x7c00) != 0) {
      uVar2 = uVar2 * 0x2000 | 0x400000;
      goto LAB_004bd284;
    }
    uVar2 = param_1 & 0x7fff;
    uVar7 = (uint)LZCOUNT(uVar2);
    uVar2 = (param_1 & 0xffff8000) * 0x10000 + ((uVar2 << (ulong)(uVar7 & 0x1f)) >> 8) +
            (0x85 - uVar7) * 0x800000;
    uVar8 = (ulong)(uVar2 & 0x7fffffff);
    uVar7 = (uVar2 & 0x7fffffff) - 1;
    if (uVar7 < 0x7f7fffff) goto LAB_004bd29c;
LAB_004bd3f4:
    iVar5 = 0;
    iVar9 = 0;
  }
  else {
    uVar2 = uVar2 * 0x2000;
LAB_004bd284:
    uVar8 = (ulong)(uVar2 & 0x7fffffff);
    uVar7 = (uVar2 & 0x7fffffff) - 1;
    if (0x7f7ffffe < uVar7) goto LAB_004bd3f4;
LAB_004bd29c:
    uVar4 = uVar2 >> 0x17 & 0xff;
    if ((uVar2 >> 0x17 & 0xff) == 0) {
      uVar4 = 9 - (int)LZCOUNT((int)uVar8);
    }
    iVar9 = uVar4 - 0x7e;
    iVar5 = -iVar9;
  }
  uVar4 = (uint)uVar8;
  if ((uVar4 == 0x7f800000) || (uVar4 == 0)) {
LAB_004bd2f0:
    uVar4 = (uint)uVar8;
    if (uVar4 < 0x7f800001) goto LAB_004bd2fc;
LAB_004bd424:
    uVar8 = (ulong)(uVar2 | 0x400000);
  }
  else {
    if (uVar4 < 0x7f800001) {
      if (uVar7 < 0x7fffff) {
        uVar2 = uVar4 << (ulong)((int)LZCOUNT(uVar4) - 8U & 0x1f) | uVar2 & 0x80000000;
      }
      uVar7 = uVar2 & 0x7fffff;
      uVar2 = uVar2 & 0x807fffff | 0x3f000000;
      uVar8 = (ulong)(uVar7 | 0x3f000000);
      goto LAB_004bd2f0;
    }
    uVar4 = uVar4 | 0x400000;
    uVar8 = (ulong)uVar4;
    uVar2 = uVar2 | 0x400000;
    if (0x7f800000 < uVar4) goto LAB_004bd424;
LAB_004bd2fc:
    if (uVar4 == 0x7f800000) {
      uVar8 = (ulong)(uVar2 & 0x80000000);
    }
    else {
      uVar7 = (uint)uVar8;
      if (uVar7 != 0) {
        if (uVar7 < 0x800000) {
          uVar8 = (ulong)(((uVar7 << 9) << (ulong)((uint)LZCOUNT(uVar7 << 9) & 0x1f)) >> 8);
        }
        uVar7 = *(uint *)(&DAT_011bf960 + (long)((int)(((uint)(uVar8 >> 0x12) & 0x1f) + 1) >> 1) * 4
                         );
        if ((uVar8 >> 0x12 & 1) == 0) {
          uVar6 = uVar7 >> 0x12;
          uVar7 = uVar7 >> 9 & 0x1ff;
          uVar4 = uVar6 | 0x4000;
          if ((uVar6 & 0x2000) != 0) {
            uVar4 = uVar6;
          }
        }
        else {
          uVar6 = uVar7 >> 0x12;
          uVar7 = uVar7 & 0x1ff;
          uVar4 = uVar6 | 0x4000;
          if ((uVar6 & 0x2000) != 0) {
            uVar4 = uVar6;
          }
          uVar4 = uVar7 * 2 + uVar4;
        }
        uVar4 = uVar4 * 0x1000 - uVar7 * ((uint)(uVar8 >> 6) & 0x1fff);
        uVar6 = uVar4 >> 2 & 0x7fffff;
        uVar7 = uVar6 | 0x3f800000;
        if ((uVar4 & 0x4000000) != 0) {
          uVar7 = uVar6 | 0x40000000;
        }
        uVar8 = (ulong)(uVar7 | uVar2 & 0x80000000);
        goto joined_r0x004bd434;
      }
      uVar8 = (ulong)(uVar2 & 0x80000000 | 0x7f800000);
    }
  }
  uVar7 = (uint)uVar8 & 0x7fffffff;
joined_r0x004bd434:
  if ((uVar7 != 0x7f800000) && (uVar7 != 0)) {
    if (0x7f7fffff < uVar7) {
      FUN_004b6c40((uint)uVar8 | 0x400000,4);
      return;
    }
    if (uVar7 < 0x800000) {
      uVar3 = FUN_004b7c40(uVar8,0x4f800000,0);
      uVar8 = FUN_004b6dc0(uVar3,2);
      iVar5 = -0x20 - iVar9;
    }
    lVar1 = (uVar8 >> 0x17 & 0xff) + (long)iVar5;
    if (lVar1 + 0x1cU < 0x11b) {
      if (0 < lVar1) {
        FUN_004b6c40((uint)uVar8 & 0x807fffff | (int)lVar1 << 0x17,4);
        return;
      }
      uVar3 = FUN_004b7c40((uint)uVar8 & 0x807fffff | 0x800000,
                           (1 - (int)lVar1) * -0x800000 + 0x3f800000,0);
      uVar8 = FUN_004b6dc0(uVar3,3);
    }
    else {
      uVar2 = (uint)(uVar8 >> 0x1f) & 1 | 6;
      if (lVar1 < 0xff) {
        uVar8 = (ulong)*(uint *)(&DAT_011bf3b0 + (long)(int)uVar2 * 4);
      }
      else {
        uVar8 = (ulong)*(uint *)(&DAT_011c0890 + (long)(int)uVar2 * 4);
      }
    }
  }
  FUN_004b6c40(uVar8,4);
  return;
}

