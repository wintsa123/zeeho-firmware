// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00eaaaf4
// address: 0xeaaaf4
// body: available
// range: 0xeaaaf4-0xeaae27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaaaf4(long *param_1,uint param_2,long param_3,long *param_4,ulong param_5,int param_6,
                 char param_7)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long local_40;
  long local_38;
  long *local_30;
  ulong local_28;
  long local_20;
  ulong local_18;
  int local_10;
  uint local_c;
  long local_8;
  
  if (param_6 == 0) {
    local_20 = 0;
    local_18 = 0;
    local_30 = param_4;
    local_28 = param_5;
    local_10 = FUN_00edc694(param_4,param_5);
    lVar11 = *param_1;
    iVar10 = *(int *)(lVar11 + 0x338);
    lVar12 = *(long *)(lVar11 + 0x328);
    local_c = param_2;
    local_8 = param_3;
    if (iVar10 != 0) {
      local_38 = CONCAT44(local_38._4_4_,local_10);
      uVar4 = FUN_00ea7684(&local_38,&local_c,&local_8);
      iVar6 = 1;
      while( true ) {
        uVar4 = iVar10 - 1U & uVar4;
        lVar5 = *(long *)(lVar12 + (ulong)uVar4 * 8);
        plVar2 = (long *)(lVar12 + (ulong)uVar4 * 8);
        if (lVar5 == -8) break;
        if ((lVar5 != -0x10) && (local_c == *(ushort *)(lVar5 + 2))) {
          uVar7 = (ulong)*(uint *)(lVar5 + 8);
          if ((local_8 == *(long *)(lVar5 + uVar7 * -8)) && (local_10 == *(int *)(lVar5 + 4))) {
            uVar8 = (ulong)(*(uint *)(lVar5 + 8) - 1);
            if (local_28 == 0) {
              if (uVar8 == local_18) {
                lVar9 = 0;
                do {
                  if (local_20 + local_18 * 8 == local_20 + lVar9) goto LAB_00eaad84;
                  plVar1 = (long *)(local_20 + lVar9);
                  lVar9 = lVar9 + 8;
                } while (*plVar1 == *(long *)(lVar5 + lVar9 + uVar7 * -8));
              }
            }
            else if (local_28 == uVar8) {
              lVar9 = 0;
              do {
                if (local_30 + local_28 == (long *)((long)local_30 + lVar9)) goto LAB_00eaad84;
                plVar1 = (long *)((long)local_30 + lVar9);
                lVar9 = lVar9 + 8;
              } while (*plVar1 == *(long *)(lVar5 + lVar9 + uVar7 * -8));
            }
          }
        }
        uVar4 = iVar6 + uVar4;
        iVar6 = iVar6 + 1;
      }
    }
    goto LAB_00eaab68;
  }
  iVar10 = 0;
  goto LAB_00eaab7c;
LAB_00eaad84:
  if (((long *)(*(long *)(lVar11 + 0x328) + (ulong)*(uint *)(lVar11 + 0x338) * 8) != plVar2) &&
     (lVar11 = *plVar2, lVar11 != 0)) {
    return lVar11;
  }
LAB_00eaab68:
  if (param_7 == '\0') {
    return 0;
  }
  iVar10 = local_10;
LAB_00eaab7c:
  local_40 = param_3;
  lVar11 = FUN_00ef0c78(0x18,(int)param_5 + 1);
  FUN_00ef46c4(lVar11,param_1,8,param_6,&local_40,1,param_4,param_5);
  *(short *)(lVar11 + 2) = (short)param_2;
  *(int *)(lVar11 + 4) = iVar10;
  lVar12 = *param_1;
  local_38 = lVar11;
  if (param_6 != 0) {
    if (param_6 == 1) {
      FUN_00ef2544(lVar11);
      return local_38;
    }
    return lVar11;
  }
  lVar11 = lVar12 + 0x328;
  cVar3 = FUN_00ea82bc(lVar11,&local_38,&local_30);
  if (cVar3 != '\0') {
    return local_38;
  }
  uVar4 = *(uint *)(lVar12 + 0x338);
  iVar10 = *(int *)(lVar12 + 0x330) + 1;
  if ((uint)(iVar10 * 4) < uVar4 * 3) {
    if (uVar4 >> 3 < (uVar4 - *(int *)(lVar12 + 0x334)) - iVar10) goto LAB_00eaacf0;
  }
  else {
    uVar4 = uVar4 * 2;
  }
  FUN_00eaa9c8(lVar11,uVar4);
  FUN_00ea82bc(lVar11,&local_38,&local_30);
  iVar10 = *(int *)(lVar12 + 0x330) + 1;
LAB_00eaacf0:
  *(int *)(lVar12 + 0x330) = iVar10;
  if (*local_30 != -8) {
    *(int *)(lVar12 + 0x334) = *(int *)(lVar12 + 0x334) + -1;
  }
  *local_30 = local_38;
  return local_38;
}

