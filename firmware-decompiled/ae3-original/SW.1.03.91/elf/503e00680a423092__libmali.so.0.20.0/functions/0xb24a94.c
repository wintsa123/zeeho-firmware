// 功能：功能未能确认；函数体调用了 FUN_00b0bd98、FUN_00a510d4。
// rea decompile_all
// name: FUN_00b24a94
// address: 0xb24a94
// body: available
// range: 0xb24a94-0xb24ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb24eb8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00b24a94(long param_1,long param_2,uint *param_3,long param_4,undefined4 param_5,long *param_6)

{
  char cVar1;
  undefined8 uVar2;
  uint *puVar3;
  uint *puVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  ulong local_10;
  
  if (**(short **)(param_2 + 0x18) == 0x15) {
    FUN_00b0bd98(&local_20);
    if ((char)local_18 == '\0') {
      iVar6 = 5;
      lVar7 = 0x60;
    }
    else {
      iVar6 = 6;
      lVar7 = 0x80;
    }
    uVar8 = iVar6 + (int)*(undefined8 *)
                          (*(long *)(CONCAT44(uStack_1c,local_20) + 0x28) + lVar7 + 0x10);
LAB_00b24e10:
    uVar9 = (ulong)uVar8;
    if (param_3 + param_4 != param_3) {
LAB_00b24af8:
      uVar8 = *param_3;
      puVar3 = param_3;
      while( true ) {
        if (uVar8 < (uint)uVar9) {
          return 0;
        }
        puVar3 = puVar3 + 1;
        if (param_3 + param_4 == puVar3) break;
        uVar8 = *puVar3;
      }
    }
    uVar2 = FUN_00a510d4(param_1,param_6[1] + (ulong)**(ushort **)(param_2 + 0x18) * 0x40,
                         param_2 + 0x48,1);
    if ((int)uVar9 == 0) goto LAB_00b24b78;
  }
  else {
    if (**(short **)(param_2 + 0x18) == 0x17) {
      uVar8 = (int)*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x50) + 4;
      goto LAB_00b24e10;
    }
    uVar9 = 2;
    FUN_00b0bd90(&local_20);
    if (param_3 + param_4 != param_3) goto LAB_00b24af8;
    uVar2 = FUN_00a510d4(param_1,param_6[1] + (ulong)**(ushort **)(param_2 + 0x18) * 0x40,
                         param_2 + 0x48,1);
  }
  lVar7 = 0;
  do {
    lVar5 = *(long *)(param_2 + 0x28) + lVar7;
    lVar7 = lVar7 + 0x20;
    FUN_00a5f49c(uVar2,param_1,lVar5);
  } while (lVar7 != ((ulong)((int)uVar9 - 1) + 1) * 0x20);
LAB_00b24b78:
  if ((uint)uVar9 < *(uint *)(param_2 + 0x30)) {
    lVar7 = (param_4 << 2) >> 4;
    do {
      uVar8 = (uint)uVar9;
      puVar3 = param_3;
      if (lVar7 < 1) {
LAB_00b24c2c:
        lVar5 = (long)(param_3 + param_4) - (long)puVar3 >> 2;
        if (lVar5 == 2) {
LAB_00b24dc4:
          if (uVar8 != *puVar3) {
            puVar3 = puVar3 + 1;
LAB_00b24dd4:
            if (uVar8 != *puVar3) goto LAB_00b24c4c;
          }
          goto LAB_00b24c8c;
        }
        if (lVar5 == 3) {
          if (uVar8 == *puVar3) goto LAB_00b24c8c;
          puVar3 = puVar3 + 1;
          goto LAB_00b24dc4;
        }
        if (lVar5 == 1) goto LAB_00b24dd4;
LAB_00b24c4c:
        FUN_00a5f49c(uVar2,param_1);
      }
      else {
        if (uVar8 != *param_3) {
          if (uVar8 == param_3[1]) {
            puVar3 = param_3 + 1;
          }
          else if (uVar8 == param_3[2]) {
            puVar3 = param_3 + 2;
          }
          else {
            puVar4 = param_3;
            if (uVar8 != param_3[3]) {
              while( true ) {
                puVar3 = puVar4 + 4;
                if (param_3 + lVar7 * 4 == puVar3) break;
                if (uVar8 == puVar4[4]) goto LAB_00b24c8c;
                if (uVar8 == puVar4[5]) {
                  puVar3 = puVar4 + 5;
                  goto LAB_00b24c8c;
                }
                if (uVar8 == puVar4[6]) {
                  puVar3 = puVar4 + 6;
                  goto LAB_00b24c8c;
                }
                if (uVar8 == puVar4[7]) {
                  puVar3 = puVar4 + 7;
                  goto LAB_00b24c8c;
                }
                puVar4 = puVar3;
              }
              goto LAB_00b24c2c;
            }
            puVar3 = param_3 + 3;
          }
        }
LAB_00b24c8c:
        if (param_3 + param_4 == puVar3) goto LAB_00b24c4c;
        cVar1 = (**(code **)(*param_6 + 0x88))
                          (param_6,*(ulong *)(*(long *)(*(long *)(param_1 + 0x28) + 0x18) +
                                             ((ulong)*(uint *)(*(long *)(param_2 + 0x28) +
                                                               uVar9 * 0x20 + 4) & 0x7fffffff) *
                                             0x10) & 0xfffffffffffffff8,
                           *(uint *)(*(long *)(param_2 + 0x28) + uVar9 * 0x20) >> 8 & 0xfff,
                           &local_28,&local_24,param_1);
        if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("cannot spill patchpoint subregister operand",1);
        }
        local_20 = CONCAT31(local_20._1_3_,1);
        local_18 = 0;
        local_20 = local_20 & 0xfff000ff;
        local_10 = 1;
        FUN_00a5f49c(uVar2,param_1,&local_20);
        local_18 = 0;
        local_20 = CONCAT31(local_20._1_3_,1);
        local_10 = (ulong)local_28;
        local_20 = local_20 & 0xfff000ff;
        FUN_00a5f49c(uVar2,param_1,&local_20);
        local_18 = 0;
        local_20 = CONCAT31(local_20._1_3_,5);
        local_10 = CONCAT44(local_10._4_4_,param_5);
        local_20 = local_20 & 0xfff000ff;
        FUN_00a5f49c(uVar2,param_1,&local_20);
        local_18 = 0;
        local_20 = CONCAT31(local_20._1_3_,1);
        local_10 = (ulong)local_24;
        local_20 = local_20 & 0xfff000ff;
        FUN_00a5f49c(uVar2,param_1,&local_20);
      }
      uVar9 = (ulong)(uVar8 + 1);
    } while (uVar8 + 1 < *(uint *)(param_2 + 0x30));
  }
  return uVar2;
}

