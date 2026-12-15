// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_005cc6f0
// address: 0x5cc6f0
// body: available
// range: 0x5cc6f0-0x5ccb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_005cc6f0(undefined8 *param_1,ulong param_2,long *param_3,long *param_4,long param_5)

{
  bool bVar1;
  long *plVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  char cVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  long *local_80;
  long local_50;
  void *local_40;
  uint local_38;
  long *local_30;
  uint local_28;
  long *local_20;
  long local_18;
  undefined1 local_10;
  long local_8;
  
  if (param_3 == (long *)0x0) {
LAB_005cc9ec:
    bVar1 = true;
    local_80 = (long *)0x0;
    uVar4 = FUN_00e9f49c(*param_1,*param_3);
  }
  else {
    local_80 = (long *)FUN_00f0cba0(param_3);
    cVar8 = (char)local_80[2];
    bVar1 = cVar8 == '\x03' || cVar8 == '\0';
    if (cVar8 == '\x03' || cVar8 == '\0') {
      bVar1 = false;
    }
    else if (1 < (byte)(cVar8 - 1U)) goto LAB_005cc9ec;
    uVar4 = FUN_00e9f49c(*param_1,*param_3);
  }
  local_38 = uVar4;
  if (uVar4 < 0x41) {
    local_40 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_40,0,0);
  }
  if (param_5 == 0) {
    bVar3 = local_80 != (long *)0x0;
  }
  else {
    if (param_4 == param_4 + param_5) {
      uVar5 = 0;
      local_50 = 0;
    }
    else {
      param_2 = param_2 | 4;
      local_50 = 0;
      plVar2 = param_4;
      do {
        plVar10 = plVar2 + 1;
        uVar12 = param_2 >> 2 & 1;
        uVar13 = param_2 & 0xfffffffffffffff8;
        if (uVar12 == 0) {
LAB_005cc7b8:
          uVar5 = FUN_00f056cc(uVar13,*plVar2);
          lVar9 = *plVar2;
          if (*(char *)(lVar9 + 0x10) != '\r') {
            lVar9 = FUN_00e5543c(lVar9);
joined_r0x005ccab8:
            if ((lVar9 != 0) && (*(char *)(lVar9 + 0x10) != '\r')) {
              lVar9 = 0;
            }
          }
          param_2 = uVar13;
          if (uVar12 != 0) {
            uVar11 = *param_1;
            if (uVar13 == 0) goto LAB_005ccb18;
            goto LAB_005cc80c;
          }
          if (uVar13 == 0) {
            uVar11 = *param_1;
LAB_005ccb18:
            uVar13 = FUN_00f056cc(0,*plVar2);
            param_2 = 0;
            goto LAB_005cc80c;
          }
          if (*(uint *)(lVar9 + 0x20) < 0x41) {
            uVar12 = *(ulong *)(lVar9 + 0x18);
          }
          else {
            uVar12 = **(ulong **)(lVar9 + 0x18);
          }
          lVar9 = FUN_00ea0920(*param_1,uVar13);
          FUN_00fd902c(&local_40,*(undefined8 *)(lVar9 + (uVar12 & 0xffffffff) * 8 + 0x10));
LAB_005cca60:
          param_2 = FUN_00f056cc(param_2,*plVar2);
          cVar8 = *(char *)(param_2 + 8);
          if ((cVar8 - 0xeU & 0xfd) == 0) goto LAB_005cca84;
LAB_005cc8e4:
          if (cVar8 != '\r') {
            param_2 = 0;
          }
        }
        else {
          uVar13 = param_2 & 0xfffffffffffffff8;
          if (uVar13 == 0) {
            uVar13 = 0;
            goto LAB_005cc7b8;
          }
          lVar9 = *plVar2;
          uVar5 = uVar13;
          if (*(char *)(lVar9 + 0x10) != '\r') {
            lVar9 = FUN_00e5543c(lVar9);
            goto joined_r0x005ccab8;
          }
          uVar11 = *param_1;
          param_2 = uVar13;
LAB_005cc80c:
          lVar6 = FUN_005c7e10(uVar11,uVar13);
          uVar7 = FUN_00ea1a00(uVar11,uVar13);
          uVar7 = uVar7 & 0xffffffff;
          uVar13 = 0;
          if (uVar7 != 0) {
            uVar13 = ((uVar7 - 1) + (lVar6 + 7U >> 3)) / uVar7;
          }
          if (lVar9 == 0) {
            if (local_50 != 0) {
              bVar3 = 1;
              goto LAB_005cc9a4;
            }
            local_50 = uVar13 * uVar7;
          }
          else {
            FUN_00fda6e8(&local_30,lVar9 + 0x18,uVar4);
            FUN_00fdd724(&local_30,uVar13 * uVar7);
            local_18 = CONCAT44(local_18._4_4_,local_28);
            local_20 = local_30;
            local_28 = 0;
            FUN_00fd8f54(&local_40,&local_20);
            if ((0x40 < (uint)local_18) && (local_20 != (long *)0x0)) {
              operator_delete__(local_20);
            }
            if ((0x40 < local_28) && (local_30 != (long *)0x0)) {
              operator_delete__(local_30);
            }
          }
          if ((uVar12 == 0) || (param_2 == 0)) goto LAB_005cca60;
          cVar8 = *(char *)(param_2 + 8);
          if ((cVar8 - 0xeU & 0xfd) != 0) goto LAB_005cc8e4;
LAB_005cca84:
          param_2 = *(ulong *)(param_2 + 0x18) | 4;
        }
        plVar2 = plVar10;
      } while (plVar10 != param_4 + param_5);
    }
    lVar9 = *param_3;
    if (*(char *)(lVar9 + 8) == '\x10') {
      lVar9 = **(long **)(lVar9 + 0x10);
    }
    uVar4 = *(uint *)(lVar9 + 8);
    FUN_00fda6e8(&local_30,&local_40,0x40);
    if (local_28 < 0x41) {
      local_18 = ((long)local_30 << ((ulong)(0x40 - local_28) & 0x3f)) >>
                 ((ulong)(0x40 - local_28) & 0x3f);
    }
    else {
      local_18 = *local_30;
    }
    local_8 = local_50;
    local_20 = local_80;
    local_10 = bVar1;
    bVar3 = (**(code **)(*(long *)param_1[2] + 800))
                      ((long *)param_1[2],*param_1,&local_20,uVar5,uVar4 >> 8,0);
    if ((0x40 < local_28) && (local_30 != (long *)0x0)) {
      operator_delete__(local_30);
    }
    bVar3 = bVar3 ^ 1;
  }
LAB_005cc9a4:
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  return bVar3;
}

