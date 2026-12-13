// 功能：功能未能确认；可见对 memcpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00d84ab8
// address: 0xd84ab8
// body: available
// range: 0xd84ab8-0xd85157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd84fe8 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d84ab8(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  long local_c0;
  undefined1 auStack_b0 [16];
  code *local_a0;
  code *local_98;
  long local_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  code *local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  undefined1 auStack_50 [16];
  code *local_40;
  code *local_38;
  long local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  lVar8 = *(long *)(param_1 + 0x28);
  if ((lVar8 == 0) || (*(int *)(lVar8 + 0x110) == 0)) {
    if (*(int *)(param_1 + 0x38) == 0) {
      return;
    }
  }
  else if (*(int *)(param_1 + 0x38) == 0) {
    lVar8 = *(long *)(lVar8 + 0x90);
    goto LAB_00d84aec;
  }
  plVar11 = *(long **)(param_1 + 0x30);
  lVar8 = *plVar11;
  plVar2 = plVar11;
  while ((plVar2 != plVar11 + *(uint *)(param_1 + 0x40) && ((lVar8 == -8 || (lVar8 == -0x10))))) {
    lVar8 = plVar2[1];
    plVar2 = plVar2 + 1;
  }
  if (*(char *)(lVar8 + 0x10) == '\x11') {
    lVar8 = *(long *)(lVar8 + 0x18);
  }
  else {
    lVar8 = *(long *)(*(long *)(lVar8 + 0x28) + 0x38);
  }
LAB_00d84aec:
  if (lVar8 != 0) {
    if ((*(ushort *)(lVar8 + 0x12) & 1) == 0) {
      uVar13 = *(ulong *)(lVar8 + 0x58);
      uVar6 = uVar13;
    }
    else {
      FUN_00ec527c(lVar8);
      uVar13 = *(ulong *)(lVar8 + 0x58);
      uVar6 = uVar13;
      if ((*(ushort *)(lVar8 + 0x12) & 1) != 0) {
        FUN_00ec527c(lVar8);
        uVar6 = *(ulong *)(lVar8 + 0x58);
      }
    }
    lVar14 = *(long *)(lVar8 + 0x60);
    for (; uVar13 != uVar6 + lVar14 * 0x28; uVar13 = uVar13 + 0x28) {
      if (*(long *)(param_1 + 0x28) == 0) {
        if (*(int *)(param_1 + 0x40) != 0) {
          uVar1 = *(int *)(param_1 + 0x40) - 1;
          uVar4 = ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar1;
          uVar10 = *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar4 * 8);
          if (uVar13 == uVar10) goto LAB_00d84f04;
          if (uVar10 != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar4 = uVar4 + iVar12;
              iVar12 = iVar12 + 1;
              uVar4 = uVar4 & uVar1;
              uVar10 = *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar4 * 8);
              if (uVar13 == uVar10) goto LAB_00d84f04;
            } while (uVar10 != 0xfffffffffffffff8);
          }
        }
LAB_00d84b48:
        puVar9 = *(undefined8 **)(param_2 + 0x18);
        pcVar5 = "           ";
        if (10 < (ulong)(*(long *)(param_2 + 0x10) - (long)puVar9)) goto LAB_00d84b60;
LAB_00d84f1c:
        FUN_0101f278(param_2,pcVar5,0xb);
        FUN_00e761d8(uVar13,param_2,0);
        pcVar5 = *(char **)(param_2 + 0x18);
        if (pcVar5 != *(char **)(param_2 + 0x10)) goto LAB_00d84b9c;
LAB_00d84f48:
        FUN_0101f278(param_2,"\n",1);
      }
      else {
        cVar3 = FUN_00e57040(*(long *)(param_1 + 0x28),uVar13);
        if (cVar3 == '\0') goto LAB_00d84b48;
LAB_00d84f04:
        puVar9 = *(undefined8 **)(param_2 + 0x18);
        pcVar5 = "DIVERGENT: ";
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar9) < 0xb) goto LAB_00d84f1c;
LAB_00d84b60:
        *puVar9 = *(undefined8 *)pcVar5;
        *(undefined4 *)((long)puVar9 + 7) = *(undefined4 *)(pcVar5 + 7);
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xb;
        FUN_00e761d8(uVar13,param_2,0);
        pcVar5 = *(char **)(param_2 + 0x18);
        if (pcVar5 == *(char **)(param_2 + 0x10)) goto LAB_00d84f48;
