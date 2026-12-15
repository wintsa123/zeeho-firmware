// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c054bc
// address: 0xc054bc
// body: available
// range: 0xc054bc-0xc05a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c05584) */
/* WARNING: Removing unreachable block (ram,0x00c058e0) */

void FUN_00c054bc(ulong *param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined1 **ppuVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void *local_260;
  void *local_258;
  uint local_250;
  undefined8 local_248;
  ulong local_240;
  ulong local_238;
  undefined1 *local_230;
  uint local_228;
  undefined4 local_224;
  undefined1 auStack_220 [192];
  undefined1 *local_160;
  undefined1 *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 auStack_140 [64];
  ulong local_100;
  undefined1 local_f8;
  void *local_f0;
  uint local_e8;
  undefined8 local_e0;
  ulong *local_d8;
  uint local_d0;
  undefined4 local_cc;
  uint local_c8 [16];
  uint local_88;
  undefined4 local_84;
  undefined1 *local_80 [8];
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  *param_1 = 0;
  param_1[1] = (ulong)(param_1 + 3);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 8;
  param_1[0x25] = (ulong)(param_1 + 0x27);
  param_1[0x1b] = (ulong)(param_1 + 0x1d);
  local_160 = auStack_140;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_230 = auStack_220;
  *(undefined4 *)((long)param_1 + 0xe4) = 8;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 8;
  local_240 = 0;
  local_238 = 0;
  local_228 = 0;
  local_224 = 8;
  local_150 = 8;
  local_14c = 0;
  local_148 = 0;
  local_f0 = (void *)0x0;
  local_e8 = 1;
  local_248 = param_2;
  local_158 = local_160;
  local_e0 = FUN_0074a0f0(param_2,param_3[7]);
  local_d0 = (uint)((byte)local_d0 | 1);
  local_cc = 0;
  local_d0 = local_d0 & 1;
  for (puVar2 = local_c8; &local_88 != puVar2; puVar2 = puVar2 + 4) {
    if (puVar2 != (uint *)0x0) {
      puVar2[0] = 0xfffffff8;
      puVar2[1] = 0xffffffff;
    }
  }
  local_84 = 0;
  local_88 = (uint)((byte)local_88 | 1);
  local_88 = local_88 & 1;
  for (ppuVar3 = local_80; ppuVar3 != &local_40; ppuVar3 = ppuVar3 + 2) {
    if (ppuVar3 != (undefined1 **)0x0) {
      *ppuVar3 = (undefined1 *)0xfffffffffffffff8;
    }
  }
  local_40 = auStack_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_d8 = param_1;
  local_38 = local_40;
  lVar4 = FUN_00ea1bbc(local_248,*param_3);
  local_f8 = 1;
  uVar1 = *(uint *)(lVar4 + 8) >> 8;
  local_258 = (void *)CONCAT44(local_258._4_4_,uVar1);
  if (uVar1 < 0x41) {
    local_260 = (void *)0x0;
    FUN_00620e88(&local_260);
  }
  else {
    FUN_00fd8a88(&local_260,0,0);
  }
  if ((0x40 < local_e8) && (local_f0 != (void *)0x0)) {
    operator_delete__(local_f0);
  }
  local_240 = local_240 & 3;
  local_238 = local_238 & 3;
  local_f0 = local_260;
  local_e8 = (uint)local_258;
  FUN_00ddf534(&local_248,param_3);
joined_r0x00c056ac:
  do {
    if (local_228 == 0) {
LAB_00c058d4:
      uVar9 = (long)local_240 >> 2;
      break;
    }
    local_260 = *(void **)(local_230 + (ulong)local_228 * 0x18 + -0x18);
    uVar1 = *(uint *)(local_230 + (ulong)local_228 * 0x18 + -8);
    local_258 = *(void **)(local_230 + (ulong)local_228 * 0x18 + -0x10);
    *(undefined4 *)(local_230 + (ulong)local_228 * 0x18 + -8) = 0;
    local_228 = local_228 - 1;
    local_250 = uVar1;
    if ((0x40 < *(uint *)(local_230 + (ulong)local_228 * 0x18 + 0x10)) &&
       (*(void **)(local_230 + (ulong)local_228 * 0x18 + 8) != (void *)0x0)) {
      operator_delete__(*(void **)(local_230 + (ulong)local_228 * 0x18 + 8));
    }
    local_100 = (ulong)local_260 & 0xfffffffffffffff8;
    uVar9 = (ulong)local_260 >> 2 & 1;
    local_f8 = (undefined1)uVar9;
    if (uVar9 == 0) {
      uVar5 = FUN_00f0b6b8();
      FUN_00c04fa0(&local_248,uVar5);
      uVar9 = (long)local_240 >> 2;
      if ((uVar9 & 1) != 0) {
        if ((0x40 < uVar1) && (local_258 != (void *)0x0)) {
          operator_delete__(local_258);
          goto LAB_00c058d4;
        }
        break;
      }
      if ((0x40 < uVar1) && (local_258 != (void *)0x0)) {
        operator_delete__(local_258);
      }
      goto joined_r0x00c056ac;
    }
    if ((0x40 < local_e8) && (local_f0 != (void *)0x0)) {
      operator_delete__(local_f0);
    }
    local_f0 = local_258;
    local_250 = 0;
    local_e8 = uVar1;
    uVar5 = FUN_00f0b6b8(local_100);
    FUN_00c04fa0(&local_248,uVar5);
    uVar9 = (long)local_240 >> 2;
  } while ((uVar9 & 1) == 0);
  if (((uVar9 | (long)local_238 >> 2) & 1) != 0) {
    uVar9 = local_240 & 0xfffffffffffffff8;
    if ((local_238 & 0xfffffffffffffff8) != 0) {
      uVar9 = local_238 & 0xfffffffffffffff8;
    }
    *param_1 = uVar9;
    FUN_00bff380(&local_248);
    return;
  }
  puVar11 = (undefined8 *)param_1[1];
  puVar10 = puVar11 + (ulong)(uint)param_1[2] * 3;
  lVar4 = ((long)((ulong)(uint)param_1[2] * 0x18) >> 3) * -0x5555555555555555 >> 2;
  puVar6 = puVar11;
  if (lVar4 == 0) {
LAB_00c05860:
    lVar4 = ((long)puVar10 - (long)puVar6 >> 3) * -0x5555555555555555;
    if (lVar4 == 2) {
LAB_00c059d0:
      if ((puVar6[2] & 0xfffffffffffffff8) == 0) goto LAB_00c05914;
      puVar6 = puVar6 + 3;
    }
    else {
      if (lVar4 == 3) {
        if ((puVar6[2] & 0xfffffffffffffff8) == 0) goto LAB_00c05914;
        puVar6 = puVar6 + 3;
        goto LAB_00c059d0;
      }
      if (lVar4 != 1) goto LAB_00c0595c;
    }
    if ((puVar6[2] & 0xfffffffffffffff8) != 0) goto LAB_00c0595c;
  }
  else if ((puVar11[2] & 0xfffffffffffffff8) != 0) {
    if ((puVar11[5] & 0xfffffffffffffff8) == 0) {
      puVar6 = puVar11 + 3;
    }
    else if ((puVar11[8] & 0xfffffffffffffff8) == 0) {
      puVar6 = puVar11 + 6;
    }
    else {
      puVar8 = puVar11;
      if ((puVar11[0xb] & 0xfffffffffffffff8) != 0) {
        while( true ) {
          lVar4 = lVar4 + -1;
          puVar6 = puVar8 + 0xc;
          if (lVar4 == 0) break;
          if ((puVar8[0xe] & 0xfffffffffffffff8) == 0) goto LAB_00c05914;
          if ((puVar8[0x11] & 0xfffffffffffffff8) == 0) {
            puVar6 = puVar8 + 0xf;
            goto LAB_00c05914;
          }
          if ((puVar8[0x14] & 0xfffffffffffffff8) == 0) {
            puVar6 = puVar8 + 0x12;
            goto LAB_00c05914;
          }
          if ((puVar8[0x17] & 0xfffffffffffffff8) == 0) {
            puVar6 = puVar8 + 0x15;
            goto LAB_00c05914;
          }
          puVar8 = puVar6;
        }
        goto LAB_00c05860;
      }
      puVar6 = puVar11 + 9;
    }
  }
LAB_00c05914:
  if (puVar10 != puVar6) {
    puVar8 = puVar6 + 3;
    puVar7 = puVar6;
    if (puVar10 != puVar8) {
      do {
        puVar6 = puVar7;
        if ((puVar8[2] & 0xfffffffffffffff8) != 0) {
          uVar5 = puVar8[1];
          *puVar7 = *puVar8;
          puVar7[1] = uVar5;
          puVar6 = puVar7 + 3;
          puVar7[2] = puVar8[2];
        }
        puVar8 = puVar8 + 3;
        puVar7 = puVar6;
      } while (puVar10 != puVar8);
      puVar11 = (undefined8 *)param_1[1];
    }
    puVar10 = puVar6;
  }
LAB_00c0595c:
  uVar9 = ((long)puVar10 - (long)puVar11 >> 3) * -0x5555555555555555;
  *(int *)(param_1 + 2) = (int)uVar9;
  FUN_00bfb350(puVar11,puVar11 + (uVar9 & 0xffffffff) * 3);
  FUN_00bff380(&local_248);
  return;
}

