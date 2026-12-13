// 功能：功能未能确认；函数体调用了 FUN_007ee4c0、FUN_00e7d184。
// rea decompile_all
// name: FUN_00b51e14
// address: 0xb51e14
// body: available
// range: 0xb51e14-0xb52253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb51f7c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b51e14(long param_1,long param_2,undefined4 param_3)

{
  ulong *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long local_20;
  undefined8 local_18;
  ulong local_10;
  ulong local_8;
  
  lVar10 = *(long *)(param_2 + 0x28);
  if (*(char *)(param_2 + 0x10) == '\"') {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      lVar5 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar5 = *(long *)(param_2 + -8);
    }
    puVar8 = (undefined8 *)(lVar5 + 0x30);
    if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
      puVar8 = (undefined8 *)(lVar5 + 0x18);
    }
    FUN_007ee4c0(*puVar8);
    lVar5 = FUN_00e7d184();
    uVar11 = *(ulong *)(lVar5 + 0x28);
    local_10 = FUN_00f0cba0(*(undefined8 *)
                             (lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18));
    uVar4 = *(uint *)(param_1 + 0x1c8);
    if (*(char *)(local_10 + 0x10) != '\0') {
      local_10 = 0;
    }
    local_18 = CONCAT44(local_18._4_4_,param_3) & 0xffffff00ffffffff;
    local_8 = uVar11;
    if (*(uint *)(param_1 + 0x1cc) <= uVar4) {
      FUN_00ffe354(param_1 + 0x1c0,param_1 + 0x1d0,0,0x18);
      uVar4 = *(uint *)(param_1 + 0x1c8);
    }
    puVar1 = (ulong *)(*(long *)(param_1 + 0x1c0) + (ulong)uVar4 * 0x18);
    *puVar1 = local_18;
    puVar1[1] = local_10;
    puVar1[2] = local_8;
    iVar2 = *(int *)(param_1 + 0x1c8);
    *(int *)(param_1 + 0x1c8) = iVar2 + 1;
    local_18 = param_2;
    lVar7 = FUN_00b51bd0(param_1,&local_18);
    *(int *)(lVar7 + 8) = iVar2;
    local_18 = *(long *)(lVar10 + 8);
    FUN_00b500f4(&local_18);
    lVar10 = local_18;
    while (lVar10 != 0) {
      lVar7 = FUN_00f0b6b8(lVar10);
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        puVar8 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar8 = *(undefined8 **)(param_2 + -8);
      }
      lVar7 = FUN_00b4f720(*(undefined8 *)(lVar7 + 0x28),*puVar8);
      if (lVar7 != 0) {
        uVar6 = FUN_00e7d184();
        FUN_00b51e14(param_1,uVar6,iVar2);
      }
      do {
        lVar10 = *(long *)(lVar10 + 8);
        if (lVar10 == 0) goto LAB_00b520ec;
        lVar7 = FUN_00f0b6b8(lVar10);
      } while (9 < (byte)(*(char *)(lVar7 + 0x10) - 0x19U));
    }
LAB_00b520ec:
    for (lVar10 = *(long *)(lVar5 + 8); lVar10 != 0; lVar10 = *(long *)(lVar10 + 8)) {
      lVar5 = FUN_00f0b6b8(lVar10);
      cVar3 = *(char *)(lVar5 + 0x10);
      if (cVar3 == '\"') {
        if ((*(ushort *)(lVar5 + 0x12) & 1) == 0) {
LAB_00b5215c:
          FUN_00b51e14(param_1,lVar5,param_3);
          cVar3 = *(char *)(lVar5 + 0x10);
          goto LAB_00b520fc;
        }
        if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
          lVar7 = lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar7 = *(long *)(lVar5 + -8);
        }
        if (*(long *)(lVar7 + 0x18) == 0) goto LAB_00b5215c;
        if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
          if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
            lVar9 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar9 = *(long *)(param_2 + -8);
          }
          if ((*(long *)(lVar9 + 0x18) != 0) && (*(long *)(lVar7 + 0x18) == *(long *)(lVar9 + 0x18))
             ) goto LAB_00b5215c;
        }
      }
      else {
LAB_00b520fc:
        if (cVar3 == 'J') {
          lVar7 = FUN_00b4f6b0(lVar5);
          if (lVar7 == 0) {
LAB_00b521e0:
            FUN_00b51e14(param_1,lVar5,param_3);
          }
          else if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
            if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
              lVar9 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar9 = *(long *)(param_2 + -8);
            }
            if ((*(long *)(lVar9 + 0x18) != 0) && (lVar7 == *(long *)(lVar9 + 0x18)))
            goto LAB_00b521e0;
          }
        }
      }
    }
  }
  else {
    local_20 = param_2;
    cVar3 = FUN_00b503e8(param_1,&local_20,&local_18);
    if (cVar3 == '\0') {
      uVar4 = *(uint *)(param_1 + 0x1c8);
      local_10 = 0;
      local_18._0_5_ = CONCAT14(1,param_3);
      local_8 = lVar10;
      if (*(uint *)(param_1 + 0x1cc) <= uVar4) {
        FUN_00ffe354(param_1 + 0x1c0,param_1 + 0x1d0,0,0x18);
        uVar4 = *(uint *)(param_1 + 0x1c8);
      }
      puVar8 = (undefined8 *)(*(long *)(param_1 + 0x1c0) + (ulong)uVar4 * 0x18);
      *puVar8 = local_18;
      puVar8[1] = local_10;
      puVar8[2] = local_8;
      iVar2 = *(int *)(param_1 + 0x1c8);
      *(int *)(param_1 + 0x1c8) = iVar2 + 1;
      local_18 = param_2;
      lVar5 = FUN_00b51bd0(param_1,&local_18);
      *(int *)(lVar5 + 8) = iVar2;
      do {
        local_18 = *(long *)(lVar10 + 8);
        FUN_00b500f4(&local_18);
        lVar10 = local_18;
        while( true ) {
          if (lVar10 == 0) {
            lVar10 = *(long *)(param_2 + 8);
            local_18 = 0;
            goto joined_r0x00b51f30;
          }
          local_18 = lVar10;
          lVar5 = FUN_00f0b6b8(lVar10);
          lVar5 = FUN_00b4f720(*(undefined8 *)(lVar5 + 0x28),*(undefined8 *)(param_2 + -0x18));
          if (lVar5 == 0) break;
          uVar6 = FUN_00e7d184();
          FUN_00b51e14(param_1,uVar6,iVar2);
          local_18 = *(long *)(local_18 + 8);
          FUN_00b500f4(&local_18);
          lVar10 = local_18;
        }
      } while( true );
    }
  }
  return;
joined_r0x00b51f30:
  if (lVar10 == 0) {
    return;
  }
  lVar5 = FUN_00f0b6b8(lVar10);
  uVar4 = *(byte *)(lVar5 + 0x10) - 0x18;
  if (uVar4 < 0x34) {
    if ((0x31 < uVar4) || (uVar4 == 10)) goto LAB_00b51f70;
  }
  else if (uVar4 == 0x41) {
LAB_00b51f70:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Cleanup funclets for the SEH personality cannot contain exceptional actions",1);
  }
  lVar10 = *(long *)(lVar10 + 8);
  goto joined_r0x00b51f30;
}

