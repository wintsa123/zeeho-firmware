// 功能：功能未能确认；函数体调用了 FUN_00875d64、FUN_00ef4498。
// rea decompile_all
// name: FUN_00876068
// address: 0x876068
// body: available
// range: 0x876068-0x87664b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00876068(long param_1,ulong param_2,long *param_3,undefined1 param_4,int param_5)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  long lVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined1 (*pauVar10) [16];
  undefined1 auVar11 [16];
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  param_2 = param_2 & 0xffffffff;
  if (uVar1 == 0xb0) {
    return **(undefined1 (**) [16])(param_1 + 0x20);
  }
  if (uVar1 < 0x56) {
    if (0x53 < uVar1) goto LAB_008762e4;
    if (uVar1 == 0x52) {
      param_5 = param_5 + 1;
      cVar3 = FUN_00875d64(**(undefined8 **)(param_1 + 0x20),
                           *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_4,param_3[2],
                           *param_3 + 0x298,param_5);
      local_20 = *(long *)(param_1 + 0x40);
      if (cVar3 == '\0') {
        if (local_20 != 0) {
          FUN_00ef4498(&local_20,local_20,2);
        }
        local_18 = *(undefined4 *)(param_1 + 0x3c);
        uVar6 = *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10);
        uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8);
        auVar11 = FUN_00876068(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x28),
                               *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x30),param_3,param_4,
                               param_5);
        uVar5 = 0x53;
      }
      else {
        if (local_20 != 0) {
          FUN_00ef4498(&local_20,local_20,2);
        }
        local_18 = *(undefined4 *)(param_1 + 0x3c);
        uVar6 = *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10);
        uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8);
        auVar11 = FUN_00876068(**(undefined8 **)(param_1 + 0x20),
                               *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_3,param_4
                               ,param_5);
        uVar5 = 0x53;
      }
    }
    else {
      if (uVar1 < 0x53) {
        if (uVar1 == 0xb) {
          lVar8 = *(long *)(param_1 + 0x50);
          lVar4 = FUN_00fcdc28();
          if (*(long *)(lVar8 + 0x20) == lVar4) {
            FUN_00fd3790(&local_18,lVar8 + 0x20);
          }
          else {
            FUN_00fce17c();
          }
          if (CONCAT44(uStack_14,local_18) == lVar4) {
            FUN_00fd3970(&local_18);
          }
          else {
            FUN_00fcf3ec(&local_18);
          }
          local_30 = *(long *)(param_1 + 0x40);
          if (local_30 != 0) {
            FUN_00ef4498(&local_30,local_30,2);
          }
          local_28 = *(undefined4 *)(param_1 + 0x3c);
          auVar11 = FUN_007e3b60(param_3,&local_20,&local_30,
                                 *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10),
                                 *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8),0);
          if (local_30 != 0) {
            FUN_00ef1b74(&local_30);
          }
          FUN_005deeac(&local_18);
          return auVar11;
        }
        goto LAB_008762e4;
      }
      plVar9 = *(long **)(param_1 + 0x20);
      sVar2 = *(short *)(*plVar9 + 0x18);
      if ((sVar2 == 0xb) || (sVar2 == 0x22)) {
        lVar4 = *(long *)(*plVar9 + 0x50);
        lVar8 = FUN_00fcdc28();
        if (*(long *)(lVar4 + 0x20) == lVar8) {
          lVar4 = *(long *)(lVar4 + 0x28) + 8;
        }
        else {
          lVar4 = lVar4 + 0x20;
        }
        if ((*(byte *)(lVar4 + 0x12) & 7) == 3) {
          return *(undefined1 (*) [16])(plVar9 + 5);
        }
      }
      local_20 = *(long *)(param_1 + 0x40);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
        plVar9 = *(long **)(param_1 + 0x20);
      }
      local_18 = *(undefined4 *)(param_1 + 0x3c);
      uVar5 = 0x53;
      uVar6 = *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10);
      auVar11 = *(undefined1 (*) [16])(plVar9 + 5);
      uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8);
    }
  }
  else {
    if ((uVar1 == 0xab) || (uVar1 == 0xb4)) {
      local_20 = *(long *)(param_1 + 0x40);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      local_18 = *(undefined4 *)(param_1 + 0x3c);
      uVar6 = *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10);
      uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8);
      auVar11 = FUN_00876068(**(undefined8 **)(param_1 + 0x20),
                             *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_3,param_4,
                             param_5 + 1);
      auVar11 = FUN_007df47c(param_3,uVar1,&local_20,uVar6,uVar7,auVar11._0_8_,auVar11._8_8_,0);
      goto joined_r0x00876434;
    }
    if (uVar1 == 0xa8) {
      local_20 = *(long *)(param_1 + 0x40);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      local_18 = *(undefined4 *)(param_1 + 0x3c);
      uVar6 = *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10);
      uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8);
      auVar11 = FUN_00876068(**(undefined8 **)(param_1 + 0x20),
                             *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_3,param_4,
                             param_5 + 1);
      uVar5 = 0xa8;
      goto LAB_0087624c;
    }
LAB_008762e4:
    param_5 = param_5 + 1;
    cVar3 = FUN_00875d64(**(undefined8 **)(param_1 + 0x20),
                         *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_4,param_3[2],
                         *param_3 + 0x298,param_5);
    local_20 = *(long *)(param_1 + 0x40);
    if (cVar3 == '\0') {
      uVar5 = *(undefined2 *)(param_1 + 0x18);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      pauVar10 = *(undefined1 (**) [16])(param_1 + 0x20);
      local_18 = *(undefined4 *)(param_1 + 0x3c);
      uVar6 = *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10);
      uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8);
      FUN_00876068(*(undefined8 *)(pauVar10[2] + 8),*(undefined4 *)pauVar10[3],param_3,param_4,
                   param_5);
      auVar11 = *pauVar10;
    }
    else {
      uVar5 = *(undefined2 *)(param_1 + 0x18);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      local_18 = *(undefined4 *)(param_1 + 0x3c);
      uVar6 = *(undefined1 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10);
      uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + param_2 * 0x10 + 8);
      auVar11 = FUN_00876068(**(undefined8 **)(param_1 + 0x20),
                             *(undefined4 *)(*(undefined8 **)(param_1 + 0x20) + 1),param_3,param_4,
                             param_5);
    }
  }
LAB_0087624c:
  auVar11 = FUN_007e3d8c(param_3,uVar5,&local_20,uVar6,uVar7,auVar11._0_8_,auVar11._8_8_);
joined_r0x00876434:
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar11;
}

