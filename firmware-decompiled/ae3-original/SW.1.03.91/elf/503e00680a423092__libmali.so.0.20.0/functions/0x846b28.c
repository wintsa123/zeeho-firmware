// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00846b28
// address: 0x846b28
// body: available
// range: 0x846b28-0x846f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00846b28(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  void *local_50;
  uint local_48;
  undefined8 *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  undefined8 *local_20;
  uint local_18;
  undefined1 local_10 [16];
  
  lVar7 = *(long *)(param_2 + 0x50);
  param_1 = (undefined8 *)*param_1;
  uVar9 = *(uint *)(lVar7 + 0x20);
  local_48 = uVar9;
  if (uVar9 < 0x41) {
    local_50 = *(void **)(lVar7 + 0x18);
    if (local_50 == (void *)0x0) {
      return 0;
    }
LAB_00846cd0:
    uVar6 = ((ulong)local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 |
            ((ulong)local_50 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar9 = (uint)LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
LAB_00846cd8:
    if (local_48 < uVar9) {
      uVar9 = local_48;
    }
    uVar10 = (ulong)uVar9;
    if (uVar9 == 0) {
      local_28 = local_48;
    }
    else {
      lVar7 = ((long)local_50 << ((ulong)(0x40 - local_48) & 0x3f)) >>
              ((ulong)(0x40 - local_48) & 0x3f);
      if (local_48 == uVar9) {
        local_50 = (void *)(lVar7 >> 0x3f);
      }
      else {
        local_50 = (void *)(lVar7 >> (uVar10 & 0x3f));
      }
      FUN_00620e88(&local_50);
LAB_00846e98:
      *(undefined1 *)*param_1 = 1;
      local_28 = local_48;
      if (0x40 < local_48) goto LAB_00846e5c;
    }
    local_38 = 1;
    local_40 = (undefined8 *)0x0;
    local_30 = local_50;
    local_48 = local_28;
  }
  else {
    uVar3 = FUN_00fd9f6c(lVar7 + 0x18);
    if (uVar9 == uVar3) {
      return 0;
    }
    FUN_00fd8bd8(&local_50,lVar7 + 0x18);
    local_28 = local_48;
    if (local_48 < 0x41) {
      uVar9 = 0x40;
      if (local_50 != (void *)0x0) goto LAB_00846cd0;
      goto LAB_00846cd8;
    }
    uVar6 = FUN_00fda110(&local_50);
    uVar10 = uVar6 & 0xffffffff;
    if ((int)uVar6 != 0) {
      FUN_00fda8e4(&local_50,uVar6 & 0xffffffff);
      goto LAB_00846e98;
    }
LAB_00846e5c:
    local_38 = 1;
    local_40 = (undefined8 *)0x0;
    FUN_00fd8bd8(&local_30,&local_50);
  }
LAB_00846d14:
  FUN_00fdd888(local_10,&local_50,&local_30);
  do {
    if ((0x40 < local_38) && (local_40 != (undefined8 *)0x0)) {
      operator_delete__(local_40);
    }
    uVar1 = local_10._0_8_;
    uVar2 = local_10._8_4_;
    local_40 = (undefined8 *)local_10._0_8_;
    local_38 = local_10._8_4_;
    local_10._8_8_ = local_10._8_8_ & 0xffffffff00000000;
    puVar5 = (undefined8 *)local_10._0_8_;
    if ((uint)uVar2 < 0x41) {
LAB_00846d7c:
      if (puVar5 == (undefined8 *)0x1) {
        plVar8 = (long *)param_1[1];
        local_10 = FUN_007e2ee4(param_1[2],uVar10,param_1[3],*(undefined8 *)param_1[4],
                                ((undefined8 *)param_1[4])[1],0,0);
        uVar9 = *(uint *)(plVar8 + 1);
        if (*(uint *)((long)plVar8 + 0xc) <= uVar9) {
          FUN_00ffe354(plVar8,plVar8 + 2,0);
          uVar9 = *(uint *)(plVar8 + 1);
        }
        *(undefined1 (*) [16])(*plVar8 + (ulong)uVar9 * 0x10) = local_10;
        *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
        plVar8 = (long *)param_1[5];
        auVar11 = FUN_007e2c9c(param_1[2],&local_30,param_1[3],*(undefined8 *)param_1[6],
                               ((undefined8 *)param_1[6])[1],0,0);
        uVar9 = *(uint *)(plVar8 + 1);
        local_10 = auVar11;
        if (*(uint *)((long)plVar8 + 0xc) <= uVar9) {
          FUN_00ffe354(plVar8,plVar8 + 2,0);
          uVar9 = *(uint *)(plVar8 + 1);
        }
        *(undefined1 (*) [16])(*plVar8 + (ulong)uVar9 * 0x10) = local_10;
        *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        if ((0x40 < local_38) && (local_40 != (undefined8 *)0x0)) {
          operator_delete__(local_40);
        }
        if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
          operator_delete__(local_50);
        }
        return 1;
      }
    }
    else {
      iVar4 = FUN_00fd9f6c(&local_40);
      if ((uint)(uVar2 - iVar4) < 0x41) {
        puVar5 = *(undefined8 **)uVar1;
        goto LAB_00846d7c;
      }
    }
    local_18 = local_48;
    if (local_48 < 0x41) {
      local_20 = (undefined8 *)
                 (0xffffffffffffffffU >> ((ulong)(0x3f - (local_48 - 1 & 0x3f)) & 0x3f) & 2);
    }
    else {
      FUN_00fd8a88(&local_20,2,0);
    }
    FUN_00fd90d4(&local_20,&local_40);
    local_10._8_4_ = local_18;
    local_10._0_8_ = local_20;
    local_18 = 0;
    FUN_00fdd970(&local_30,local_10);
    if ((0x40 < (uint)local_10._8_4_) && ((undefined8 *)local_10._0_8_ != (undefined8 *)0x0)) {
      operator_delete__((void *)local_10._0_8_);
    }
    if ((local_18 < 0x41) || (local_20 == (undefined8 *)0x0)) goto LAB_00846d14;
    operator_delete__(local_20);
    FUN_00fdd888(local_10,&local_50,&local_30);
  } while( true );
}

