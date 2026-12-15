// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0064d500
// address: 0x64d500
// body: available
// range: 0x64d500-0x64dbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0064d500(undefined8 param_1,long param_2,ulong param_3,long param_4)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined4 local_78;
  undefined1 local_70 [12];
  undefined4 uStack_64;
  undefined1 local_60 [16];
  long *local_50;
  undefined8 local_48;
  long local_40;
  ulong local_38;
  long local_30;
  undefined8 uStack_28;
  
  auVar12._8_4_ = local_70._8_4_;
  auVar12._0_8_ = local_70._0_8_;
  local_90 = *(long *)(*(long *)(param_2 + 0x20) + 0x50);
  local_88 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58);
  if (*(short *)(local_90 + 0x18) == 0x74) {
    lVar5 = *(long *)(*(long *)(local_90 + 0x20) + 0x78);
    sVar1 = *(short *)(lVar5 + 0x18);
    if ((sVar1 == 0xb) || (sVar1 == 0x22)) {
      lVar9 = *(long *)(lVar5 + 0x50);
      FUN_00fd1da8(0x3ff0000000000000,local_70);
      uVar8 = FUN_00fcdbf8();
      FUN_00fd5fac(&local_48,local_70,uVar8);
      FUN_00fce240(local_70);
      FUN_00fd6248(&local_50,*(undefined8 *)(lVar9 + 0x20),0,local_70);
      lVar5 = *(long *)(lVar9 + 0x20);
      if (lVar5 == local_48) {
        lVar6 = FUN_00fcdc28();
        if (lVar5 == lVar6) {
          cVar2 = FUN_00fd4970(lVar9 + 0x20,&local_48);
        }
        else {
          cVar2 = FUN_00fce01c();
        }
        FUN_005deeac(&local_48);
        if (cVar2 != '\0') {
          lVar5 = *(long *)(*(long *)(local_90 + 0x20) + 0x50);
          sVar1 = *(short *)(lVar5 + 0x18);
          local_88._4_4_ = (undefined4)((ulong)local_88 >> 0x20);
          if ((sVar1 == 0xb) || (sVar1 == 0x22)) {
            lVar5 = *(long *)(lVar5 + 0x50);
            FUN_00fd1da8(0,local_70);
            FUN_00fd5fac(&local_48,local_70,uVar8);
            FUN_00fce240(local_70);
            FUN_00fd6248(&local_50,*(undefined8 *)(lVar5 + 0x20),0,local_70);
            if (*(long *)(lVar5 + 0x20) == local_48) {
              if (lVar6 == *(long *)(lVar5 + 0x20)) {
                cVar2 = FUN_00fd4970(lVar5 + 0x20,&local_48);
              }
              else {
                cVar2 = FUN_00fce01c();
              }
              FUN_005deeac(&local_48);
              if (cVar2 != '\0') {
                plVar7 = *(long **)(local_90 + 0x20);
                local_70._0_8_ = *(long *)(param_2 + 0x40);
                local_50 = (long *)*plVar7;
                local_48 = plVar7[1];
                local_40 = plVar7[5];
                local_38 = plVar7[6];
                FUN_00620e6c(local_70);
                local_70._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                auVar12 = FUN_007e1d48(param_4,0x74,local_70,0x60,0,&local_50,2,0);
                local_90 = auVar12._0_8_;
                local_88 = CONCAT44(local_88._4_4_,auVar12._8_4_);
                if (local_70._0_8_ != 0) {
                  FUN_00ef1b74(local_70);
                }
                goto LAB_0064d554;
              }
            }
            else {
              FUN_005deeac(&local_48);
            }
          }
          local_50 = *(long **)(param_2 + 0x40);
          FUN_00620e6c(&local_50);
          local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_2 + 0x3c));
          local_70 = FUN_007d7788(param_4,0x31,&local_50,0x61,0);
          if (local_50 != (long *)0x0) {
            FUN_00ef1b74(&local_50,local_50);
          }
          local_50 = *(long **)(param_2 + 0x40);
          FUN_00620e6c(&local_50);
          local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_2 + 0x3c));
          auVar12 = FUN_00640728(param_4,&local_50,local_70,*(undefined8 *)(local_90 + 0x20),0);
          local_70 = auVar12;
          if (local_50 != (long *)0x0) {
            FUN_00ef1b74(&local_50);
          }
          local_50 = *(long **)(param_2 + 0x40);
          FUN_00620e6c(&local_50);
          local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_2 + 0x3c));
          auVar12 = FUN_00640728(param_4,&local_50,local_70,*(long *)(local_90 + 0x20) + 0x28,1);
          local_70 = auVar12;
          if (local_50 != (long *)0x0) {
            FUN_00ef1b74(&local_50);
          }
          local_50 = *(long **)(param_2 + 0x40);
          FUN_00620e6c(&local_50);
          local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_2 + 0x3c));
          auVar12 = FUN_00640728(param_4,&local_50,local_70,*(long *)(local_90 + 0x20) + 0x50,2);
          local_90 = auVar12._0_8_;
          local_88 = CONCAT44(local_88._4_4_,auVar12._8_4_);
          if (local_50 != (long *)0x0) {
            FUN_00ef1b74(&local_50);
          }
        }
      }
      else {
        FUN_005deeac(&local_48);
      }
    }
  }
  else {
    local_70 = auVar12;
  }
