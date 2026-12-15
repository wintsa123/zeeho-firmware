// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00b4874c
// address: 0xb4874c
// body: available
// range: 0xb4874c-0xb48d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb48d28 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4874c(long param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  size_t sVar3;
  char *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  uint uVar8;
  ulong uVar9;
  char *pcVar10;
  undefined1 auStack_60 [16];
  code *local_50;
  code *local_48;
  undefined1 auStack_40 [16];
  code *local_30;
  code *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  code *local_8;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x23) {
    FUN_0101f278(param_2,"********** REGISTER MAP **********\n",0x23);
    puVar5 = *(undefined1 **)(param_2 + 0x18);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"********** REGISTER MAP **********\n",0x23);
    puVar5 = (undefined1 *)(*(long *)(param_2 + 0x18) + 0x23);
    *(undefined1 **)(param_2 + 0x18) = puVar5;
  }
  uVar2 = *(uint *)(*(long *)(param_1 + 0x70) + 0x20);
  if (uVar2 != 0) {
    uVar8 = 0;
    do {
      while (uVar9 = (ulong)(uVar8 & 0x7fffffff),
            *(int *)(*(long *)(param_1 + 0x90) + uVar9 * 4) == 0) {
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar2) goto LAB_00b48984;
      }
      if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
        *puVar5 = 0x5b;
        lVar6 = param_2;
      }
      else {
        lVar6 = FUN_0101f140(param_2,0x5b);
      }
      FUN_00b36ef8(auStack_60,uVar8 | 0x80000000,*(undefined8 *)(param_1 + 0x80),0,0);
      if (local_50 == (code *)0x0) goto LAB_00b48d28;
      (*local_48)(auStack_60,lVar6);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(undefined4 **)(lVar6 + 0x18)) < 4) {
        lVar6 = FUN_0101f278(lVar6,&DAT_012157e0,4);
      }
      else {
        **(undefined4 **)(lVar6 + 0x18) = 0x203e2d20;
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 4;
      }
      FUN_00b36ef8(auStack_40,*(undefined4 *)(*(long *)(param_1 + 0x90) + uVar9 * 4),
                   *(undefined8 *)(param_1 + 0x80),0,0);
      if (local_30 == (code *)0x0) goto LAB_00b48d28;
      (*local_28)(auStack_40,lVar6);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(undefined2 **)(lVar6 + 0x18)) < 2) {
        lVar6 = FUN_0101f278(lVar6,&DAT_01215380,2);
        pcVar10 = *(char **)(lVar6 + 0x18);
      }
      else {
        **(undefined2 **)(lVar6 + 0x18) = 0x205d;
        pcVar10 = (char *)(*(long *)(lVar6 + 0x18) + 2);
        *(char **)(lVar6 + 0x18) = pcVar10;
      }
      pcVar1 = (char *)(*(long *)(*(long *)(param_1 + 0x80) + 0x50) +
                       (ulong)*(uint *)(*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) +
                                                                      0x18) + uVar9 * 0x10) &
                                                 0xfffffffffffffff8) + 0x10));
      if (pcVar1 == (char *)0x0) {
        if (*(char **)(lVar6 + 0x10) != pcVar10) goto LAB_00b48930;
LAB_00b48c34:
        FUN_0101f278(lVar6,"\n",1);
      }
      else {
        sVar3 = strlen(pcVar1);
        pcVar4 = *(char **)(lVar6 + 0x10);
        if ((ulong)((long)pcVar4 - (long)pcVar10) < sVar3) {
          lVar6 = FUN_0101f278(lVar6,pcVar1,sVar3);
          pcVar4 = *(char **)(lVar6 + 0x10);
          pcVar10 = *(char **)(lVar6 + 0x18);
        }
        else if (sVar3 != 0) {
          memcpy(pcVar10,pcVar1,sVar3);
          pcVar10 = (char *)(*(long *)(lVar6 + 0x18) + sVar3);
          *(char **)(lVar6 + 0x18) = pcVar10;
          if (*(char **)(lVar6 + 0x10) != pcVar10) goto LAB_00b48930;
          goto LAB_00b48c34;
        }
        if (pcVar4 == pcVar10) goto LAB_00b48c34;
LAB_00b48930:
        *pcVar10 = '\n';
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(auStack_40,auStack_40,3);
      }
      if (local_50 != (code *)0x0) {
        (*local_50)(auStack_60,auStack_60,3);
      }
      uVar8 = uVar8 + 1;
      puVar5 = *(undefined1 **)(param_2 + 0x18);
    } while (uVar8 != uVar2);
