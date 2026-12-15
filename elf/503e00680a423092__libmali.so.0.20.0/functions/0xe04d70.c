// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e04d70
// address: 0xe04d70
// body: available
// range: 0xe04d70-0xe050ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e04d70(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  short sVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  ulong uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined8 local_d0;
  long local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [32];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (*(char *)(param_3 + 8) != '\v') {
    uVar4 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
    param_3 = FUN_00ea1bbc(uVar4,param_3);
  }
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  FUN_00fec53c(&local_90,1);
  plVar2 = param_1 + 0x53;
  FUN_00fec494(&local_90,param_2);
  FUN_00fec494(&local_90,param_3);
  local_d0 = 0;
  lVar5 = FUN_00fed10c(plVar2,&local_90,&local_d0);
  if (lVar5 != 0) goto LAB_00e04e18;
  sVar3 = *(short *)(param_2 + 0x18);
  if (sVar3 == 0) {
    uVar4 = FUN_00e9a8b0(*(undefined8 *)(param_2 + 0x20),param_3,0);
    lVar5 = FUN_00de9978(param_1,uVar4);
    goto LAB_00e04e18;
  }
  if (sVar3 == 1) {
    lVar5 = FUN_00e04d70(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
    goto LAB_00e04e18;
  }
  if (sVar3 == 3) {
    lVar5 = FUN_00e051ac(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
    goto LAB_00e04e18;
  }
  if (sVar3 == 2) {
    lVar5 = FUN_00e050f0(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
    goto LAB_00e04e18;
  }
  if ((ushort)(sVar3 - 4U) < 2) {
    local_c0 = auStack_b0;
    local_b8 = 0;
    local_b4 = 4;
    uVar6 = (uint)*(undefined8 *)(param_2 + 0x28);
    if (uVar6 != 0) {
      uVar10 = 0;
      uVar11 = 0;
      do {
        local_c8 = FUN_00e04d70(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + uVar10 * 8),
                                param_3);
        if ((2 < (ushort)(*(short *)(*(long *)(*(long *)(param_2 + 0x20) + uVar10 * 8) + 0x18) - 1U)
            ) && (*(short *)(local_c8 + 0x18) == 1)) {
          uVar11 = uVar11 + 1;
        }
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar1;
        FUN_00be1d30(&local_c0,&local_c8);
      } while ((uVar11 < 2) && (uVar6 != uVar1));
      if (1 < uVar11) {
        lVar5 = FUN_00fed10c(plVar2,&local_90,&local_d0);
        if (lVar5 == 0) {
          if (local_c0 != auStack_b0) {
            free(local_c0);
          }
          sVar3 = *(short *)(param_2 + 0x18);
          goto LAB_00e04ea0;
        }
        goto LAB_00e05008;
      }
      sVar3 = *(short *)(param_2 + 0x18);
    }
    if (sVar3 == 4) {
      lVar5 = FUN_00e04d54(param_1,&local_c0,0,0);
    }
    else {
      lVar5 = FUN_00df65d8(param_1,&local_c0,0);
    }
  }
  else {
LAB_00e04ea0:
    if (sVar3 != 7) {
      auVar12 = FUN_00feca10(&local_90,param_1 + 0x59);
      lVar5 = FUN_00de9784(0x30,param_1 + 0x59);
      FUN_00de2898(lVar5,auVar12._0_8_,auVar12._8_8_,param_2,param_3);
      FUN_00fecf2c(plVar2,lVar5,local_d0);
      FUN_00df3a94(param_1,lVar5);
      goto LAB_00e04e18;
    }
    lVar5 = *(long *)(param_2 + 0x28);
    puVar7 = *(undefined8 **)(param_2 + 0x20);
    local_c0 = auStack_b0;
    local_b8 = 0;
    local_b4 = 4;
    if (puVar7 != puVar7 + lVar5) {
      puVar8 = puVar7;
      do {
        puVar9 = puVar8 + 1;
        local_c8 = FUN_00e04d70(param_1,*puVar8,param_3);
        FUN_00be1d30(&local_c0,&local_c8);
        puVar8 = puVar9;
      } while (puVar7 + lVar5 != puVar9);
    }
    lVar5 = FUN_00e01984(param_1,&local_c0,*(undefined8 *)(param_2 + 0x30),0);
  }
LAB_00e05008:
  if (local_c0 != auStack_b0) {
    free(local_c0);
  }
LAB_00e04e18:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return lVar5;
}

