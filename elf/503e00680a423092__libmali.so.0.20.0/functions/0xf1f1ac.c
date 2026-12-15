// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f1f1ac
// address: 0xf1f1ac
// body: available
// range: 0xf1f1ac-0xf1f6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f1f1ac(long *param_1,long param_2,long param_3,char param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  int iVar12;
  ulong uVar13;
  long local_48 [2];
  long local_38;
  void *local_30;
  uint local_28;
  char local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar10 = *(uint *)(param_3 + 8);
  local_48[0] = param_3;
  if (uVar10 == 2) {
    cVar4 = FUN_00f1efe8(param_1,param_3);
    if (cVar4 == '\0') {
      return -0xffffffff;
    }
    return 0;
  }
  if (param_4 == '\0') {
    if ((uVar10 & 1) == 0) {
      FUN_00f17028(param_1,"Struct tag nodes must have an odd number of operands!",local_48);
      return -0xffffffff;
    }
    if (**(char **)(param_3 + (ulong)uVar10 * -8) != '\0') {
      FUN_00f17028(param_1,"Struct tag nodes have a string as their first operand",local_48);
      return -0xffffffff;
    }
    uVar13 = 1;
    iVar9 = 2;
  }
  else {
    if (uVar10 != (uVar10 / 3) * 3) {
      param_1 = (long *)*param_1;
      if (param_1 == (long *)0x0) {
        return -0xffffffff;
      }
      local_7 = 1;
      local_18[0] = "Access tag nodes must have the number of operands that is a multiple of 3!";
      local_8 = 3;
      FUN_00f12934(*param_1,param_1 + 9,local_18);
      if (*param_1 == 0) {
        return -0xffffffff;
      }
LAB_00f1f400:
      FUN_00f13df8(param_1,local_48[0]);
      return -0xffffffff;
    }
    pcVar6 = *(char **)(param_3 + (ulong)uVar10 * -8 + 8);
    if (((pcVar6 == (char *)0x0) || (*pcVar6 != '\x01')) ||
       (*(char *)(*(long *)(pcVar6 + 0x80) + 0x10) != '\r')) {
      param_1 = (long *)*param_1;
      if (param_1 == (long *)0x0) {
        return -0xffffffff;
      }
      local_7 = 1;
      local_18[0] = "Type size nodes must be constants!";
      local_8 = 3;
      FUN_00f12934(*param_1,param_1 + 9,local_18);
      if (*param_1 == 0) {
        return -0xffffffff;
      }
      if (param_2 != 0) {
        FUN_00f1304c(param_1,param_2);
      }
      goto LAB_00f1f400;
    }
    uVar13 = 3;
    iVar9 = 3;
  }
  local_20 = '\0';
  uVar7 = (ulong)*(uint *)(param_3 + 8);
  if ((uint)uVar13 < *(uint *)(param_3 + 8)) {
    uVar10 = 0xffffffff;
    bVar3 = false;
    do {
      iVar12 = (int)uVar13;
      if (**(byte **)(param_3 + uVar13 * 8 + uVar7 * -8) - 4 < 0x1b) {
        pcVar6 = *(char **)(param_3 + (ulong)(iVar12 + 1) * 8 + uVar7 * -8);
        if (((pcVar6 == (char *)0x0) || (*pcVar6 != '\x01')) ||
           (lVar8 = *(long *)(pcVar6 + 0x80), *(char *)(lVar8 + 0x10) != '\r')) {
          local_38 = param_2;
          if (*param_1 != 0) {
            local_7 = 1;
            local_18[0] = "Offset entries must be constants!";
            local_8 = 3;
            FUN_00f18eb8(*param_1,local_18,&local_38,local_48);
            uVar7 = (ulong)*(uint *)(local_48[0] + 8);
            param_3 = local_48[0];
          }
        }
        else {
          if (uVar10 == 0xffffffff) {
            uVar10 = *(uint *)(lVar8 + 0x20);
          }
          else if (*(uint *)(lVar8 + 0x20) != uVar10) {
            plVar11 = (long *)*param_1;
            if (plVar11 != (long *)0x0) {
              local_18[0] = "Bitwidth between the offsets and struct type entries must match";
              goto LAB_00f1f314;
            }
            goto LAB_00f1f48c;
          }
          puVar1 = (undefined8 *)(lVar8 + 0x18);
          if (local_20 == '\0') {
LAB_00f1f544:
            local_28 = *(uint *)(lVar8 + 0x20);
            if (local_28 < 0x41) {
              local_30 = (void *)*puVar1;
            }
            else {
              FUN_00fd8bd8(&local_30,puVar1);
            }
            local_20 = '\x01';
          }
          else {
            iVar5 = FUN_00fd9598(&local_30,puVar1);
            if (0 < iVar5) {
              if (*param_1 == 0) {
                bVar3 = true;
                local_38 = param_2;
              }
              else {
                local_18[0] = "Offsets must be increasing!";
                local_7 = 1;
                bVar3 = true;
                local_8 = 3;
                local_38 = param_2;
                FUN_00f18eb8(*param_1,local_18,&local_38,local_48);
                if (local_20 == '\0') goto LAB_00f1f544;
              }
            }
            if ((local_28 < 0x41) && (uVar2 = *(uint *)(lVar8 + 0x20), uVar2 < 0x41)) {
              local_30 = (void *)(0xffffffffffffffffU >> (-uVar2 & 0x3f) & *(ulong *)(lVar8 + 0x18))
              ;
              local_28 = uVar2;
            }
            else {
              FUN_00fd8db0(&local_30,puVar1);
            }
          }
          if (param_4 == '\0') goto LAB_00f1f350;
          uVar7 = (ulong)*(uint *)(local_48[0] + 8);
          pcVar6 = *(char **)(local_48[0] + (ulong)(iVar12 + 2) * 8 + uVar7 * -8);
          param_3 = local_48[0];
          if (((pcVar6 != (char *)0x0) && (*pcVar6 == '\x01')) &&
             (*(char *)(*(long *)(pcVar6 + 0x80) + 0x10) == '\r')) goto LAB_00f1f354;
          plVar11 = (long *)*param_1;
          if (plVar11 != (long *)0x0) {
            local_18[0] = "Member size entries must be constants!";
            goto LAB_00f1f314;
          }
        }
LAB_00f1f48c:
        bVar3 = true;
      }
      else {
        plVar11 = (long *)*param_1;
        if (plVar11 == (long *)0x0) goto LAB_00f1f48c;
        local_18[0] = "Incorrect field entry in struct type node!";
LAB_00f1f314:
        local_7 = 1;
        local_8 = 3;
        FUN_00f12934(*plVar11,plVar11 + 9,local_18);
        if (*plVar11 != 0) {
          if (param_2 != 0) {
            FUN_00f1304c(plVar11,param_2);
          }
          FUN_00f13df8(plVar11,local_48[0]);
        }
        bVar3 = true;
LAB_00f1f350:
        uVar7 = (ulong)*(uint *)(local_48[0] + 8);
        param_3 = local_48[0];
      }
LAB_00f1f354:
      uVar13 = (ulong)(uint)(iVar12 + iVar9);
    } while ((uint)(iVar12 + iVar9) < (uint)uVar7);
    if (bVar3) {
      lVar8 = -0xffffffff;
      goto joined_r0x00f1f614;
    }
  }
  else {
    uVar10 = 0xffffffff;
  }
  lVar8 = (ulong)uVar10 << 0x20;
joined_r0x00f1f614:
  if (((local_20 != '\0') && (0x40 < local_28)) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  return lVar8;
}

