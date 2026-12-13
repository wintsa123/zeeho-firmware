// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00629514
// address: 0x629514
// body: available
// range: 0x629514-0x629a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00629514(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  byte local_1a8 [8];
  byte local_1a0 [4];
  undefined4 uStack_19c;
  long local_198;
  undefined8 local_190;
  undefined4 local_188 [4];
  long local_178;
  undefined4 local_170;
  undefined4 local_168;
  undefined4 local_160;
  long local_158;
  undefined4 local_150;
  undefined4 local_148;
  undefined4 local_140;
  long local_138;
  undefined4 local_130;
  undefined4 local_128;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined4 local_110;
  uint local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  uint local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  long local_98 [2];
  undefined8 local_88;
  undefined4 local_80 [4];
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_8;
  
  bVar4 = *(byte *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
  local_1a8[0] = bVar4;
  if (((DAT_013dfca8 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013dfca8), iVar6 != 0)) {
    DAT_013dfca0 = 0x3020100;
    __cxa_guard_release(&DAT_013dfca8);
  }
  if (bVar4 == 0x7a) {
    return 0;
  }
  uVar5 = FUN_005c814c(local_1a8);
  if (0x80 < uVar5) {
switchD_00629678_default:
    return 0;
  }
  plVar8 = *(long **)(param_1 + 0x9950);
  if (*(code **)(*plVar8 + 0x130) == (code *)&LAB_00620a30) {
    plVar8 = (long *)plVar8[(ulong)bVar4 + 0xe];
  }
  else {
    plVar8 = (long *)(**(code **)(*plVar8 + 0x130))(plVar8,local_1a8[0]);
  }
  local_a0 = 0;
  local_120[0] = 0xffffffff;
  local_108 = 0xffffffff;
  local_100 = 0xffffffff;
  local_e8 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_c8 = 0xffffffff;
  local_c0 = 0xffffffff;
  local_a8 = 0xffffffff;
  local_118 = 0;
  local_110 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_190._0_4_ = (undefined4)param_3;
  local_198 = param_2;
  switch(*(undefined2 *)(*plVar8 + 0x18)) {
  case 0:
    local_1a0[0] = 1;
    local_1a0[1] = 0;
    local_1a0[2] = 0;
    local_1a0[3] = 0;
    local_98[0] = CONCAT44(uStack_19c,1);
    local_88 = CONCAT44(local_190._4_4_,(undefined4)local_190);
    local_80[2] = 0xffffffff;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0xffffffff;
    local_58 = 0xffffffff;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0xffffffff;
    local_38 = 0xffffffff;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0xffffffff;
    local_18 = 1;
    local_188[0] = DAT_013dfca0;
    local_80[0] = DAT_013dfca0;
    local_98[1] = param_2;
    memcpy(local_120,local_98,0x84);
    goto LAB_00629758;
  case 1:
    local_98[0] = CONCAT44(local_98[0]._4_4_,0xffffffff);
    local_80[0] = 0xffffffff;
    local_80[2] = 0xffffffff;
    local_60 = 0xffffffff;
    local_58 = 0xffffffff;
    local_40 = 0xffffffff;
    local_38 = 0xffffffff;
    local_20 = 0xffffffff;
    local_1a0[0] = 1;
    local_1a0[1] = 0;
    local_1a0[2] = 0;
    local_1a0[3] = 0;
    local_188[0] = DAT_013dfca0;
    local_188[2] = 3;
    local_178 = param_2;
    local_170 = (undefined4)local_190;
    local_168 = DAT_013dfca0;
    local_98[1] = 0;
    local_88 = (ulong)local_88._4_4_ << 0x20;
    local_70 = 0;
    local_68 = 0;
    local_50 = 0;
    local_48 = 0;
    local_30 = 0;
    local_28 = 0;
    local_18 = 2;
    lVar9 = 0;
    do {
      lVar1 = lVar9 + 0x20;
      uVar2 = *(undefined8 *)(local_1a8 + lVar9 + 8);
      uVar3 = *(undefined8 *)((long)local_188 + lVar9 + -0x10);
      uVar7 = *(undefined4 *)((long)local_188 + lVar9);
      *(undefined8 *)((long)local_98 + lVar9 + 0x10) = *(undefined8 *)((long)local_188 + lVar9 + -8)
      ;
      *(undefined4 *)((long)local_80 + lVar9) = uVar7;
      *(undefined8 *)((long)local_98 + lVar9) = uVar2;
      *(undefined8 *)((long)local_98 + lVar9 + 8) = uVar3;
      lVar9 = lVar1;
    } while (lVar1 != 0x40);
    break;
  case 2:
    local_98[0] = CONCAT44(local_98[0]._4_4_,0xffffffff);
    local_80[0] = 0xffffffff;
    local_80[2] = 0xffffffff;
    local_60 = 0xffffffff;
    local_58 = 0xffffffff;
    local_40 = 0xffffffff;
    local_38 = 0xffffffff;
    local_20 = 0xffffffff;
    local_1a0[0] = 1;
    local_1a0[1] = 0;
    local_1a0[2] = 0;
    local_1a0[3] = 0;
    local_188[0] = DAT_013dfca0;
    local_188[2] = 3;
    local_178 = param_2;
    local_170 = (undefined4)local_190;
    local_168 = DAT_013dfca0;
    local_160 = 4;
    local_158 = param_2;
    local_150 = (undefined4)local_190;
    local_148 = DAT_013dfca0;
    local_98[1] = 0;
    local_88 = (ulong)local_88._4_4_ << 0x20;
    local_70 = 0;
    local_68 = 0;
    local_50 = 0;
    local_48 = 0;
    local_30 = 0;
    local_28 = 0;
    local_18 = 3;
    lVar9 = 0;
    do {
      lVar1 = lVar9 + 0x20;
      uVar2 = *(undefined8 *)(local_1a8 + lVar9 + 8);
      uVar3 = *(undefined8 *)((long)local_188 + lVar9 + -0x10);
      uVar7 = *(undefined4 *)((long)local_188 + lVar9);
      *(undefined8 *)((long)local_98 + lVar9 + 0x10) = *(undefined8 *)((long)local_188 + lVar9 + -8)
      ;
      *(undefined4 *)((long)local_80 + lVar9) = uVar7;
      *(undefined8 *)((long)local_98 + lVar9) = uVar2;
      *(undefined8 *)((long)local_98 + lVar9 + 8) = uVar3;
      lVar9 = lVar1;
    } while (lVar1 != 0x60);
    break;
  case 3:
    local_1a0[0] = 1;
    local_1a0[1] = 0;
    local_1a0[2] = 0;
    local_1a0[3] = 0;
    local_188[2] = 3;
    local_98[0] = CONCAT44(local_98[0]._4_4_,0xffffffff);
    local_80[0] = 0xffffffff;
    local_80[2] = 0xffffffff;
    local_60 = 0xffffffff;
    local_58 = 0xffffffff;
    local_40 = 0xffffffff;
    local_38 = 0xffffffff;
    local_20 = 0xffffffff;
    local_188[0] = DAT_013dfca0;
    local_178 = param_2;
    local_170 = (undefined4)local_190;
    local_168 = DAT_013dfca0;
    local_160 = 4;
    local_158 = param_2;
    local_150 = (undefined4)local_190;
    local_148 = DAT_013dfca0;
    local_138 = param_2;
    local_140 = 6;
    local_130 = (undefined4)local_190;
    local_128 = DAT_013dfca0;
    local_98[1] = 0;
    local_88 = (ulong)local_88._4_4_ << 0x20;
    local_70 = 0;
    local_68 = 0;
    local_50 = 0;
    local_48 = 0;
    local_30 = 0;
    local_28 = 0;
    local_18 = 4;
    lVar9 = 0;
    do {
      lVar1 = lVar9 + 0x20;
      uVar2 = *(undefined8 *)(local_1a8 + lVar9 + 8);
      uVar3 = *(undefined8 *)((long)local_188 + lVar9 + -0x10);
      uVar7 = *(undefined4 *)((long)local_188 + lVar9);
      *(undefined8 *)((long)local_98 + lVar9 + 0x10) = *(undefined8 *)((long)local_188 + lVar9 + -8)
      ;
      *(undefined4 *)((long)local_80 + lVar9) = uVar7;
      *(undefined8 *)((long)local_98 + lVar9) = uVar2;
      *(undefined8 *)((long)local_98 + lVar9 + 8) = uVar3;
      lVar9 = lVar1;
    } while (lVar1 != 0x80);
    break;
  default:
    goto switchD_00629678_default;
  }
  local_188[2] = 3;
  local_188[0] = DAT_013dfca0;
  local_1a0[0] = 1;
  local_1a0[1] = 0;
  local_1a0[2] = 0;
  local_1a0[3] = 0;
  local_178 = param_2;
  local_170 = (undefined4)local_190;
  local_168 = local_188[0];
  memcpy(local_120,local_98,0x84);
LAB_00629758:
  uVar7 = FUN_005c814c(local_1a8);
  switch(uVar7) {
  case 8:
    local_108 = local_108 & 0xff | 0xffffff00;
    break;
  case 0x10:
    local_108 = local_108 & 0xffff | 0xffff0000;
    break;
  case 0x18:
    local_108 = local_108 | 0xff000000;
    break;
  case 0x30:
    local_e8 = local_e8 | 0xff000000;
  }
  local_98[0] = param_2;
  local_98[1] = param_3;
  memcpy(&local_88,local_120,0x80);
  local_8 = local_a0;
  FUN_006292d0(local_1a0,param_1 + 0x148,local_98,&local_88);
  return 1;
}

