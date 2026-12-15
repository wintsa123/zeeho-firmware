// 功能：功能未能确认；可见对 __popcountdi2 的调用。
// rea decompile_all
// name: FUN_00afbec0
// address: 0xafbec0
// body: available
// range: 0xafbec0-0xafc32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xafc32c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00afbec0(long param_1,uint param_2,undefined4 param_3,uint param_4,long param_5,
                  ulong *param_6,undefined1 param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  ulong *puVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *__ptr;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  uint local_20 [8];
  
  lVar11 = *(long *)(*(long *)(param_1 + 0x30) + 8);
  if ((param_4 == 0xffffffff) ||
     (uVar2 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x20)), param_4 == uVar2)) {
    uVar6 = *(undefined8 *)(param_5 + 0x38);
    local_38 = 0;
    puVar9 = (ulong *)FUN_00a510d4(uVar6,lVar11 + 0x3c0,&local_38,0);
    FUN_00a240d8(param_5 + 0x10,puVar9);
    uVar12 = *param_6;
    puVar9[1] = (ulong)param_6;
    *puVar9 = *puVar9 & 7 | uVar12 & 0xfffffffffffffff8;
    *(ulong **)((uVar12 & 0xfffffffffffffff8) + 8) = puVar9;
    *param_6 = (ulong)puVar9 | *param_6 & 7;
    local_30 = (uint *)CONCAT44(param_3,0x1000000);
    local_28 = 0;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    FUN_00a5f49c(puVar9,uVar6,&local_30);
    local_28 = 0;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_30 = (uint *)((ulong)param_2 << 0x20);
    FUN_00a5f49c(puVar9,uVar6,&local_30);
    if (local_38 != 0) {
      FUN_00ef1b74(&local_38);
    }
    uVar12 = FUN_00afb970(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar9,param_7);
    return uVar12 & 0xfffffffffffffff8 | 4;
  }
  uVar6 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                       *(undefined4 *)
                        (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                        (ulong)(uint)(param_8 + *(int *)(*(long *)(param_1 + 0x48) + 0x40)) * 4));
  local_28 = 0x800000000;
  plVar7 = *(long **)(param_1 + 0x38);
  local_38 = CONCAT44(local_38._4_4_,1);
  uVar12 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x20) + 0x18) +
                     ((ulong)param_2 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
  uVar2 = *(uint *)(plVar7 + 0xd);
  local_30 = local_20;
  if (uVar2 < 2) {
LAB_00afc320:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Impossible to implement partial COPY",1);
  }
  lVar11 = 4;
  uVar13 = 1;
  uVar14 = 0;
  uVar15 = 0;
LAB_00afbff4:
  if (*(code **)(*plVar7 + 0x78) == (code *)&LAB_008c0748) {
LAB_00afbfc0:
    uVar5 = *(uint *)(plVar7[0x1d] + lVar11);
    if (param_4 == uVar5) {
      uVar15 = uVar13;
LAB_00afc17c:
      if (uVar15 != 0) {
        uVar12 = FUN_00afbc98(param_1,param_2,param_3,param_5,param_6,uVar15,uVar6,param_7,0);
        lVar11 = *(long *)(*(long *)(param_1 + 0x38) + 0xe8);
        param_4 = param_4 & (*(uint *)(lVar11 + (ulong)uVar15 * 4) ^ 0xffffffff);
        __ptr = local_30;
        while( true ) {
          local_30 = __ptr;
          if (param_4 == 0) {
            if (__ptr == local_20) {
              return uVar12;
            }
            free(__ptr);
            return uVar12;
          }
          puVar1 = __ptr + (local_28 & 0xffffffff);
          if (__ptr == puVar1) break;
          uVar2 = *__ptr;
          uVar13 = *(uint *)(lVar11 + (ulong)uVar2 * 4);
          if (param_4 != uVar13) {
            iVar10 = -0x80000000;
            uVar15 = 0;
            do {
              __ptr = __ptr + 1;
              iVar3 = __popcountdi2(uVar13 & param_4);
              iVar4 = __popcountdi2(uVar13 & ~param_4);
              if (iVar10 < iVar3 - iVar4) {
                iVar10 = iVar3 - iVar4;
                uVar15 = uVar2;
              }
              uVar2 = uVar15;
              if (__ptr == puVar1) break;
              uVar2 = *__ptr;
              uVar13 = *(uint *)(lVar11 + (ulong)uVar2 * 4);
            } while (param_4 != uVar13);
          }
          if (uVar2 == 0) break;
          FUN_00afbc98(param_1,param_2,param_3,param_5,param_6,uVar2,uVar6,param_7,uVar12);
          lVar11 = *(long *)(*(long *)(param_1 + 0x38) + 0xe8);
          param_4 = param_4 & (*(uint *)(lVar11 + (ulong)uVar2 * 4) ^ 0xffffffff);
          __ptr = local_30;
        }
      }
      goto LAB_00afc320;
    }
    if ((uVar5 & ~param_4) == 0) {
      uVar5 = __popcountdi2(uVar5);
      if (local_28._4_4_ <= (uint)local_28) {
        FUN_00ffe354(&local_30,local_20,0,4);
      }
      local_30[(uint)local_28] = (uint)local_38;
      local_28 = CONCAT44(local_28._4_4_,(uint)local_28 + 1);
      if (uVar14 < uVar5) {
        uVar15 = uVar13;
        uVar14 = uVar5;
      }
    }
  }
  else {
    uVar8 = (**(code **)(*plVar7 + 0x78))(plVar7,uVar12,uVar13);
    if (uVar12 == uVar8) {
      plVar7 = *(long **)(param_1 + 0x38);
      goto LAB_00afbfc0;
    }
  }
  uVar13 = uVar13 + 1;
  local_38 = CONCAT44(local_38._4_4_,uVar13);
  lVar11 = lVar11 + 4;
  if (uVar13 == uVar2) goto LAB_00afc17c;
  plVar7 = *(long **)(param_1 + 0x38);
  goto LAB_00afbff4;
}

