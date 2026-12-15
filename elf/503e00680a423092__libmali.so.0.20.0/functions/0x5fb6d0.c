// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_005fb6d0
// address: 0x5fb6d0
// body: available
// range: 0x5fb6d0-0x5fb987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fb6d0(long param_1,undefined8 param_2,long *param_3,long *param_4,undefined8 param_5,
                 long *param_6)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long local_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20 [4];
  
  local_38 = param_1;
  local_30 = param_1;
  local_28 = param_2;
  uVar4 = FUN_005fa6c8(&local_30,*param_6,(int)param_6[1]);
  lVar9 = *param_4;
  if ((lVar9 == *param_6) && ((int)param_4[1] == (int)param_6[1])) {
    lVar6 = param_3[3];
    FUN_005f6280(local_20,lVar9);
    FUN_005fb414(param_1,(int)lVar6,lVar9,local_20[0]);
  }
  else {
    if (lVar9 == 0) {
      uVar3 = *(uint *)(param_1 + 0xfb8);
      if (*(uint *)(param_1 + 0xfbc) <= uVar3) {
        FUN_00ffe354(param_1 + 0xfb0,param_1 + 0xfc0,0,0x10);
        uVar3 = *(uint *)(param_1 + 0xfb8);
      }
      lVar9 = *(long *)(param_1 + 0xfb0) + (ulong)uVar3 * 0x10;
      if (lVar9 != 0) {
        *(long **)(*(long *)(param_1 + 0xfb0) + (ulong)uVar3 * 0x10) = param_3;
        *(undefined8 *)(lVar9 + 8) = uVar4;
        uVar3 = *(uint *)(param_1 + 0xfb8);
      }
      *(uint *)(param_1 + 0xfb8) = uVar3 + 1;
      FUN_005f6e60(&local_38,param_3,uVar4);
      return;
    }
    uVar3 = *(uint *)(param_1 + 0xfb8);
    if (*(uint *)(param_1 + 0xfbc) <= uVar3) {
      FUN_00ffe354(param_1 + 0xfb0,param_1 + 0xfc0,0,0x10);
      uVar3 = *(uint *)(param_1 + 0xfb8);
    }
    lVar9 = *(long *)(param_1 + 0xfb0) + (ulong)uVar3 * 0x10;
    if (lVar9 != 0) {
      *(long **)(*(long *)(param_1 + 0xfb0) + (ulong)uVar3 * 0x10) = param_3;
      *(undefined8 *)(lVar9 + 8) = uVar4;
      uVar3 = *(uint *)(param_1 + 0xfb8);
    }
    *(uint *)(param_1 + 0xfb8) = uVar3 + 1;
    FUN_005f6e60(&local_38,param_3,uVar4);
    local_20[0] = FUN_005fa6c8(&local_30,*param_4,(int)param_4[1]);
    uVar3 = *(uint *)(param_3 + 1);
    if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
      FUN_00ffe354(param_3,param_3 + 2,0,8);
      uVar3 = *(uint *)(param_3 + 1);
    }
    *(undefined8 *)(*param_3 + (ulong)uVar3 * 8) = local_20[0];
    uVar3 = *(uint *)(param_3 + 1);
    plVar8 = (long *)*param_3;
    *(int *)(param_3 + 1) = (int)((ulong)uVar3 + 1);
    uVar2 = ((ulong)uVar3 + 1) * 8 & 0x7fffffff8;
    plVar1 = (long *)((long)plVar8 + uVar2);
    if (plVar8 != plVar1) {
      FUN_005fa164(plVar8,plVar1,(0x3f - LZCOUNT((long)uVar2 >> 3)) * 2,0);
      if (uVar2 < 0x88) {
        FUN_005f56c8(plVar8,plVar1);
        return;
      }
      plVar7 = plVar8 + 0x10;
      FUN_005f56c8(plVar8,plVar7);
      for (; plVar1 != plVar7; plVar7 = plVar7 + 1) {
        while( true ) {
          lVar9 = plVar7[-1];
          lVar6 = *plVar7;
          plVar8 = plVar7;
          if (*(uint *)(lVar9 + 0x20) < *(uint *)(lVar6 + 0x20)) break;
          plVar8 = plVar7 + 1;
          *plVar7 = lVar6;
          plVar7 = plVar8;
          if (plVar1 == plVar8) {
            return;
          }
        }
        do {
          plVar5 = plVar8 + -1;
          *plVar8 = lVar9;
          lVar9 = plVar8[-2];
          plVar8 = plVar5;
        } while (*(uint *)(lVar9 + 0x20) < *(uint *)(lVar6 + 0x20));
        *plVar5 = lVar6;
      }
    }
  }
  return;
}

