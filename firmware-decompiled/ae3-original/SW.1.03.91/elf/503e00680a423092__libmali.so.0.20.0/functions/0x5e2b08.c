// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_005e2b08
// address: 0x5e2b08
// body: available
// range: 0x5e2b08-0x5e3003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e2b08(long *param_1,ulong param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined2 local_d8;
  undefined2 uStack_d6;
  undefined4 local_d4;
  int local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ulong uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  uint local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_28;
  ulong local_20;
  long local_8;
  
  local_d0 = 3;
  lVar9 = *(long *)param_1[3];
  uVar8 = *(undefined8 *)(param_1[4] + 0x18);
  local_d4 = 1;
  local_d8 = 0;
  local_e0 = uVar8;
  FUN_005d06a8(&local_e0,3);
  local_b8 = CONCAT44(uStack_cc,local_d0);
  uStack_c0 = CONCAT44(local_d4,CONCAT22(uStack_d6,local_d8));
  local_b0 = local_e0;
  local_c8 = local_e0;
  lVar7 = param_1[4];
  local_80 = local_e0;
  local_98 = local_e0;
  local_68 = local_e0;
  iVar3 = local_d0;
  uStack_a8 = uStack_c0;
  local_a0 = local_b8;
  uStack_90 = uStack_c0;
  local_88 = local_b8;
  uStack_78 = uStack_c0;
  local_70 = local_b8;
  local_60 = uStack_c0;
  local_58 = local_b8;
  if (local_d0 != 0x10) {
    do {
      lVar10 = *(long *)(lVar7 + 0x28);
      lVar5 = (local_60 & 0xffff) * 0x20;
      cVar2 = *(char *)(lVar10 + lVar5);
      if (cVar2 == '\x01') {
        FUN_006c2d84(&local_30,lVar10 + lVar5);
        if (local_8 != 0) {
          cVar2 = *(char *)(lVar10 + lVar5);
          goto LAB_005e2bdc;
        }
LAB_005e2cc0:
        iVar3 = (int)local_58;
        if (lVar9 == param_1[2]) goto LAB_005e2cd0;
        goto LAB_005e2c04;
      }
LAB_005e2bdc:
      if (cVar2 == '\x03') {
        lVar10 = *(long *)(lVar10 + lVar5 + 0x10);
        lVar5 = FUN_00fcdc28();
        if (*(long *)(lVar10 + 0x20) == lVar5) {
          if ((*(byte *)(*(long *)(lVar10 + 0x28) + 0x1a) & 7) == 3) {
            bVar1 = *(byte *)(*(long *)(lVar10 + 0x28) + 0x1a);
            goto joined_r0x005e2fc0;
          }
        }
        else if ((*(byte *)(lVar10 + 0x32) & 7) == 3) {
          bVar1 = *(byte *)(lVar10 + 0x32);
joined_r0x005e2fc0:
          if ((bVar1 >> 3 & 1) == 0) goto LAB_005e2cc0;
        }
      }
      FUN_005df088(&local_68);
      iVar3 = (int)local_58;
    } while ((int)local_58 != 0x10);
  }
  if (lVar9 != param_1[2]) {
LAB_005e2c04:
    if ((iVar3 == 0x10) && (**(short **)(lVar9 + 0x18) == 0x1f0)) {
      lVar7 = *(long *)*param_1;
      lVar5 = *(long *)(lVar7 + 0x20);
      uVar8 = FUN_00a510d4(*(undefined8 *)(lVar5 + 0x38),
                           *(long *)(((long *)*param_1)[1] + 8) + 0xfcc0,lVar7 + 0x48,0);
      FUN_00a251c8(lVar5,lVar7,uVar8);
      FUN_005dc190(param_1[1],param_3);
      FUN_005e2acc(param_1[3]);
      FUN_00a5a018(lVar9);
      return;
    }
  }
