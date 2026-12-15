// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dbbf7c
// address: 0xdbbf7c
// body: available
// range: 0xdbbf7c-0xdbc4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00dbbf7c(undefined8 *param_1,long param_2,ulong param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 uVar8;
  char local_49;
  void *local_48;
  uint local_40;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  undefined8 local_18;
  uint local_10;
  int local_c;
  char local_8;
  
  param_3 = param_3 & 0xfffffffffffffff8;
  uVar8 = *(undefined8 *)(param_2 + 8);
  lVar5 = FUN_00dbabac(param_3,0,&local_38);
  if (lVar5 == 0) goto LAB_00dbc02c;
  if (((char)local_38 == '\0') && (FUN_00dba600(&local_18,lVar5,0x1f,uVar8), local_8 != '\0')) {
    uVar7 = local_10;
    iVar3 = local_c;
    if ((char)local_18 == '\x10') {
      uVar7 = *(uint *)(param_2 + 0x14);
      uVar6 = FUN_00e42f98(*(undefined8 *)
                            (param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18),8);
      local_40 = uVar7;
      if (uVar7 < 0x41) {
        local_48 = (void *)(uVar6 & 0xffffffffffffffffU >> (-uVar7 & 0x3f));
      }
      else {
        FUN_00fd8a88(&local_48,uVar6,0);
      }
      uVar7 = local_40;
      if (local_40 < 0x41) {
        bVar1 = local_48 == (void *)0x0;
      }
      else {
        uVar4 = FUN_00fd9f6c(&local_48);
        bVar1 = uVar7 == uVar4;
      }
      if (bVar1) {
LAB_00dbc120:
        *(undefined4 *)(param_1 + 1) = 1;
        local_18 = (void *)0x0;
        local_28 = (void *)0x0;
        *param_1 = 0;
        *(undefined4 *)(param_1 + 3) = 1;
        param_1[2] = 0;
      }
      else {
        if (0 < (int)local_10) {
          lVar5 = *(long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 +
                           (long)(int)local_10 * 0x18);
          if (*(char *)(lVar5 + 0x10) != '\r') goto LAB_00dbc120;
          FUN_00fda758(&local_38,lVar5 + 0x18,*(undefined4 *)(param_2 + 0x14));
          iVar3 = FUN_00fd9598(&local_48,&local_38);
          if (0 < iVar3) {
            local_20 = local_30;
            if (local_30 < 0x41) {
              local_28 = local_38;
            }
            else {
              FUN_00fd8bd8(&local_28,&local_38);
            }
            FUN_00fd902c(&local_28,1);
            uVar7 = local_20;
            local_18 = local_28;
            local_20 = 0;
            if ((local_40 < 0x41) || (local_48 == (void *)0x0)) {
              local_40 = uVar7;
              local_48 = local_28;
            }
            else {
              operator_delete__(local_48);
              local_40 = uVar7;
              local_48 = local_18;
              if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
                operator_delete__(local_28);
              }
            }
          }
          if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
            operator_delete__(local_38);
          }
          uVar7 = local_40;
        }
        *(uint *)(param_1 + 1) = uVar7;
        if (uVar7 < 0x41) {
          *param_1 = local_48;
        }
        else {
          FUN_00fd8bd8(param_1,&local_48);
        }
        uVar7 = *(uint *)(param_2 + 0x20);
        *(uint *)(param_1 + 3) = uVar7;
        if (uVar7 < 0x41) {
          param_1[2] = *(undefined8 *)(param_2 + 0x18);
          uVar7 = local_40;
        }
        else {
          FUN_00fd8bd8();
          uVar7 = local_40;
        }
      }
      goto joined_r0x00dbc1d8;
    }
  }
  else {
    local_28 = (void *)FUN_00e78810(lVar5 + 0x70,0xffffffff,2);
    if (local_28 == (void *)0x0) goto LAB_00dbc02c;
    FUN_00e76a10(&local_18,&local_28);
    iVar3 = local_18._4_4_;
    if ((char)local_10 == '\0') {
      iVar3 = -1;
    }
    uVar7 = (uint)local_18;
  }
  lVar5 = *(long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 +
                   (ulong)uVar7 * 0x18);
  if (*(char *)(lVar5 + 0x10) != '\r') {
LAB_00dbc02c:
    *(undefined4 *)(param_1 + 1) = 1;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 3) = 1;
    param_1[2] = 0;
    return param_1;
  }
  local_40 = *(uint *)(lVar5 + 0x20);
  if (local_40 < 0x41) {
    local_48 = *(void **)(lVar5 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_48);
  }
  cVar2 = FUN_00dbb124(param_2,&local_48);
  if (cVar2 == '\0') {
LAB_00dbc1b0:
    *(undefined4 *)(param_1 + 1) = 1;
    local_18 = (void *)0x0;
    local_28 = (void *)0x0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 3) = 1;
    param_1[2] = 0;
    uVar7 = local_40;
    goto joined_r0x00dbc1d8;
  }
  if (iVar3 < 0) {
    *(uint *)(param_1 + 1) = local_40;
    if (local_40 < 0x41) {
      *param_1 = local_48;
    }
    else {
      FUN_00fd8bd8(param_1,&local_48);
    }
    uVar7 = *(uint *)(param_2 + 0x20);
    *(uint *)(param_1 + 3) = uVar7;
    if (uVar7 < 0x41) {
      param_1[2] = *(undefined8 *)(param_2 + 0x18);
      uVar7 = local_40;
    }
    else {
      FUN_00fd8bd8();
      uVar7 = local_40;
    }
    goto joined_r0x00dbc1d8;
  }
  lVar5 = *(long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 +
                   (long)iVar3 * 0x18);
  if (*(char *)(lVar5 + 0x10) != '\r') goto LAB_00dbc1b0;
  local_30 = *(uint *)(lVar5 + 0x20);
  if (local_30 < 0x41) {
    local_38 = *(void **)(lVar5 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_38);
  }
  cVar2 = FUN_00dbb124(param_2,&local_38);
  if (cVar2 == '\0') {
LAB_00dbc2d4:
    *(undefined4 *)(param_1 + 1) = 1;
    local_18 = (void *)0x0;
    local_28 = (void *)0x0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 3) = 1;
    param_1[2] = 0;
  }
  else {
    FUN_00fddb44(&local_18,&local_48,&local_38,&local_49);
    if ((0x40 < local_40) && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
    local_48 = local_18;
    local_40 = local_10;
    if (local_49 != '\0') goto LAB_00dbc2d4;
    *(uint *)(param_1 + 1) = local_10;
    if (local_10 < 0x41) {
      *param_1 = local_18;
    }
    else {
      FUN_00fd8bd8(param_1,&local_48);
    }
    uVar7 = *(uint *)(param_2 + 0x20);
    *(uint *)(param_1 + 3) = uVar7;
    if (uVar7 < 0x41) {
      param_1[2] = *(undefined8 *)(param_2 + 0x18);
    }
    else {
      FUN_00fd8bd8();
    }
  }
  uVar7 = local_40;
  if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
    operator_delete__(local_38);
    uVar7 = local_40;
  }
joined_r0x00dbc1d8:
  if (uVar7 < 0x41) {
    return param_1;
  }
  if (local_48 == (void *)0x0) {
    return param_1;
  }
  operator_delete__(local_48);
  return param_1;
}

