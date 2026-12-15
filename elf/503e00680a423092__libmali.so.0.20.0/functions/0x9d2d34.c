// 功能：功能未能确认；可见对 builtin_strncpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_009d2d34
// address: 0x9d2d34
// body: available
// range: 0x9d2d34-0x9d3343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9d3340 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009d2d34(long param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 auStack_a0 [16];
  code *local_90;
  code *local_88;
  undefined1 auStack_80 [16];
  code *local_70;
  code *local_68;
  undefined1 auStack_60 [16];
  code *local_50;
  code *local_48;
  undefined1 auStack_40 [16];
  code *local_30;
  code *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  code *local_8;
  
  lVar7 = *(long *)(param_2 + 0x70);
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(char **)(param_1 + 0x18)) < 10) {
    FUN_0101f278(param_1,"digraph {\n",10);
    pcVar2 = *(char **)(param_1 + 0x18);
  }
  else {
    builtin_strncpy(*(char **)(param_1 + 0x18),"digraph {\n",10);
    pcVar2 = (char *)(*(long *)(param_1 + 0x18) + 10);
    *(char **)(param_1 + 0x18) = pcVar2;
  }
  lVar9 = *(long *)(lVar7 + 0x148);
  lVar7 = lVar7 + 0x140;
  if (lVar7 == lVar9) {
LAB_009d32a8:
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)pcVar2) < 2) {
      FUN_0101f278(param_1,"}\n",2);
      return param_1;
    }
    pcVar2[0] = '}';
    pcVar2[1] = '\n';
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 2;
    return param_1;
  }
  iVar6 = *(int *)(lVar9 + 0x30);
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)pcVar2) < 2) goto LAB_009d31e0;
LAB_009d2dec:
  pcVar2[0] = '\t';
  pcVar2[1] = '\"';
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 2;
  lVar1 = param_1;
  do {
    FUN_00a2406c(auStack_a0,lVar9);
    if (local_90 == (code *)0x0) {
LAB_009d3340:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_88)(auStack_a0,lVar1);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0x10) {
      lVar1 = FUN_0101f278(lVar1,"\" [ shape=box ]\n",0x10);
      puVar5 = *(undefined1 **)(lVar1 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(lVar1 + 0x18),"\" [ shape=box ]\n",0x10);
      puVar5 = (undefined1 *)(*(long *)(lVar1 + 0x18) + 0x10);
      *(undefined1 **)(lVar1 + 0x18) = puVar5;
    }
    if (puVar5 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar5 + 1;
      *puVar5 = 9;
    }
    else {
      lVar1 = FUN_0101f140(lVar1,9);
    }
    lVar1 = FUN_0101f034(lVar1,*(undefined4 *)
                                (*(long *)(param_2 + 0x78) + (ulong)(uint)(iVar6 * 2) * 4));
    puVar4 = *(undefined4 **)(lVar1 + 0x18);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar4) < 5) {
      lVar1 = FUN_0101f278(lVar1,&DAT_01292e98,5);
    }
    else {
      *puVar4 = 0x203e2d20;
      *(undefined4 *)((long)puVar4 + 1) = 0x22203e2d;
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 5;
    }
    FUN_00a2406c(auStack_80,lVar9);
    if (local_70 == (code *)0x0) goto LAB_009d3340;
    (*local_68)(auStack_80,lVar1);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(undefined2 **)(lVar1 + 0x18)) < 2) {
      lVar1 = FUN_0101f278(lVar1,&DAT_01292ea0,2);
      puVar3 = *(undefined2 **)(lVar1 + 0x18);
    }
    else {
      **(undefined2 **)(lVar1 + 0x18) = 0xa22;
      puVar3 = (undefined2 *)(*(long *)(lVar1 + 0x18) + 2);
      *(undefined2 **)(lVar1 + 0x18) = puVar3;
    }
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar3) < 2) {
      lVar1 = FUN_0101f278(lVar1,&DAT_01292e78,2);
    }
    else {
      *puVar3 = 0x2209;
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
    }
    FUN_00a2406c(auStack_60,lVar9);
    if (local_50 == (code *)0x0) goto LAB_009d3340;
    (*local_48)(auStack_60,lVar1);
    puVar4 = *(undefined4 **)(lVar1 + 0x18);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar4) < 5) {
      lVar1 = FUN_0101f278(lVar1,&DAT_01292ea8,5);
    }
    else {
      *puVar4 = 0x3e2d2022;
      *(undefined4 *)((long)puVar4 + 1) = 0x203e2d20;
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 5;
    }
    lVar1 = FUN_0101f034(lVar1,*(undefined4 *)
                                (*(long *)(param_2 + 0x78) + (ulong)(iVar6 * 2 + 1) * 4));
    puVar5 = *(undefined1 **)(lVar1 + 0x18);
    if (puVar5 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar5 + 1;
      *puVar5 = 10;
    }
    else {
      FUN_0101f140(lVar1,10);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(auStack_60,auStack_60,3);
    }
    if (local_70 != (code *)0x0) {
      (*local_70)(auStack_80,auStack_80,3);
    }
    if (local_90 != (code *)0x0) {
      (*local_90)(auStack_a0,auStack_a0,3);
    }
    puVar8 = *(undefined8 **)(lVar9 + 0x58);
    puVar10 = *(undefined8 **)(lVar9 + 0x60);
    if (puVar8 != puVar10) {
      do {
        if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(undefined2 **)(param_1 + 0x18)) < 2) {
          lVar1 = FUN_0101f278(param_1,&DAT_01292e78,2);
        }
        else {
          **(undefined2 **)(param_1 + 0x18) = 0x2209;
          *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 2;
          lVar1 = param_1;
        }
        FUN_00a2406c(auStack_40,lVar9);
        if (local_30 == (code *)0x0) goto LAB_009d3340;
        (*local_28)(auStack_40,lVar1);
        puVar4 = *(undefined4 **)(lVar1 + 0x18);
        if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar4) < 6) {
          lVar1 = FUN_0101f278(lVar1,&DAT_01292eb0,6);
        }
        else {
          *puVar4 = 0x3e2d2022;
          *(undefined4 *)((long)puVar4 + 2) = 0x22203e2d;
          *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 6;
        }
        FUN_00a2406c(auStack_20,*puVar8);
        if (local_10 == (code *)0x0) goto LAB_009d3340;
        (*local_8)(auStack_20,lVar1);
        if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0x16) {
          FUN_0101f278(lVar1,"\" [ color=lightgray ]\n",0x16);
        }
        else {
          builtin_strncpy(*(char **)(lVar1 + 0x18),"\" [ color=lightgray ]\n",0x16);
          *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 0x16;
        }
        if (local_10 != (code *)0x0) {
          (*local_10)(auStack_20,auStack_20,3);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(auStack_40,auStack_40,3);
        }
        puVar8 = puVar8 + 1;
      } while (puVar10 != puVar8);
    }
    lVar9 = *(long *)(lVar9 + 8);
    if (lVar7 == lVar9) {
      pcVar2 = *(char **)(param_1 + 0x18);
      goto LAB_009d32a8;
    }
    pcVar2 = *(char **)(param_1 + 0x18);
    iVar6 = *(int *)(lVar9 + 0x30);
    if (1 < (ulong)(*(long *)(param_1 + 0x10) - (long)pcVar2)) goto LAB_009d2dec;
LAB_009d31e0:
    lVar1 = FUN_0101f278(param_1,&DAT_01292e78,2);
  } while( true );
}

