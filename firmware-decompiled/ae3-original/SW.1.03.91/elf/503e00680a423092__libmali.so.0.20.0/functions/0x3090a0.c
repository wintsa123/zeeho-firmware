// 功能：功能未能确认；可见对 egl_color_buffer_set_transform 的调用。
// rea decompile_all
// name: egl_color_buffer_wrap_external_planar
// address: 0x3090a0
// body: available
// range: 0x3090a0-0x309513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long egl_color_buffer_wrap_external_planar
               (long param_1,int *param_2,int param_3,int param_4,long param_5,ulong param_6,
               undefined4 param_7,int param_8,int param_9,int param_10,undefined8 param_11)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  int local_88;
  undefined1 local_84;
  ulong local_80;
  ulong local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40 [5];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_80 = param_6;
  cVar3 = FUN_00394aa0(&local_80);
  if ((cVar3 == '\0') ||
     (bVar4 = FUN_003947c0(&local_80), (bVar4 & (local_80 & 0x700000000) != 0) != 0)) {
    return 0;
  }
  if (param_2[0xc] == 2) {
    iVar1 = *param_2;
    if (iVar1 < 0) {
      uVar10 = 0;
LAB_00309490:
      uVar9 = FUN_0053f240(0xf);
      FUN_0053f680(2,"ERROR",uVar9,"In file: ../egl/src/mali_egl_color_buffer.c  line: 2201",
                   "egl_color_buffer_wrap_external_planar",
                   "Negative offset in egl_color_buffer_wrap_external in plane %u",uVar10);
      thunk_FUN_005399a0();
      return 0;
    }
    iVar2 = param_2[4];
    if (iVar2 < 0) {
      uVar10 = 0;
LAB_00309448:
      uVar9 = FUN_0053f240(0xf);
      FUN_0053f680(2,"ERROR",uVar9,"In file: ../egl/src/mali_egl_color_buffer.c  line: 2206",
                   "egl_color_buffer_wrap_external_planar",
                   "Negative line_stride in egl_color_buffer_wrap_external in plane %u",uVar10);
      thunk_FUN_005399a0();
      return 0;
    }
    local_68 = param_2[8];
    local_70 = iVar1;
    local_6c = iVar2;
    if (param_2[0xd] == 2) {
      iVar1 = param_2[1];
      if (iVar1 < 0) {
        uVar10 = 1;
        goto LAB_00309490;
      }
      iVar2 = param_2[5];
      if (iVar2 < 0) {
        uVar10 = 1;
        goto LAB_00309448;
      }
      local_5c = param_2[9];
      uVar11 = 2;
      local_64 = iVar1;
      local_60 = iVar2;
      if (param_2[0xe] == 2) {
        iVar1 = param_2[2];
        if (iVar1 < 0) {
          uVar10 = 2;
          goto LAB_00309490;
        }
        iVar2 = param_2[6];
        if (iVar2 < 0) {
          uVar10 = 2;
          goto LAB_00309448;
        }
        local_50 = param_2[10];
        local_58 = iVar1;
        local_54 = iVar2;
        if (param_2[0xf] == 2) {
          local_4c = param_2[3];
          if (local_4c < 0) {
            uVar10 = 3;
            goto LAB_00309490;
          }
          local_48 = param_2[7];
          if (local_48 < 0) {
            uVar10 = 3;
            goto LAB_00309448;
          }
          local_44 = param_2[0xb];
          uVar11 = 4;
        }
        else {
          uVar11 = 3;
        }
      }
    }
    else {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 0;
  }
  bVar4 = 2;
  if (param_8 == 0) {
    bVar4 = 0;
  }
  if ((param_5 == 0) || (piVar6 = (int *)FUN_0030ba60(param_5,0x3032), *piVar6 == 0)) {
    local_88 = 0;
  }
  else {
    piVar6 = (int *)FUN_0030ba60(param_5,0x3031);
    local_88 = *piVar6;
  }
  local_84 = 0;
  if (param_1 == 0) {
    return 0;
  }
  local_78 = param_6;
  cVar3 = FUN_00394aa0(&local_78);
  if (cVar3 == '\0') {
    return 0;
  }
  bVar5 = FUN_003947c0(&local_78);
  if ((bVar5 & (local_78 & 0x700000000) != 0) != 0) {
    return 0;
  }
  if (0xffff < param_3 - 1U) {
    return 0;
  }
  if (0xffff < param_4 - 1U) {
    return 0;
  }
  bVar5 = bVar4 | param_10 != 0;
  if ((bVar4 != 0) && (0 < local_88)) {
    return 0;
  }
  if (uVar11 == 0) {
    lVar7 = FUN_00307c40(param_1,param_6,param_3,param_4,&local_88,bVar5,param_11);
    goto LAB_0030935c;
  }
  local_40[0] = local_70;
  local_40[4] = local_6c;
  local_20 = local_68;
  local_10 = 2;
  if (uVar11 < 2) {
    uVar11 = 1;
LAB_0030938c:
    uVar8 = (ulong)(uVar11 + 1);
    local_40[uVar11] = 0;
    local_40[(ulong)uVar11 + 4] = 0;
    local_40[(ulong)uVar11 + 8] = 0;
    local_40[(ulong)uVar11 + 0xc] = 0;
    local_40[uVar8] = 0;
    local_40[uVar8 + 4] = 0;
    local_40[uVar8 + 8] = 0;
    local_40[uVar8 + 0xc] = 0;
    if (uVar11 == 1) {
LAB_003093c8:
      local_40[3] = 0;
      local_24 = 0;
      local_14 = 0;
      local_4 = 0;
    }
  }
  else {
    local_40[1] = local_64;
    local_2c = local_60;
    local_1c = local_5c;
    local_c = 2;
    if (uVar11 == 2) goto LAB_0030938c;
    local_40[2] = local_58;
    local_28 = local_54;
    local_18 = local_50;
    local_8 = 2;
    if (uVar11 != 4) goto LAB_003093c8;
    local_40[3] = local_4c;
    local_24 = local_48;
    local_14 = local_44;
    local_4 = 2;
  }
  if (((uint)(param_6 >> 0x17) & 0xf) == 0xc) {
    lVar7 = FUN_00308140(param_1,local_40,param_3,param_4,param_6,&local_88,bVar5,param_9 != 0,
                         param_11);
  }
  else {
    lVar7 = FUN_00308ba0(param_1,local_40,param_3,param_4,param_6,&local_88,bVar5,param_11);
  }
LAB_0030935c:
  if (lVar7 == 0) {
    return 0;
  }
  egl_color_buffer_set_transform(lVar7,0,param_7);
  return lVar7;
}