LAB_005e2cd0:
  lVar9 = param_1[4];
  local_20._0_4_ = 1;
  local_28._0_4_ = (uint)local_28 & 0xffff0000;
  local_28 = CONCAT44(6,(uint)local_28);
  local_30 = uVar8;
  FUN_005d06a8(&local_30,0xf);
  lVar7 = 0x1fffffffe0;
  if ((int)local_20 == 0xf) {
    lVar7 = (local_28 & 0xffff) << 5;
  }
  local_50[0] = CONCAT31(local_50[0]._1_3_,1);
  local_48 = 0;
  local_50[0] = local_50[0] & 0xfff000ff;
  local_40 = 0;
  lVar5 = *(long *)*param_1;
  lVar10 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar10 + 0x38);
  local_e8 = (ulong)CONCAT11(0x49,(byte)*(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar7 + 0x10) &
                                  0xf | 0x10);
  uVar4 = FUN_00a510d4(uVar6,*(long *)(((long *)*param_1)[1] + 8) + (param_2 & 0xffffffff) * 0x40,
                       lVar5 + 0x48,0);
  FUN_00a251c8(lVar10,lVar5,uVar4);
  lVar9 = param_1[4];
  local_28._0_4_ = (uint)local_28 & 0xffff0000;
  local_20._0_4_ = 1;
  local_28 = CONCAT44(6,(uint)local_28);
  local_30 = uVar8;
  FUN_005d06a8(&local_30,1);
  lVar7 = 0x1fffffffe0;
  if ((int)local_20 == 1) {
    lVar7 = (local_28 & 0xffff) << 5;
  }
  FUN_00a5f49c(uVar4,uVar6,*(long *)(lVar9 + 0x28) + lVar7);
  lVar9 = param_1[4];
  local_28._0_4_ = (uint)local_28 & 0xffff0000;
  local_20._0_4_ = 1;
  local_28 = CONCAT44(6,(uint)local_28);
  local_30 = uVar8;
  FUN_005d06a8(&local_30,5);
  lVar7 = 0x1fffffffe0;
  if ((int)local_20 == 5) {
    lVar7 = (local_28 & 0xffff) << 5;
  }
  FUN_00a5f49c(uVar4,uVar6,*(long *)(lVar9 + 0x28) + lVar7);
  FUN_00a5f49c(uVar4,uVar6,local_50);
  FUN_00a5f49c(uVar4,uVar6,local_50);
  FUN_00a5f49c(uVar4,uVar6,local_50);
  lVar9 = param_1[4];
  local_28._0_4_ = (uint)local_28 & 0xffff0000;
  local_20._0_4_ = 1;
  local_28 = CONCAT44(6,(uint)local_28);
  local_30 = uVar8;
  FUN_005d06a8(&local_30,3);
  lVar7 = 0x1fffffffe0;
  if ((int)local_20 == 3) {
    lVar7 = (local_28 & 0xffff) << 5;
  }
  FUN_00a5f49c(uVar4,uVar6,*(long *)(lVar9 + 0x28) + lVar7);
  FUN_00a5f49c(uVar4,uVar6,local_50);
  local_28 = CONCAT44(6,(uint)local_28);
  lVar9 = param_1[4];
  local_28 = local_28 & 0xffffffffffff0000;
  local_20 = CONCAT44(local_20._4_4_,1);
  local_30 = uVar8;
  FUN_005d06a8(&local_30,4);
  lVar7 = 0x1fffffffe0;
  if ((int)local_20 == 4) {
    lVar7 = (local_28 & 0xffff) << 5;
  }
  FUN_00a5f49c(uVar4,uVar6,*(long *)(lVar9 + 0x28) + lVar7);
  FUN_00a5f49c(uVar4,uVar6,local_50);
  uVar8 = local_30;
  local_28 = 0;
  local_30 = CONCAT71(local_30._1_7_,1);
  local_20 = local_e8;
  local_30._4_4_ = SUB84(uVar8,4);
  local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
  FUN_00a5f49c(uVar4,uVar6,&local_30);
  FUN_00a5a078(param_1[4]);
  return;
}

