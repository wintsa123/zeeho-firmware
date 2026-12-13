// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00a5075c
// address: 0xa5075c
// body: available
// range: 0xa5075c-0xa50d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa509a8 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5075c(long *param_1,long param_2,undefined8 param_3)

{
  char *__dest;
  undefined1 *puVar1;
  long lVar2;
  undefined2 *__dest_00;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined1 auVar9 [16];
  long local_58;
  undefined1 auStack_48 [16];
  code *local_38;
  code *local_30;
  undefined1 auStack_28 [16];
  code *local_18;
  code *local_10;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x1c) {
    lVar2 = FUN_0101f278(param_2,"# Machine code for function ",0x1c);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"# Machine code for function ",0x1c);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x1c;
    lVar2 = param_2;
  }
  auVar9 = FUN_00f0c9c8(*param_1);
  uVar3 = auVar9._8_8_;
  __dest = *(char **)(lVar2 + 0x18);
  uVar4 = *(long *)(lVar2 + 0x10) - (long)__dest;
  if (uVar4 < uVar3) {
    lVar2 = FUN_0101f278(lVar2,auVar9._0_8_,uVar3);
    __dest = *(char **)(lVar2 + 0x18);
    uVar4 = *(long *)(lVar2 + 0x10) - (long)__dest;
LAB_00a507ec:
    if (1 < uVar4) goto LAB_00a507f4;
LAB_00a50b3c:
    FUN_0101f278(lVar2,": ",2);
    FUN_00a4f0d0(param_1 + 0x2c,param_2);
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x10) <= puVar1) goto LAB_00a50b6c;
  }
  else {
    if (uVar3 == 0) goto LAB_00a507ec;
    memcpy(__dest,auVar9._0_8_,uVar3);
    __dest = (char *)(*(long *)(lVar2 + 0x18) + uVar3);
    *(char **)(lVar2 + 0x18) = __dest;
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)__dest) < 2) goto LAB_00a50b3c;
LAB_00a507f4:
    __dest[0] = ':';
    __dest[1] = ' ';
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
    FUN_00a4f0d0(param_1 + 0x2c,param_2);
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x10) <= puVar1) {
LAB_00a50b6c:
      FUN_0101f140(param_2,10);
      goto LAB_00a5083c;
    }
  }
  *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
  *puVar1 = 10;
LAB_00a5083c:
  FUN_00a4dec8(param_1[7],param_1,param_2);
  if (param_1[9] != 0) {
    FUN_00a4ffb0(param_1[9],param_2);
  }
  uVar7 = 0;
  FUN_00a50504(param_1[8],param_2);
  if (*(code **)(*(long *)param_1[2] + 0x70) != (code *)&LAB_005bb30c) {
    uVar7 = (**(code **)(*(long *)param_1[2] + 0x70))();
  }
  lVar2 = param_1[5];
  if ((lVar2 != 0) && (*(long *)(lVar2 + 0x150) != *(long *)(lVar2 + 0x158))) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x13) {
      FUN_0101f278(param_2,"Function Live Ins: ",0x13);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"Function Live Ins: ",0x13);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x13;
    }
    puVar5 = *(undefined4 **)(param_1[5] + 0x150);
    puVar8 = *(undefined4 **)(param_1[5] + 0x158);
    if (puVar8 != puVar5) {
      while (FUN_00b36ef8(auStack_48,*puVar5,uVar7,0,0), local_38 != (code *)0x0) {
        while( true ) {
          (*local_30)(auStack_48,param_2);
          if (local_38 != (code *)0x0) {
            (*local_38)(auStack_48,auStack_48,3);
          }
          if (puVar5[1] != 0) {
            if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
              local_58 = FUN_0101f278(param_2,&DAT_01295468,4);
            }
            else {
              **(undefined4 **)(param_2 + 0x18) = 0x206e6920;
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
              local_58 = param_2;
            }
            FUN_00b36ef8(auStack_28,puVar5[1],uVar7,0,0);
            if (local_18 == (code *)0x0) goto LAB_00a509a8;
            (*local_10)(auStack_28,local_58);
            if (local_18 != (code *)0x0) {
              (*local_18)(auStack_28,auStack_28,3);
            }
          }
          puVar5 = puVar5 + 2;
          if (puVar8 == puVar5) goto LAB_00a509ac;
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2)
          break;
          **(undefined2 **)(param_2 + 0x18) = 0x202c;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
          FUN_00b36ef8(auStack_48,*puVar5,uVar7,0,0);
          if (local_38 == (code *)0x0) goto LAB_00a509a8;
        }
        FUN_0101f278(param_2,&DAT_011cf468,2);
      }
LAB_00a509a8:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
LAB_00a509ac:
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if (puVar1 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
      *puVar1 = 10;
    }
    else {
      FUN_0101f140(param_2,10);
    }
  }
  FUN_00e67b48(auStack_28,*(undefined8 *)(*param_1 + 0x28),1);
  FUN_00e68180(auStack_28,*param_1);
  for (plVar6 = (long *)param_1[0x29]; param_1 + 0x28 != plVar6; plVar6 = (long *)plVar6[1]) {
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if (puVar1 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
      *puVar1 = 10;
    }
    else {
      FUN_0101f140(param_2,10);
    }
    FUN_00a257a8(plVar6,param_2,auStack_28,param_3,1);
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x21) {
    param_2 = FUN_0101f278(param_2,"\n# End machine code for function ",0x21);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"\n# End machine code for function ",0x21);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x21;
  }
  auVar9 = FUN_00f0c9c8(*param_1);
  uVar3 = auVar9._8_8_;
  __dest_00 = *(undefined2 **)(param_2 + 0x18);
  uVar4 = *(long *)(param_2 + 0x10) - (long)__dest_00;
  if (uVar4 < uVar3) {
    param_2 = FUN_0101f278(param_2,auVar9._0_8_,uVar3);
    __dest_00 = *(undefined2 **)(param_2 + 0x18);
    uVar4 = *(long *)(param_2 + 0x10) - (long)__dest_00;
  }
  else if (uVar3 != 0) {
    memcpy(__dest_00,auVar9._0_8_,uVar3);
    __dest_00 = (undefined2 *)(*(long *)(param_2 + 0x18) + uVar3);
    *(undefined2 **)(param_2 + 0x18) = __dest_00;
    uVar4 = *(long *)(param_2 + 0x10) - (long)__dest_00;
  }
  if (uVar4 < 3) {
    FUN_0101f278(param_2,&DAT_01295498,3);
  }
  else {
    *__dest_00 = 0xa2e;
    *(undefined1 *)(__dest_00 + 1) = 10;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
  }
  FUN_00e67b6c(auStack_28);
  return;
}

