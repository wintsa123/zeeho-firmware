// 功能：功能未能确认；可见对 std::__throw_bad_function_call、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b77c4c
// address: 0xb77c4c
// body: available
// range: 0xb77c4c-0xb78127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb78124 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b77c4c(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  string *psVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  short *psVar6;
  long lVar7;
  string *psVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 auStack_98 [16];
  code *local_88;
  code *local_80;
  undefined **local_78;
  string *local_70;
  string *local_68;
  undefined8 local_60;
  undefined4 local_58;
  string *local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar10 = 0;
  *(byte *)(param_2 + 0x19) = (byte)(**(ulong **)(*param_3 + 0x160) >> 2) & 1;
  uVar3 = *(uint *)(param_3 + 4);
  if (uVar3 != 0) {
    do {
      while( true ) {
        uVar2 = uVar10 & 0x7fffffff;
        local_40 = 0;
        local_38 = 0;
        local_30 = &DAT_0140e830;
        local_28 = 0;
        local_20 = 0;
        local_18 = &DAT_0140e830;
        local_10 = 0;
        local_8 = 0;
        local_48 = (undefined1 *)CONCAT44(local_48._4_4_,uVar10);
        if ((*(uint *)(param_3 + 9) <= uVar2) ||
           (*(long *)(*(long *)(param_3[8] + (ulong)uVar2 * 8) + -0x18) == 0)) break;
        uVar10 = uVar10 + 1;
        if (uVar10 == uVar3) goto LAB_00b77e54;
      }
      local_58 = 1;
      local_60 = 0;
      local_68 = (string *)0x0;
      local_70 = (string *)0x0;
      local_78 = &PTR_FUN_01396850;
      local_50 = (string *)&local_30;
      FUN_00b36fb8(auStack_98,uVar10 | 0x80000000,param_3,param_4);
      if (local_88 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*local_80)(auStack_98,&local_78);
      if (local_88 != (code *)0x0) {
        (*local_88)(auStack_98,auStack_98,3);
      }
      FUN_0101eb04(&local_78);
      lVar7 = param_3[0x17] + (ulong)uVar2 * 0x28;
      if (((*(int *)(lVar7 + 0x10) != 0) &&
          (iVar4 = **(int **)(lVar7 + 8), *(int *)(param_3[0x17] + (ulong)uVar2 * 0x28) == 0)) &&
         (iVar4 != 0)) {
        FUN_00b72298(iVar4,&local_18,param_4);
      }
      puVar5 = *(undefined8 **)(param_2 + 0x28);
      if (puVar5 == *(undefined8 **)(param_2 + 0x30)) {
        FUN_00b74740(param_2 + 0x20,&local_48);
      }
      else {
        lVar7 = 0;
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = local_48;
          puVar5[1] = local_40;
          puVar5[2] = local_38;
          std::string::string((string *)(puVar5 + 3),(string *)&local_30);
          puVar5[4] = local_28;
          puVar5[5] = local_20;
          std::string::string((string *)(puVar5 + 6),(string *)&local_18);
          puVar5[7] = local_10;
          puVar5[8] = local_8;
          lVar7 = *(long *)(param_2 + 0x28);
        }
        *(long *)(param_2 + 0x28) = lVar7 + 0x48;
      }
      if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(local_18 + -0x18,&local_78);
      }
      if ((undefined8 *)(local_30 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(local_30 + -0x18,&local_78);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar3);
  }
LAB_00b77e54:
  puVar11 = (undefined4 *)param_3[0x2a];
  puVar9 = (undefined4 *)param_3[0x2b];
  if (puVar11 != puVar9) {
    do {
      while( true ) {
        iVar4 = puVar11[1];
        local_40 = 0;
        local_48 = &DAT_0140e830;
        local_38 = 0;
        local_30 = &DAT_0140e830;
        local_28 = 0;
        local_20 = 0;
        FUN_00b72298(*puVar11,(string *)&local_48,param_4);
        if (iVar4 == 0) break;
        FUN_00b72298(iVar4,(string *)&local_30,param_4);
        psVar8 = *(string **)(param_2 + 0x40);
        if (psVar8 != *(string **)(param_2 + 0x48)) goto LAB_00b77e90;
LAB_00b77f5c:
        FUN_00b74a80(param_2 + 0x38,(string *)&local_48);
        puVar5 = (undefined8 *)(local_30 + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b77ee4;
LAB_00b77f7c:
        FUN_00b72028(puVar5,&local_78);
        puVar5 = (undefined8 *)(local_48 + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b77ef8;
LAB_00b77f98:
        puVar11 = puVar11 + 2;
        FUN_00b72028(puVar5,&local_78);
        if (puVar9 == puVar11) goto LAB_00b77fac;
      }
      psVar8 = *(string **)(param_2 + 0x40);
      if (psVar8 == *(string **)(param_2 + 0x48)) goto LAB_00b77f5c;
LAB_00b77e90:
      lVar7 = 0;
      if (psVar8 != (string *)0x0) {
        std::string::string(psVar8,(string *)&local_48);
        *(undefined8 *)(psVar8 + 8) = local_40;
        *(undefined8 *)(psVar8 + 0x10) = local_38;
        std::string::string(psVar8 + 0x18,(string *)&local_30);
        *(undefined8 *)(psVar8 + 0x20) = local_28;
        *(undefined8 *)(psVar8 + 0x28) = local_20;
        lVar7 = *(long *)(param_2 + 0x40);
      }
      *(long *)(param_2 + 0x40) = lVar7 + 0x30;
      puVar5 = (undefined8 *)(local_30 + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b77f7c;
LAB_00b77ee4:
      puVar5 = (undefined8 *)(local_48 + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b77f98;
LAB_00b77ef8:
      puVar11 = puVar11 + 2;
    } while (puVar9 != puVar11);
  }
LAB_00b77fac:
  if ((char)param_3[0x10] == '\0') {
    return;
  }
  psVar6 = (short *)FUN_00a81654(param_3);
  local_78 = (undefined **)0x0;
  local_70 = (string *)0x0;
  local_68 = (string *)0x0;
  if (*psVar6 != 0) {
    do {
      while( true ) {
        local_40 = 0;
        local_38 = 0;
        local_48 = &DAT_0140e830;
        FUN_00b72298(*psVar6,(string *)&local_48,param_4);
        psVar8 = local_70;
        if (local_70 == local_68) {
          FUN_00b74d90(&local_78,(string *)&local_48);
        }
        else {
          if (local_70 != (string *)0x0) {
            psVar1 = local_70 + 8;
            std::string::string(local_70,(string *)&local_48);
            *(undefined8 *)psVar1 = local_40;
            *(undefined8 *)(psVar8 + 0x10) = local_38;
          }
          local_70 = local_70 + 0x18;
        }
        if ((undefined8 *)(local_48 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) break;
        FUN_00b72028(local_48 + -0x18,auStack_98);
        psVar6 = psVar6 + 1;
        if (*psVar6 == 0) goto LAB_00b780a4;
      }
      psVar6 = psVar6 + 1;
    } while (*psVar6 != 0);
  }
LAB_00b780a4:
  if (*(char *)(param_2 + 0x68) == '\0') {
    FUN_00b77b80(param_2 + 0x50,&local_78);
    *(undefined1 *)(param_2 + 0x68) = 1;
  }
  else {
    FUN_00b77900(param_2 + 0x50,&local_78);
  }
  FUN_00b7343c(&local_78);
  return;
}

