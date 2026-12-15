// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00690ea8
// address: 0x690ea8
// body: available
// range: 0x690ea8-0x691363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00690f88) */
/* WARNING: Removing unreachable block (ram,0x00690f90) */
/* WARNING: Removing unreachable block (ram,0x00690fa8) */
/* WARNING: Removing unreachable block (ram,0x00690fc0) */
/* WARNING: Removing unreachable block (ram,0x00690fc4) */
/* WARNING: Removing unreachable block (ram,0x00690fdc) */
/* WARNING: Removing unreachable block (ram,0x00691010) */

undefined8 * FUN_00690ea8(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined6 uVar2;
  uint uVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  ushort *local_90;
  undefined8 local_88;
  int local_80;
  ushort *local_78;
  ulong uStack_70;
  int local_68;
  ushort *local_60;
  ulong uStack_58;
  int local_50;
  ushort *local_48;
  ushort local_40;
  undefined2 uStack_3e;
  undefined4 local_3c;
  int local_38;
  ushort *local_30;
  ulong uStack_28;
  int local_20;
  
  local_48 = *(ushort **)(param_2 + 0x18);
  if (*local_48 == 0x19a) {
    uVar6 = 0x65d;
  }
  else {
    if (*local_48 != 0x283) {
LAB_00690edc:
      *param_1 = 0;
      return param_1;
    }
    uVar6 = 0x435;
  }
  local_3c = 5;
  local_40 = 0;
  if ((local_48[1] == 0) || (bVar1 = (byte)local_48[2], local_48[1] == (ushort)bVar1)) {
    local_3c = 7;
    local_38 = 0x10;
  }
  else if (*local_48 - 0x141 < 0x672) {
    local_38 = 9;
    local_40 = bVar1 + 1;
    if ((int)(local_48[1] - 1) <= (int)(uint)local_40) {
      local_38 = 0xf;
      local_40 = local_48[1] - 1;
      if (0x671 < *local_48 - 0x141) {
        FUN_006d1fac(&local_48);
      }
    }
  }
  else {
    local_38 = 9;
    local_40 = (ushort)bVar1;
    FUN_006d21d8(&local_48);
  }
  local_80 = local_38;
  local_88 = CONCAT44(local_3c,CONCAT22(uStack_3e,local_40));
  local_60 = local_48;
  local_78 = local_48;
  local_30 = local_48;
  local_90 = local_48;
  uStack_70 = local_88;
  uStack_58 = local_88;
  uStack_28 = local_88;
  local_68 = local_80;
  local_50 = local_80;
  local_20 = local_80;
LAB_00691074:
  do {
    if (local_80 == 0x10) {
LAB_006910bc:
      puVar5 = operator_new(0x18);
      puVar5[1] = param_2;
      *(undefined4 *)(puVar5 + 2) = uVar6;
      *puVar5 = &PTR_LAB_013640b0;
      *param_1 = puVar5;
      return param_1;
    }
LAB_0069107c:
    if ((*(ulong *)(*(long *)(param_2 + 0x28) + (local_88 & 0xffff) * 0x20 + 0x10) >> 4 & 0xf) != 0)
    goto LAB_00690edc;
    uVar2 = local_88._2_6_;
    uVar3 = local_88._4_4_;
    if (1 < local_80 - 1U) {
      if (0xb < local_80 - 3U) goto LAB_006910b4;
      if (0x671 < *local_90 - 0x141) {
        FUN_006d2644(&local_90);
        goto LAB_00691074;
      }
      if (local_88._4_4_ == 6) {
        uVar4 = (short)local_88 + 1;
        local_88 = CONCAT62(uVar2,uVar4);
        if (local_90[1] - 1 != (uint)uVar4 && (int)(uint)uVar4 <= (int)(local_90[1] - 1)) {
          if (local_80 - 3U < 6) {
            local_80 = local_80 + 6;
          }
          else if (local_80 == 0xe) {
            local_80 = 0xf;
          }
          else {
            local_80 = local_80 + -5;
          }
          goto LAB_00691074;
        }
      }
      else {
        uVar4 = (short)local_88 + 2;
        local_88 = CONCAT62(uVar2,uVar4);
        if ((int)(uint)uVar4 < (int)(local_90[1] - 1)) {
          local_80 = local_80 + 1;
          if (local_80 != *(int *)(&DAT_01254894 + (ulong)uVar3 * 8)) goto LAB_00691074;
          local_80 = 0x10;
          goto LAB_006910bc;
        }
        if (((uVar3 - 3 < 2) || (uVar3 < 2)) || (uVar3 == 2)) goto LAB_006910b4;
      }
      uVar4 = local_90[1];
      if ((uVar4 == 0) || ((byte)local_90[2] == uVar4)) goto LAB_006910b4;
      local_88 = CONCAT62(local_88._2_6_,uVar4 - 1);
      uVar4 = *local_90;
      goto joined_r0x00691268;
    }
    uVar4 = (short)local_88 + 1;
    local_88 = CONCAT62(uVar2,(short)local_88 + 1);
    if ((byte)local_90[2] != uVar4) {
      if (uVar3 == 6) {
        local_80 = local_80 + 1;
        goto LAB_00691074;
      }
      local_80 = local_80 + 1;
      if (local_80 != *(int *)(&DAT_01254894 + (ulong)uVar3 * 8)) goto LAB_00691074;
      local_80 = 0x10;
      goto LAB_006910bc;
    }
    if (((uVar3 - 3 < 2) || (uVar3 < 2)) ||
       ((local_90[1] == 0 || (bVar1 = (byte)local_90[2], (ushort)bVar1 == local_90[1]))))
    goto LAB_006910b4;
    local_88 = CONCAT62(uVar2,(ushort)bVar1);
    local_80 = 3;
    if (*local_90 - 0x141 < 0x672) break;
    FUN_006d21d8(&local_90,3);
  } while( true );
  local_88 = CONCAT62(uVar2,(ushort)bVar1);
  if ((int)(local_90[1] - 1) <= (int)(uint)bVar1) {
    if (uVar3 == 2) {
LAB_006910b4:
      local_88 = CONCAT44(7,(undefined4)local_88);
      local_80 = 0x10;
      goto LAB_006910bc;
    }
    local_88 = CONCAT62(uVar2,local_90[1] - 1);
    uVar4 = *local_90;
joined_r0x00691268:
    if (0x671 < uVar4 - 0x141) {
      local_80 = 0xf;
      FUN_006d1fac(&local_90,0xf);
      goto LAB_00691074;
    }
    local_80 = 0xf;
  }
  goto LAB_0069107c;
}

