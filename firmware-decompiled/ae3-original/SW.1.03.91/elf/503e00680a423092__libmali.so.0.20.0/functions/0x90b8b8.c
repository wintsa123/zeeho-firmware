// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090b8b8
// address: 0x90b8b8
// body: available
// range: 0x90b8b8-0x90bd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090b8b8(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  ushort uVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong unaff_x27;
  undefined1 auVar11 [12];
  undefined8 local_130;
  undefined8 local_128;
  long local_120;
  undefined4 local_118;
  long local_110;
  ulong local_108;
  long local_100;
  ulong local_f8;
  byte local_f0 [8];
  undefined8 local_e8;
  long local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 local_d0;
  undefined8 local_c8;
  char local_c0;
  undefined7 uStack_bf;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [64];
  char *local_50;
  uint local_48;
  uint uStack_44;
  char local_40 [8];
  undefined8 local_38;
  
  local_120 = *(long *)(param_2 + 0x40);
  local_130 = **(undefined8 **)(param_2 + 0x20);
  local_128 = (*(undefined8 **)(param_2 + 0x20))[1];
  uVar1 = *(ushort *)(param_2 + 0x38);
  FUN_00620e6c();
  local_118 = *(undefined4 *)(param_2 + 0x3c);
  local_98 = *(ulong *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_a0 = (undefined1 *)CONCAT71(local_a0._1_7_,**(undefined1 **)(param_2 + 0x28));
  FUN_007c9440(&local_50,param_1[1],&local_a0);
  uVar3 = local_50._0_1_;
  uStack_44 = 4;
  local_98 = 0x400000000;
  local_48 = 0;
  local_a0 = auStack_90;
  local_50 = local_40;
  FUN_00623230(&local_a0,&local_130);
  FUN_00623230(&local_50,&local_130);
  if (1 < uVar1) {
    lVar9 = 0x28;
    do {
      lVar8 = *(long *)(param_2 + 0x20) + lVar9;
      lVar10 = *(long *)(*(long *)(param_2 + 0x20) + lVar9);
      uVar6 = (ulong)*(uint *)(lVar8 + 8);
      lVar2 = uVar6 * 0x10;
      uVar6 = *(ulong *)(lVar8 + 8) & 0xffffffff00000000 | uVar6;
      local_f0[0] = *(byte *)(*(long *)(lVar10 + 0x28) + lVar2);
      uVar5 = (ulong)local_f0[0];
      uVar7 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar2 + 8);
      local_110 = lVar10;
      local_108 = uVar6;
      local_100 = lVar10;
      local_f8 = uVar6;
      local_e8 = uVar7;
      if (local_f0[0] == 0) {
        cVar4 = FUN_00b44b3c(local_f0);
        uVar5 = 0;
        if (cVar4 != '\0') goto LAB_0090bc60;
LAB_0090ba5c:
        uVar5 = local_98 & 0xffffffff;
        if (local_98._4_4_ <= (uint)local_98) {
LAB_0090bd1c:
          FUN_00ffe354(&local_a0,auStack_90,0,0x10);
          uVar5 = local_98 & 0xffffffff;
        }
      }
      else {
        if (0x68 < (byte)(local_f0[0] - 0xe)) goto LAB_0090ba5c;
LAB_0090bc60:
        unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar5;
        FUN_00b2b05c(&local_c0,*param_1,*(undefined8 *)(param_1[1] + 0x30),unaff_x27,uVar7);
        if (local_c0 == '\x06') {
          FUN_008f88a8(param_1,lVar10,uVar6,&local_110,&local_100);
          goto LAB_0090ba5c;
        }
        local_e0 = *(long *)(param_2 + 0x40);
        lVar8 = *(long *)(param_2 + 0x20);
        uVar7 = param_1[1];
        if (local_e0 != 0) {
          FUN_00ef4498(&local_e0,local_e0,2);
        }
        _local_d8 = CONCAT44(uStack_d4,*(undefined4 *)(param_2 + 0x3c));
        FUN_008758bc(&local_c0,uVar7,lVar8 + lVar9,&local_e0);
        if (local_e0 != 0) {
          FUN_00ef1b74(&local_e0);
        }
        local_100 = CONCAT71(uStack_af,local_b0);
        local_f8 = CONCAT44(local_f8._4_4_,(undefined4)local_a8);
        uVar5 = local_98 & 0xffffffff;
        local_110 = CONCAT71(uStack_bf,local_c0);
        local_108 = CONCAT44(local_108._4_4_,(undefined4)local_b8);
        if (local_98._4_4_ <= (uint)local_98) goto LAB_0090bd1c;
      }
      *(long *)(local_a0 + uVar5 * 0x10) = local_110;
      *(ulong *)((long)(local_a0 + uVar5 * 0x10) + 8) = local_108;
      local_98 = CONCAT44(local_98._4_4_,(uint)local_98 + 1);
      if (uStack_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,0x10);
      }
      lVar9 = lVar9 + 0x28;
      *(long *)(local_50 + (ulong)local_48 * 0x10) = local_100;
      *(ulong *)((long)(local_50 + (ulong)local_48 * 0x10) + 8) = local_f8;
      local_48 = local_48 + 1;
    } while (lVar9 != (ulong)(uVar1 - 2) * 0x28 + 0x50);
  }
  local_e0 = CONCAT71(local_e0._1_7_,uVar3);
  local_c0 = local_40[0];
  local_b8 = local_38;
  local_d0 = 1;
  local_b0 = 1;
  local_c8 = 0;
  local_a8 = 0;
  auVar11 = FUN_007e82f4(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_120,&local_e0,2,local_a0,
                         local_98 & 0xffffffff);
  *param_3 = auVar11;
  auVar11 = FUN_007e82f4(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_120,&local_c0,2,local_50,
                         local_48);
  *param_4 = auVar11;
  auVar11 = FUN_007e3d8c(param_1[1],2,&local_120,1,0,*(undefined8 *)*param_3,1);
  local_130 = auVar11._0_8_;
  local_128 = CONCAT44(local_128._4_4_,auVar11._8_4_);
  FUN_008f5d78(param_1,param_2,1,local_130,local_128);
  if (local_50 != local_40) {
    free(local_50);
  }
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  if (local_120 != 0) {
    FUN_00ef1b74(&local_120);
  }
  return;
}

