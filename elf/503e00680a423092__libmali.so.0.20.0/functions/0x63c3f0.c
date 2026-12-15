// 功能：功能未能确认；函数体调用了 FUN_00620e6c、FUN_0062fef0。
// rea decompile_all
// name: FUN_0063c3f0
// address: 0x63c3f0
// body: available
// range: 0x63c3f0-0x63c8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0063c3f0(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  short sVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  char local_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  long local_30;
  ulong local_28;
  undefined1 local_20 [16];
  long local_10;
  undefined8 local_8;
  
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_68[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar1);
  if (local_68[0] == '\x1c') {
    plVar5 = *(long **)(param_2 + 0x20);
    sVar7 = *(short *)(param_2 + 0x38);
    uStack_58 = 0x12200000118;
    local_60 = 0x12200000118;
    if ((sVar7 == 0) ||
       ((*(short *)(*plVar5 + 0x18) == 0x118 &&
        ((sVar7 == 1 ||
         ((*(short *)(plVar5[5] + 0x18) == 0x122 &&
          ((sVar7 == 2 ||
           ((*(short *)(plVar5[10] + 0x18) == 0x118 &&
            ((sVar7 == 3 || (*(short *)(plVar5[0xf] + 0x18) == 0x122)))))))))))))) {
      plVar8 = *(long **)(*plVar5 + 0x20);
      local_50 = *plVar8;
      local_48 = plVar8[1];
      local_40 = **(long **)(plVar5[10] + 0x20);
      local_38 = (*(long **)(plVar5[10] + 0x20))[1];
      if (local_50 == **(long **)(plVar5[5] + 0x20)) {
        if (((int)local_48 == (int)(*(long **)(plVar5[5] + 0x20))[1]) &&
           (local_40 == **(long **)(plVar5[0xf] + 0x20))) {
          if (((int)local_38 == (int)(*(long **)(plVar5[0xf] + 0x20))[1]) &&
             ((*(char *)(*(long *)(local_50 + 0x28) + (local_48 & 0xffffffff) * 0x10) == '\x1a' &&
              (*(char *)(*(long *)(local_40 + 0x28) + (local_38 & 0xffffffff) * 0x10) == '\x1a'))))
          {
            local_30 = *(long *)(param_2 + 0x40);
            FUN_00620e6c(&local_30);
            local_10._0_1_ = 4;
            local_8 = 0;
            local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
            auVar11 = FUN_0062fef0(param_4,&local_30,&local_10,&local_50);
            local_10._0_1_ = 4;
            local_8 = 0;
            FUN_0062fef0(param_4,&local_30,&local_10,&local_40);
            local_20 = FUN_007e3d8c(param_4,0x74,&local_30,0x24,0,auVar11._0_8_,auVar11._8_8_);
            local_8 = 0;
            local_10 = CONCAT71(local_10._1_7_,0x1c);
            auVar11 = FUN_0062fef0(param_4,&local_30,&local_10,local_20);
            if (local_30 != 0) {
              FUN_00ef1b74(&local_30);
            }
            auVar2._8_8_ = auVar11._8_8_ & 0xffffffff;
            auVar2._0_8_ = auVar11._0_8_;
            return auVar2;
          }
        }
      }
      goto LAB_0063c424;
    }
    if (sVar7 != 2) goto LAB_0063c42c;
LAB_0063c75c:
    cVar3 = FUN_0062d624(local_68);
  }
  else {
    sVar7 = *(short *)(param_2 + 0x38);
LAB_0063c424:
    if (sVar7 != 2) goto LAB_0063c42c;
    if ((byte)(local_68[0] - 0xeU) < 0x69) goto LAB_0063c75c;
    cVar3 = local_68[0];
  }
  local_10._0_1_ = cVar3;
  iVar4 = FUN_005c814c(&local_10);
  if (iVar4 != 0x10) goto LAB_0063c42c;
  plVar5 = *(long **)(param_2 + 0x20);
  local_30 = *plVar5;
  local_28 = plVar5[1];
  lVar6 = plVar5[5];
  if (local_30 == lVar6) {
    if (((int)local_28 == (int)plVar5[6]) && (*(short *)(local_30 + 0x18) == 0xa8)) {
      if (*(char *)(*(long *)(local_30 + 0x28) + (local_28 & 0xffffffff) * 0x10) != '\b')
      goto LAB_0063c42c;
      local_20._0_8_ = *(long *)(param_2 + 0x40);
      FUN_00620e6c(local_20);
      local_10 = *(long *)(param_2 + 0x40);
      local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      FUN_00620e6c(&local_10);
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
      auVar11 = FUN_007e2ee4(param_4,0x5fb,&local_10,6,0,0,0);
      puVar9 = *(undefined8 **)(local_30 + 0x20);
      auVar11 = FUN_007e15d4(param_4,0x2c,local_20,0x5a,0,auVar11._0_8_,auVar11._8_8_,puVar9,*puVar9
                             ,puVar9[1],*puVar9,puVar9[1],0);
      if (local_10 != 0) {
        FUN_00ef1b74(&local_10);
      }
      goto LAB_0063c740;
    }
  }
  if (*(short *)(lVar6 + 0x18) == 0x31) {
    local_20._0_8_ = *(long *)(param_2 + 0x40);
    FUN_00620e6c(local_20);
    plVar5 = &local_30;
    local_10 = CONCAT71(local_10._1_7_,local_68[0]);
    local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
  }
  else {
    if ((*(short *)(local_30 + 0x18) != 0x118) || (*(short *)(lVar6 + 0x18) != 0x127)) {
LAB_0063c42c:
      return ZEXT816(0);
    }
    plVar5 = *(long **)(local_30 + 0x20);
    lVar10 = *plVar5;
    if ((lVar10 != **(long **)(lVar6 + 0x20)) ||
       (*(uint *)(plVar5 + 1) != *(uint *)(*(long **)(lVar6 + 0x20) + 1))) goto LAB_0063c42c;
    cVar3 = *(char *)(*(long *)(lVar10 + 0x28) + (ulong)*(uint *)(plVar5 + 1) * 0x10);
    if (*(char *)(*(long *)(param_2 + 0x28) + lVar1) == cVar3) {
      auVar11._8_8_ = plVar5[1];
      auVar11._0_8_ = lVar10;
      return auVar11;
    }
    local_20._0_8_ = *(long *)(param_2 + 0x40);
    FUN_00620e6c(local_20);
    local_10 = CONCAT71(local_10._1_7_,cVar3);
    local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    plVar5 = *(long **)(local_30 + 0x20);
  }
  local_8 = 0;
  auVar11 = FUN_0062fef0(param_4,local_20,&local_10,plVar5);
LAB_0063c740:
  if (local_20._0_8_ == 0) {
    return auVar11;
  }
  FUN_00ef1b74(local_20);
  return auVar11;
}

