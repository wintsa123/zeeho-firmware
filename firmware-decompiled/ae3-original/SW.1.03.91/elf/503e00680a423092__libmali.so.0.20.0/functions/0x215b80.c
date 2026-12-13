// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00215b80
// address: 0x215b80
// body: available
// range: 0x215b80-0x215f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00215b80(long *param_1,long param_2,ulong param_3,long param_4,undefined8 param_5,long param_6,
            undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long local_60;
  undefined4 local_58;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 auStack_40 [8];
  
  local_60 = *(long *)(param_6 + 0x40);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_6 + 0x3c);
  uVar2 = **(undefined1 **)(param_6 + 0x28);
  uVar11 = *(undefined8 *)(*(undefined1 **)(param_6 + 0x28) + 8);
  cVar4 = FUN_0087281c(param_4,param_5,1);
  if ((cVar4 == '\0') || (cVar4 = FUN_007d0244(*param_1,param_4,param_5), cVar4 == '\0')) {
    if (*(short *)(param_4 + 0x18) == 0x86) {
      uVar5 = **(undefined8 **)(param_4 + 0x20);
      uVar6 = (*(undefined8 **)(param_4 + 0x20))[1];
      cVar4 = FUN_0087281c(uVar5,uVar6,1);
      if ((cVar4 != '\0') && (cVar4 = FUN_007d0244(*param_1,uVar5,uVar6), cVar4 != '\0')) {
        auVar12 = FUN_0086affc(param_1,uVar5,uVar6,&local_60);
        FUN_0087c148(param_1,auVar12._0_8_);
        lVar7 = (ulong)*(uint *)(*(long *)(param_4 + 0x20) + 0x30) * 0x10;
        lVar10 = *(long *)(*(long *)(*(long *)(param_4 + 0x20) + 0x28) + 0x28);
        uVar3 = *(undefined1 *)(lVar10 + lVar7);
        uVar5 = *(undefined8 *)(lVar10 + lVar7 + 8);
        auVar12 = FUN_007e06b4(*param_1,auVar12._0_8_,auVar12._8_8_,&local_60,uVar3,uVar5);
        FUN_0087c148(param_1,auVar12._0_8_);
        auVar12 = FUN_007e3d8c(*param_1,0x35,&local_60,uVar3,uVar5,
                               *(undefined8 *)(*(long *)(param_4 + 0x20) + 0x28),
                               *(undefined8 *)(*(long *)(param_4 + 0x20) + 0x30),param_8,auVar12,0);
        goto LAB_00215e38;
      }
    }
    uVar11 = *(undefined8 *)(**(long **)(*param_1 + 0x20) + 0x70);
    cVar4 = FUN_0087281c(param_4,param_5,0);
    if (((cVar4 != '\0') &&
        (cVar4 = (**(code **)(*(long *)param_1[1] + 0x58))
                           ((long *)param_1[1],**(undefined1 **)(param_6 + 0x28),
                            *(undefined8 *)(*(undefined1 **)(param_6 + 0x28) + 8),uVar11),
        cVar4 == '\0')) &&
       (cVar4 = FUN_00e78644(**(long **)(*param_1 + 0x20) + 0x70,0x11), cVar4 == '\0')) {
      local_50 = auStack_40;
      local_48 = 0;
      local_44 = 8;
      auVar12 = FUN_00856184(param_1[1],param_6,*param_1,(char)param_1[3],&local_50);
      lVar7 = auVar12._0_8_;
      if (lVar7 == 0) {
        uVar9 = 0;
        lVar7 = 0;
      }
      else {
        puVar1 = local_50 + local_48;
        for (puVar8 = local_50; puVar8 != puVar1; puVar8 = puVar8 + 1) {
          FUN_0087c148(param_1,*puVar8);
        }
        uVar9 = auVar12._8_8_ & 0xffffffff;
      }
      auVar12._8_8_ = uVar9;
      auVar12._0_8_ = lVar7;
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (lVar7 != 0) goto LAB_00215d6c;
    }
    auVar12 = ZEXT816(0);
  }
  else {
    auVar12 = FUN_0086affc(param_1,param_4,param_5,&local_60);
    FUN_0087c148(param_1,auVar12._0_8_);
    lVar10 = param_1[1];
    lVar7 = (param_3 & 0xffffffff) * 0x10;
    uVar3 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar7);
    uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar7 + 8);
    uVar5 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    auVar13 = FUN_00b2af30(lVar10,uVar3,uVar6,uVar5,*(undefined1 *)((long)param_1 + 0x19));
    auVar12 = FUN_007e06b4(*param_1,auVar12._0_8_,auVar12._8_8_,&local_60,auVar13._0_8_,
                           auVar13._8_8_);
LAB_00215e38:
    FUN_0087c148(param_1,auVar12._0_8_);
    auVar12 = FUN_007e3d8c(*param_1,0x88,&local_60,uVar2,uVar11,param_2,param_3,param_8,auVar12,0);
  }
LAB_00215d6c:
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  return auVar12;
}