LAB_0064d554:
  local_80 = *(long *)(param_2 + 0x40);
  if (local_80 != 0) {
    FUN_00ef4498(&local_80,local_80,2);
  }
  local_78 = *(undefined4 *)(param_2 + 0x3c);
  uVar8 = **(undefined8 **)(param_2 + 0x20);
  uVar4 = *(undefined4 *)(*(undefined8 **)(param_2 + 0x20) + 1);
  local_40 = 0;
  local_38 = local_38 & 0xffffffff00000000;
  local_30 = local_90;
  uStack_28 = local_88;
  local_48 = 0x400000002;
  local_50 = &local_40;
  uVar3 = FUN_0064c654(param_1,*(undefined8 *)(param_4 + 0x20),6);
  uVar3 = FUN_00a51f80(*(undefined8 *)(param_4 + 0x20),uVar3,&PTR_PTR_0139ce40);
  auVar10 = FUN_007d44b0(param_4,5,0,1,0);
  local_70._0_8_ = uVar8;
  local_70._8_4_ = uVar4;
  local_60 = FUN_007d8e58(param_4,uVar3,5,0);
  lVar5 = FUN_007e7e64(param_4,0x30,&local_80,auVar10._0_8_,auVar10._8_8_,local_70,2);
  local_70._8_4_ = 0;
  local_70._0_8_ = lVar5;
  if (local_48._4_4_ <= (uint)local_48) {
    FUN_00ffe354(&local_50,&local_40,0,0x10);
  }
  local_50[(ulong)(uint)local_48 * 2] = local_70._0_8_;
  (local_50 + (ulong)(uint)local_48 * 2)[1] = CONCAT44(uStack_64,local_70._8_4_);
  local_48._0_4_ = (int)local_48 + 1;
  uVar4 = FUN_0064c654(param_1,*(undefined8 *)(param_4 + 0x20),7);
  uVar4 = FUN_00a51f80(*(undefined8 *)(param_4 + 0x20),uVar4,&PTR_PTR_0139ce40);
  auVar10 = FUN_007d44b0(param_4,5,0,1,0);
  local_70._8_4_ = 1;
  local_70._0_8_ = lVar5;
  auVar11 = FUN_007d8e58(param_4,uVar4,5,0);
  local_60 = auVar11;
  lVar5 = FUN_007e7e64(param_4,0x30,&local_80,auVar10._0_8_,auVar10._8_8_,local_70,2);
  local_70._8_4_ = 0;
  local_70._0_8_ = lVar5;
  if (local_48._4_4_ <= (uint)local_48) {
    FUN_00ffe354(&local_50,&local_40,0);
  }
  local_50[(ulong)(uint)local_48 * 2] = local_70._0_8_;
  (local_50 + (ulong)(uint)local_48 * 2)[1] = CONCAT44(uStack_64,local_70._8_4_);
  local_48 = CONCAT44(local_48._4_4_,(uint)local_48 + 1);
  *local_50 = lVar5;
  *(undefined4 *)(local_50 + 1) = 1;
  local_70._0_8_ = *(long *)(param_2 + 0x40);
  if (local_70._0_8_ != 0) {
    FUN_00ef4498(local_70,local_70._0_8_,2);
  }
  lVar5 = (param_3 & 0xffffffff) * 0x10;
  local_70._8_4_ = *(undefined4 *)(param_2 + 0x3c);
  auVar10 = FUN_007e1d48(param_4,0x14a,local_70,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar5),
                         *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar5 + 8),local_50,
                         local_48 & 0xffffffff,0);
  if (local_70._0_8_ != 0) {
    FUN_00ef1b74(local_70);
  }
  if (local_50 != &local_40) {
    free(local_50);
  }
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  return auVar10;
}

