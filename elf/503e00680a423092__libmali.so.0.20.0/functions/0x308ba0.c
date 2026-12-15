// 功能：功能未能确认；可见对 lseek、egl_color_buffer_release 的调用。
// rea decompile_all
// name: FUN_00308ba0
// address: 0x308ba0
// body: available
// range: 0x308ba0-0x309083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff50 : 0x00308ee8 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_00308ba0(undefined8 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  int iVar10;
  undefined8 local_108 [2];
  int local_f4;
  ulong local_f0;
  long local_e8;
  long local_e0;
  ulong local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 auStack_c0 [4];
  int local_bc;
  ulong local_b0 [5];
  ulong local_88 [4];
  undefined1 auStack_68 [40];
  undefined8 local_40;
  undefined8 uStack_38;
  int local_30 [12];
  
  local_108[0] = param_5;
  uVar2 = FUN_00397440(local_108);
  local_d0 = param_3;
  local_cc = param_4;
  if (uVar2 == 0) {
    uVar6 = 1;
    local_c8 = 1;
    local_30[0] = 0;
    local_40 = local_40 & 0xffffffff00000000;
    local_30[4] = 0;
    local_30[8] = 0;
    bVar1 = false;
  }
  else {
    if (param_2[0xc] == 0) {
      return 0;
    }
    if (param_2[4] < 0) {
      return 0;
    }
    if (1 < uVar2) {
      if (param_2[0xd] == 0) {
        return 0;
      }
      if (param_2[5] < 0) {
        return 0;
      }
      if (uVar2 != 2) {
        if (param_2[0xe] == 0) {
          return 0;
        }
        if (param_2[6] < 0) {
          return 0;
        }
        if (uVar2 != 3) {
          if (param_2[0xf] == 0) {
            return 0;
          }
          if (param_2[7] < 0) {
            return 0;
          }
          if (uVar2 != 4) {
            return 0;
          }
        }
      }
    }
    local_c8 = 1;
    bVar1 = uVar2 == 3;
    piVar7 = local_30;
    uVar9 = 0;
    piVar8 = param_2;
    do {
      local_f0 = 0;
      local_e8 = 0;
      local_88[uVar9] = 0;
      local_b0[uVar9] = 0xffffffffffffffff;
      FUN_00395a20(local_108,0,auStack_c0);
      if (uVar9 == 0) {
        local_30[0] = param_2[4] * local_bc;
        local_f4 = *piVar7;
      }
      else {
        local_f4 = piVar8[4];
        *piVar7 = local_f4;
      }
      iVar3 = piVar8[8];
      piVar7[8] = piVar8[0xc];
      iVar10 = *piVar8;
      piVar7[4] = iVar3;
      local_30[uVar9 - 4] = iVar10;
      local_e0 = 0;
      local_d8 = 0;
      FUN_00397c40(auStack_68,local_108[0],8,uVar9 & 0xffffffff);
      FUN_00397f00(auStack_68,&local_d0,0,&local_f4,0,&local_e0,&local_d8);
      uVar4 = 0;
      if ((piVar7[8] == 2) && (uVar4 = lseek(iVar3,0,2), (long)uVar4 < 0)) {
        uVar4 = 0;
      }
      iVar3 = local_30[uVar9 - 4];
      if (iVar3 < 0) {
        return 0;
      }
      if ((ulong)(long)iVar3 < local_d8) {
        return 0;
      }
      if ((uVar4 != 0) && (uVar4 < (local_e0 - local_d8) + (long)iVar3)) {
        return 0;
      }
      FUN_00397c40(auStack_68,local_108[0],9,uVar9 & 0xffffffff);
      uVar4 = FUN_00397f00(auStack_68,&local_d0,0,piVar7,0,&local_f0,&local_e8);
      if ((uVar4 & 1) != 0) {
        return 0;
      }
      if (*piVar8 < (int)local_e8) {
        return 0;
      }
      uVar4 = *piVar8 - local_e8;
      local_b0[uVar9] = uVar4;
      if (~local_f0 < uVar4) {
        return 0;
      }
      iVar3 = piVar8[8];
      piVar7 = piVar7 + 1;
      iVar10 = param_2[8];
      piVar8 = piVar8 + 1;
      local_88[uVar9] = local_f0;
      uVar9 = uVar9 + 1;
      if (iVar3 != iVar10) {
        bVar1 = false;
      }
    } while ((uint)uVar9 < uVar2);
    if (!bVar1) {
      iVar3 = (int)(local_40 >> 0x20);
      iVar10 = (int)(uStack_38 >> 0x20);
      if (uVar2 == 4) {
        uStack_38 = CONCAT44(iVar10 - (int)local_b0[3],(int)uStack_38 - (int)local_b0[2]);
        local_40 = CONCAT44(iVar3 - (int)local_b0[1],(int)local_40 - (int)local_b0[0]);
        goto LAB_00308f6c;
      }
      local_40 = CONCAT44(iVar3,(int)local_40 - (int)local_b0[0]);
      if ((1 < uVar2) && (local_40 = (ulong)(uint)(iVar3 - (int)local_b0[1]), 2 < uVar2)) {
        uStack_38 = CONCAT44(iVar10,(int)uStack_38 - (int)local_b0[2]);
      }
    }
    if (uVar2 == 4) goto LAB_00308f6c;
    uVar6 = uVar2 + 1;
    local_30[uVar2] = 0;
    local_30[(ulong)uVar2 - 4] = 0;
    local_30[(ulong)uVar2 + 4] = 0;
    local_30[(ulong)uVar2 + 8] = 0;
    if (uVar6 == 4) goto LAB_00308f6c;
  }
  uVar2 = uVar6 + 1;
  local_30[uVar6] = 0;
  local_30[(ulong)uVar6 - 4] = 0;
  local_30[(ulong)uVar6 + 4] = 0;
  local_30[(ulong)uVar6 + 8] = 0;
  if (uVar2 != 4) {
    local_30[uVar2] = 0;
    local_30[(ulong)uVar2 - 4] = 0;
    local_30[(ulong)uVar2 + 4] = 0;
    local_30[(ulong)uVar2 + 8] = 0;
    if (uVar6 == 1) {
      local_30[3] = 0;
      uStack_38 = uStack_38 & 0xffffffff;
      local_30[7] = 0;
      local_30[0xb] = 0;
    }
  }
LAB_00308f6c:
  lVar5 = FUN_003079c0(param_1,&local_40,param_3,param_4,local_108[0],param_6,param_7,param_8);
  if (lVar5 == 0) {
    return 0;
  }
  iVar3 = FUN_00305620(param_1,lVar5,&local_40,local_88,local_b0,0,0,bVar1,0);
  if (iVar3 == 0) {
    return lVar5;
  }
  *(undefined8 *)(lVar5 + 0x70) = 0;
  egl_color_buffer_release(lVar5);
  return 0;
}

