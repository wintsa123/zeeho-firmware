// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00343b80
// address: 0x343b80
// body: available
// range: 0x343b80-0x343e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00343b80(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5,
                undefined4 param_6,char param_7,char param_8,code *param_9)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  short local_80;
  undefined1 auStack_48 [64];
  long local_8;
  
  FUN_0053ba80(auStack_88,*(long *)(param_1 + 0x4b0) + 0x85bb0,&LAB_00343600,FUN_003a4640);
  FUN_0053ba80(auStack_48,*(long *)(param_1 + 0x4b0) + 0x85bb0,&LAB_00343600,FUN_003a4640);
  local_8 = param_4;
  iVar3 = FUN_003437e0(param_1,FUN_00343500,auStack_88,param_6);
  iVar4 = iVar3;
  if (iVar3 == 0) {
    if ((param_7 != '\0') && (local_80 != 0)) {
      cVar2 = FUN_00343620(auStack_88,auStack_48);
      if (cVar2 == '\0') {
        iVar4 = 3;
        goto LAB_00343c50;
      }
      FUN_0053c2a0(&local_a0,auStack_48);
      iVar4 = FUN_0053c2e0(&local_a0,&local_a8,&local_b0);
      if ((iVar4 == 0) && (local_a8 != 0)) {
        iVar4 = 0;
        do {
          lVar6 = local_b0;
          if (local_b0 != 0) {
            iVar5 = FUN_00329e00(local_b0);
            thunk_FUN_003a4640(lVar6);
            if (iVar5 != 0) {
              iVar4 = iVar5;
            }
          }
          iVar5 = FUN_0053c2e0(&local_a0,&local_a8,&local_b0);
        } while ((iVar5 == 0) && (local_a8 != 0));
        if (iVar4 != 0) goto LAB_00343c50;
      }
    }
    iVar4 = iVar3;
    if (param_8 != '\0') {
      local_a0 = param_4;
      local_98 = param_2;
      local_90 = param_3;
      iVar4 = FUN_003437e0(param_1,&LAB_00343480,&local_a0,param_6);
      if (iVar4 == 0) {
        iVar4 = (*param_9)(param_1,param_3,param_4,param_5);
      }
    }
  }
LAB_00343c50:
  FUN_0053baa0(auStack_48);
  FUN_0053baa0(auStack_88);
  lVar6 = *(long *)(param_1 + 0x30);
  if ((((lVar6 != 0) && (uVar1 = *(uint *)(param_1 + 0x48), uVar1 < 8)) &&
      (*(long *)(param_1 + 0x38) != 0)) &&
     ((lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x10), param_4 != lVar7 && (lVar7 != 0)))) {
    iVar3 = *(int *)(lVar6 + 0x10c);
    if (0 < iVar3) {
      iVar3 = *(int *)(lVar6 + 0x108);
    }
    if (iVar3 != 0) {
      if ((uVar1 & 1) != 0) {
        FUN_003298a0(lVar7,1,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        FUN_003298a0(lVar7,0,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 2 & 1) != 0) {
        FUN_003298a0(lVar7,2,*(undefined1 *)(param_1 + 0x4c));
      }
    }
  }
  if (*(short *)(param_1 + 0x26) != 0) {
    FUN_00343aa0(*(undefined8 *)(param_1 + 0x4a8),param_4);
  }
  return iVar4;
}