LAB_00d84b9c:
        *pcVar5 = '\n';
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
      }
    }
    lVar14 = *(long *)(lVar8 + 0x50);
    if (lVar14 != lVar8 + 0x48) {
      do {
        if (lVar14 == 0) {
          lVar15 = 0;
        }
        else {
          lVar15 = lVar14 + -0x18;
        }
        puVar9 = *(undefined8 **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar9) < 0xc) {
          lVar7 = FUN_0101f278(param_2,&DAT_012ab808,0xc);
        }
        else {
          *puVar9 = 0x202020202020200a;
          *(undefined4 *)(puVar9 + 1) = 0x20202020;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xc;
          lVar7 = param_2;
        }
        auVar16 = FUN_00f0c9c8(lVar15);
        uVar13 = auVar16._8_8_;
        pcVar5 = *(char **)(lVar7 + 0x18);
        uVar6 = *(long *)(lVar7 + 0x10) - (long)pcVar5;
        if (uVar6 < uVar13) {
          lVar7 = FUN_0101f278(lVar7,auVar16._0_8_,uVar13);
          pcVar5 = *(char **)(lVar7 + 0x18);
          uVar6 = *(long *)(lVar7 + 0x10) - (long)pcVar5;
LAB_00d84c50:
          if (1 < uVar6) goto LAB_00d84c58;
LAB_00d85054:
          FUN_0101f278(lVar7,":\n",2);
        }
        else {
          if (uVar13 == 0) goto LAB_00d84c50;
          memcpy(pcVar5,auVar16._0_8_,uVar13);
          pcVar5 = (char *)(*(long *)(lVar7 + 0x18) + uVar13);
          *(char **)(lVar7 + 0x18) = pcVar5;
          if ((ulong)(*(long *)(lVar7 + 0x10) - (long)pcVar5) < 2) goto LAB_00d85054;
LAB_00d84c58:
          pcVar5[0] = ':';
          pcVar5[1] = '\n';
          *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 2;
        }
        FUN_00e7ebb0(&local_60,lVar15);
        lVar15 = local_58;
        local_a0 = (code *)0x0;
        local_c0 = local_60;
        if (local_40 != (code *)0x0) {
          (*local_40)(auStack_b0,auStack_50,2);
          local_98 = local_38;
          local_a0 = local_40;
        }
        local_90 = local_30;
        local_88 = local_28;
        local_70 = (code *)0x0;
        if (local_10 != (code *)0x0) {
          (*local_10)(auStack_80,auStack_20,2);
          local_68 = local_8;
          local_70 = local_10;
        }
LAB_00d84d04:
        if (local_c0 != local_90) {
          do {
            if (local_c0 == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = local_c0 - 0x18;
            }
            if (*(long *)(param_1 + 0x28) == 0) {
              if (*(int *)(param_1 + 0x40) != 0) {
                uVar1 = *(int *)(param_1 + 0x40) - 1;
                uVar4 = uVar1 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9);
                uVar6 = *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar4 * 8);
                if (uVar13 == uVar6) goto LAB_00d84f84;
                if (uVar6 != 0xfffffffffffffff8) {
                  iVar12 = 1;
                  do {
                    uVar4 = uVar4 + iVar12;
                    iVar12 = iVar12 + 1;
                    uVar4 = uVar4 & uVar1;
                    uVar6 = *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar4 * 8);
                    if (uVar13 == uVar6) goto LAB_00d84f84;
                  } while (uVar6 != 0xfffffffffffffff8);
                }
              }
LAB_00d84d30:
              puVar9 = *(undefined8 **)(param_2 + 0x18);
              pcVar5 = "               ";
              if (0xe < (ulong)(*(long *)(param_2 + 0x10) - (long)puVar9)) goto LAB_00d84d48;
LAB_00d84f9c:
              FUN_0101f278(param_2,pcVar5,0xf);
              FUN_00e761d8(uVar13,param_2,0);
              pcVar5 = *(char **)(param_2 + 0x18);
              if (pcVar5 != *(char **)(param_2 + 0x10)) goto LAB_00d84d84;
LAB_00d84fc8:
              FUN_0101f278(param_2,"\n",1);
            }
            else {
              cVar3 = FUN_00e57040(*(long *)(param_1 + 0x28),uVar13);
              if (cVar3 == '\0') goto LAB_00d84d30;
LAB_00d84f84:
              puVar9 = *(undefined8 **)(param_2 + 0x18);
              pcVar5 = "DIVERGENT:     ";
              if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar9) < 0xf) goto LAB_00d84f9c;
LAB_00d84d48:
              *puVar9 = *(undefined8 *)pcVar5;
              *(undefined8 *)((long)puVar9 + 7) = *(undefined8 *)(pcVar5 + 7);
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xf;
              FUN_00e761d8(uVar13,param_2,0);
              pcVar5 = *(char **)(param_2 + 0x18);
              if (pcVar5 == *(char **)(param_2 + 0x10)) goto LAB_00d84fc8;
LAB_00d84d84:
              *pcVar5 = '\n';
              *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
            }
            do {
              local_c0 = *(long *)(local_c0 + 8);
              if (local_c0 == lVar15) goto LAB_00d84d04;
              if (local_c0 == 0) {
                lVar7 = 0;
              }
              else {
                lVar7 = local_c0 + -0x18;
              }
              if (local_a0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              cVar3 = (*local_98)(auStack_b0,lVar7);
            } while (cVar3 == '\0');
          } while (local_c0 != local_90);
        }
        if (local_70 != (code *)0x0) {
          (*local_70)(auStack_80,auStack_80,3);
        }
        if (local_a0 != (code *)0x0) {
          (*local_a0)(auStack_b0,auStack_b0,3);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)(auStack_20,auStack_20,3);
        }
        if (local_40 != (code *)0x0) {
          (*local_40)(auStack_50,auStack_50,3);
        }
        lVar14 = *(long *)(lVar14 + 8);
      } while (lVar8 + 0x48 != lVar14);
    }
    if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
      FUN_0101f278(param_2,"\n",1);
      return;
    }
    **(char **)(param_2 + 0x18) = '\n';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  }
  return;
}