LAB_00b48984:
    uVar2 = *(uint *)(*(long *)(param_1 + 0x70) + 0x20);
    if (uVar2 != 0) {
      uVar8 = 0;
      do {
        uVar9 = (ulong)(uVar8 & 0x7fffffff);
        if (*(int *)(*(long *)(param_1 + 0xa8) + uVar9 * 4) != 0x3fffffff) {
          if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
            *puVar5 = 0x5b;
            lVar6 = param_2;
          }
          else {
            lVar6 = FUN_0101f140(param_2,0x5b);
          }
          FUN_00b36ef8(auStack_20,uVar8 | 0x80000000,*(undefined8 *)(param_1 + 0x80),0,0);
          if (local_10 == (code *)0x0) {
LAB_00b48d28:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*local_8)(auStack_20,lVar6);
          puVar7 = *(undefined4 **)(lVar6 + 0x18);
          if ((ulong)(*(long *)(lVar6 + 0x10) - (long)puVar7) < 7) {
            lVar6 = FUN_0101f278(lVar6,&DAT_012a1e98,7);
          }
          else {
            *puVar7 = 0x203e2d20;
            *(undefined4 *)((long)puVar7 + 3) = 0x23696620;
            *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 7;
          }
          lVar6 = FUN_0101f054(lVar6,(long)*(int *)(*(long *)(param_1 + 0xa8) + uVar9 * 4));
          if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(undefined2 **)(lVar6 + 0x18)) < 2) {
            lVar6 = FUN_0101f278(lVar6,&DAT_01215380,2);
            pcVar10 = *(char **)(lVar6 + 0x18);
          }
          else {
            **(undefined2 **)(lVar6 + 0x18) = 0x205d;
            pcVar10 = (char *)(*(long *)(lVar6 + 0x18) + 2);
            *(char **)(lVar6 + 0x18) = pcVar10;
          }
          pcVar1 = (char *)(*(long *)(*(long *)(param_1 + 0x80) + 0x50) +
                           (ulong)*(uint *)(*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x70)
                                                                          + 0x18) + uVar9 * 0x10) &
                                                     0xfffffffffffffff8) + 0x10));
          if (pcVar1 == (char *)0x0) {
            if (*(char **)(lVar6 + 0x10) == pcVar10) {
              FUN_0101f278(lVar6,"\n",1);
            }
            else {
LAB_00b48ae4:
              *pcVar10 = '\n';
              *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
            }
          }
          else {
            sVar3 = strlen(pcVar1);
            pcVar4 = *(char **)(lVar6 + 0x10);
            if ((ulong)((long)pcVar4 - (long)pcVar10) < sVar3) {
              lVar6 = FUN_0101f278(lVar6,pcVar1,sVar3);
              pcVar10 = *(char **)(lVar6 + 0x18);
              pcVar4 = *(char **)(lVar6 + 0x10);
LAB_00b48adc:
              if (pcVar10 != pcVar4) goto LAB_00b48ae4;
            }
            else {
              if (sVar3 == 0) goto LAB_00b48adc;
              memcpy(pcVar10,pcVar1,sVar3);
              pcVar10 = (char *)(*(long *)(lVar6 + 0x18) + sVar3);
              *(char **)(lVar6 + 0x18) = pcVar10;
              if (pcVar10 != *(char **)(lVar6 + 0x10)) goto LAB_00b48ae4;
            }
            FUN_0101f278(lVar6,"\n",1);
          }
          if (local_10 != (code *)0x0) {
            (*local_10)(auStack_20,auStack_20,3);
          }
          puVar5 = *(undefined1 **)(param_2 + 0x18);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar2);
    }
  }
  if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
    *puVar5 = 10;
    return;
  }
  FUN_0101f140(param_2,10);
  return;
}

