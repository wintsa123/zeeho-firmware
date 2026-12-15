// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00ec27f8
// address: 0xec27f8
// body: available
// range: 0xec27f8-0xec2afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec27f8(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  int iVar11;
  undefined1 auVar12 [16];
  long local_78;
  ulong local_70;
  uint local_68 [2];
  void *local_60;
  uint local_58;
  
  local_68[0] = local_68[0] | 1;
  FUN_00dd063c(local_68);
  if ((int)param_2 == 0) {
    uVar7 = 0;
    if ((local_68[0] & 1) != 0) goto LAB_00ec2884;
LAB_00ec29c0:
    uVar8 = local_58;
  }
  else {
    uVar7 = (uint)((int)param_2 << 2) / 3 + 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    uVar8 = 4;
    if ((local_68[0] & 1) == 0) goto LAB_00ec29c0;
  }
  if (uVar8 < uVar7) {
    FUN_00dd13b4(local_68);
  }
LAB_00ec2884:
  if (param_1 != param_1 + param_2 * 2) {
    plVar9 = param_1;
    do {
      local_78 = *plVar9;
      local_70 = plVar9[1] & 0xfffffffffffffff8;
      iVar11 = 1;
      if ((plVar9[1] & 4U) != 0) {
        iVar11 = -1;
      }
      lVar4 = FUN_00dd1634(local_68,&local_78);
      plVar9 = plVar9 + 2;
      *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + iVar11;
    } while (param_1 + param_2 * 2 != plVar9);
  }
  *(undefined4 *)(param_3 + 1) = 0;
  if (*(uint *)((long)param_3 + 0xc) < local_68[0] >> 1) {
    FUN_00ffe354(param_3,param_3 + 2);
  }
  auVar12 = FUN_00eb7ce4(local_68);
  plVar9 = auVar12._0_8_;
  plVar5 = (long *)FUN_00eb7da0(local_68);
joined_r0x00ec291c:
  do {
    if (plVar9 == plVar5) {
      lVar4 = 0;
      if (param_2 != 0) {
        do {
          local_78 = *param_1;
          local_70 = param_1[1] & 0xfffffffffffffff8;
          lVar6 = FUN_00dd1634(local_68,&local_78);
          *(int *)(lVar6 + 0x10) = (int)lVar4;
          lVar4 = lVar4 + 1;
          param_1 = param_1 + 2;
        } while (lVar4 != param_2);
      }
      lVar6 = *param_3;
      uVar10 = (ulong)*(uint *)(param_3 + 1) * 0x10;
      lVar4 = lVar6 + uVar10;
      if (lVar6 != lVar4) {
        FUN_00dd4b80(lVar6,lVar4,(0x3f - LZCOUNT((long)uVar10 >> 4)) * 2,local_68);
        if (uVar10 < 0x110) {
          FUN_00dd4754(lVar6,lVar4,local_68);
        }
        else {
          lVar2 = lVar6 + 0x100;
          FUN_00dd4754(lVar6,lVar2,local_68);
          for (; lVar4 != lVar2; lVar2 = lVar2 + 0x10) {
            FUN_00dd45b8(lVar2,local_68);
          }
        }
      }
      if ((local_68[0] & 1) == 0) {
        operator_delete(local_60);
      }
      return;
    }
    plVar3 = plVar9;
    if ((int)plVar9[2] != 0) {
      uVar7 = *(uint *)(param_3 + 1);
      local_78 = *plVar9;
      local_70 = plVar9[1] & 0xfffffffffffffffbU | (ulong)((int)plVar9[2] < 1) << 2;
      if (*(uint *)((long)param_3 + 0xc) <= uVar7) {
        FUN_00ffe354(param_3,param_3 + 2,0,0x10);
        uVar7 = *(uint *)(param_3 + 1);
      }
      plVar9 = (long *)(*param_3 + (ulong)uVar7 * 0x10);
      *plVar9 = local_78;
      plVar9[1] = local_70;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    }
    do {
      while( true ) {
        plVar9 = plVar3 + 3;
        if (plVar9 == auVar12._8_8_) goto joined_r0x00ec291c;
        if (*plVar9 == -8) break;
        if ((*plVar9 != -0x10) || (plVar1 = plVar3 + 4, plVar3 = plVar9, *plVar1 != -0x10))
        goto joined_r0x00ec291c;
      }
      plVar1 = plVar3 + 4;
      plVar3 = plVar9;
    } while (*plVar1 == -8);
  } while( true );
}

