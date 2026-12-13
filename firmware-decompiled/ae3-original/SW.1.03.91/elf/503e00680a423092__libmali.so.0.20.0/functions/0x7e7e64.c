// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 7 处的操作。
// rea decompile_all
// name: FUN_007e7e64
// address: 0x7e7e64
// body: available
// range: 0x7e7e64-0x7e80cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_007e7e64(long param_1,undefined8 param_2,long *param_3,long param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long local_b8;
  undefined8 local_b0;
  undefined4 local_a4 [2];
  undefined4 local_9c;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_a4[0] = (undefined4)param_2;
  local_b0._0_4_ = (int)param_5;
  local_b8 = param_4;
  local_b0 = param_5;
  if ((int)local_b0 == 1) {
    auVar9 = FUN_007e1d48();
    return auVar9;
  }
  if (*(char *)(param_4 + (ulong)((int)local_b0 - 1) * 0x10) == 'x') {
    local_90 = (undefined1 *)*param_3;
    lVar6 = param_3[1];
    iVar7 = (int)local_b0;
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef4498(&local_90,local_90,2);
      iVar7 = (int)local_b0;
    }
    lVar2 = local_b8;
    puVar5 = *(undefined8 **)(param_1 + 200);
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar5;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(short *)(puVar5 + 3) = (short)param_2;
    *(undefined4 *)((long)puVar5 + 0x1c) = 0xffffffff;
    puVar5[4] = 0;
    puVar5[5] = lVar2;
    puVar5[6] = 0;
    *(undefined2 *)(puVar5 + 7) = 0;
    *(short *)((long)puVar5 + 0x3a) = (short)iVar7;
    *(int *)((long)puVar5 + 0x3c) = (int)lVar6;
    puVar5[8] = local_90;
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef4ba0(&local_90,local_90,puVar5 + 8);
    }
    *(undefined1 *)(puVar5 + 9) = 0;
    *(undefined2 *)((long)puVar5 + 0x1a) = 0;
    *(byte *)((long)puVar5 + 0x49) = *(byte *)((long)puVar5 + 0x49) & 0xf0;
    FUN_007d2b1c(param_1,puVar5,param_6,param_7);
  }
  else {
    local_88 = 0;
    local_84 = 0x20;
    local_90 = auStack_80;
    FUN_007c2cd4(&local_90,param_2,param_4,param_6,param_7);
    local_98 = 0;
    uVar4 = FUN_007c7420(param_1,&local_90,param_3);
    if (uVar4 != 0) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar4;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar4;
      if (local_90 == auStack_80) {
        return auVar9;
      }
      free(local_90);
      return auVar1;
    }
    local_9c = (undefined4)param_3[1];
    puVar5 = (undefined8 *)FUN_007d570c(param_1,local_a4,&local_9c,param_3,&local_b8);
    FUN_007d2b1c(param_1,puVar5,param_6,param_7);
    FUN_00fecf2c(param_1 + 0x138,puVar5,local_98);
    if (local_90 != auStack_80) {
      free(local_90);
    }
    if (puVar5 == (undefined8 *)0x0) {
      _DAT_00000008 = param_1 + 0xb8;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x7e8098);
      (*pcVar3)();
    }
  }
  lVar6 = *(long *)(param_1 + 0xb8);
  puVar5[2] = (long *)(param_1 + 0xb8);
  puVar5[1] = lVar6;
  *(undefined8 **)(lVar6 + 8) = puVar5 + 1;
  *(undefined8 **)(param_1 + 0xb8) = puVar5 + 1;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = puVar5;
  return auVar8;
}

