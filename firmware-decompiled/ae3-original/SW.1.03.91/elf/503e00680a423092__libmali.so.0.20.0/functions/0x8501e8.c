// 功能：功能未能确认；通过 *param_1 + 0xe0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008501e8
// address: 0x8501e8
// body: available
// range: 0x8501e8-0x85062f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_008501e8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5,
            long param_6,ulong param_7,int param_8,long param_9,undefined8 param_10)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 in_stack_ffffffffffffff20;
  undefined4 uVar17;
  undefined8 uVar16;
  undefined4 local_40;
  long local_30;
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  uVar17 = (undefined4)((ulong)in_stack_ffffffffffffff20 >> 0x20);
  uVar10 = param_5 & 0xffffffff;
  uVar12 = param_7 & 0xffffffff;
  if (*(short *)(param_6 + 0x18) == 0x82) {
    if (*(short *)(param_4 + 0x18) == 0x82) {
      lVar8 = uVar10 * 0x10;
      local_20 = *(char *)(*(long *)(param_4 + 0x28) + lVar8);
      local_18 = *(undefined8 *)(*(long *)(param_4 + 0x28) + lVar8 + 8);
      goto joined_r0x00850490;
    }
    lVar8 = (param_7 & 0xffffffff) * 0x10;
    local_20 = *(char *)(*(long *)(param_6 + 0x28) + lVar8);
    local_18 = *(undefined8 *)(*(long *)(param_6 + 0x28) + lVar8 + 8);
    lVar9 = param_4;
    param_4 = param_6;
    if (local_20 != '\0') goto LAB_00850334;
LAB_008502ac:
    iVar5 = (int)uVar10;
    cVar4 = FUN_00b44b00(&local_20);
  }
  else {
    lVar8 = (param_5 & 0xffffffff) * 0x10;
    local_20 = *(char *)(*(long *)(param_4 + 0x28) + lVar8);
    local_18 = *(undefined8 *)(*(long *)(param_4 + 0x28) + lVar8 + 8);
    if (*(short *)(param_4 + 0x18) != 0x82) goto LAB_00850258;
joined_r0x00850490:
    uVar10 = param_7 & 0xffffffff;
    uVar12 = param_5 & 0xffffffff;
    lVar9 = param_6;
    param_6 = param_4;
    if (local_20 == '\0') goto LAB_008502ac;
LAB_00850334:
    iVar5 = (int)uVar10;
    cVar4 = (byte)(local_20 - 0xeU) < 0x4c || (byte)(local_20 - 2U) < 6;
    param_6 = param_4;
  }
  if ((cVar4 != '\0') && ((param_8 == 0x16 || (param_8 == 0x11)))) {
    plVar7 = *(long **)(param_6 + 0x20);
    lVar13 = *plVar7;
    if ((lVar13 == lVar9) && ((int)plVar7[1] == iVar5)) {
      local_40 = (undefined4)plVar7[6];
      uVar1 = (undefined4)plVar7[1];
      local_30 = plVar7[5];
      lVar9 = lVar13;
    }
    else {
      if ((plVar7[5] != lVar9) || ((int)plVar7[6] != iVar5)) goto LAB_00850258;
      local_40 = (undefined4)plVar7[1];
      uVar1 = (undefined4)plVar7[6];
      local_30 = lVar13;
    }
    uVar11 = *(undefined8 *)(param_9 + 0x10);
    auVar14 = FUN_007e2ee4(uVar11,0,param_10,CONCAT71(uStack_1f,local_20),local_18,0,0);
    cVar4 = FUN_007d0244(uVar11,lVar9,uVar1);
    if (cVar4 == '\0') {
      cVar4 = FUN_007c9100(param_6,1,uVar12);
      if (((cVar4 != '\0') && (*(code **)(*param_1 + 0xe0) != (code *)&LAB_0062afac)) &&
         (cVar4 = (**(code **)(*param_1 + 0xe0))(param_1,lVar9,uVar1), cVar4 != '\0')) {
        if ((*(short *)(lVar9 + 0x18) == 10) || (*(short *)(lVar9 + 0x18) == 0x21)) {
          lVar8 = *(long *)(lVar9 + 0x50);
          uVar2 = *(uint *)(lVar8 + 0x20);
          if (uVar2 < 0x41) {
            if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00850258;
          }
          else {
            uVar6 = FUN_00fd9f6c(lVar8 + 0x18);
            if (uVar2 == uVar6) goto LAB_00850258;
          }
        }
        local_10 = *(long *)(local_30 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
        }
        local_8 = *(undefined4 *)(local_30 + 0x3c);
        auVar15 = FUN_007e53ec(uVar11,&local_10,local_30,local_40,CONCAT71(uStack_1f,local_20),
                               local_18);
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        local_10 = *(long *)(param_6 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
        }
        local_8 = *(undefined4 *)(param_6 + 0x3c);
        auVar15 = FUN_007e3d8c(uVar11,0x82,&local_10,CONCAT71(uStack_1f,local_20),local_18,
                               auVar15._0_8_,auVar15._8_8_,local_8,lVar9,uVar1,0);
        uVar17 = (undefined4)((ulong)lVar9 >> 0x20);
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        uVar16 = CONCAT44(uVar17,param_8);
        goto LAB_00850430;
      }
    }
    else {
      iVar5 = FUN_007c6b7c(param_8,1);
      if ((*(int *)(param_9 + 8) < 2) ||
         (bVar3 = *(byte *)(*(long *)(param_6 + 0x28) + lVar8),
         (*(uint *)((long)param_1 + ((ulong)(bVar3 >> 3) + (long)iVar5 * 0x10 + 0x517c) * 4) >>
          (ulong)((bVar3 & 7) << 2) & 0xf) == 0)) {
        auVar15._8_8_ = param_5 & 0xffffffff00000000 | uVar12;
        auVar15._0_8_ = param_6;
        uVar16 = CONCAT44(uVar17,iVar5);
LAB_00850430:
        auVar14 = FUN_0062f480(uVar11,param_10,param_2,param_3,auVar15._0_8_,auVar15._8_8_,
                               auVar14._0_8_,auVar14._8_8_,uVar16);
        return auVar14;
      }
    }
  }
LAB_00850258:
  return ZEXT816(0);
}

