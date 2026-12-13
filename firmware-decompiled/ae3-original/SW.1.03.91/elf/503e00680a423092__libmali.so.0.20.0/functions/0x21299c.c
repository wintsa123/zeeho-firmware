// 功能：功能未能确认；函数体调用了 FUN_007ca734、FUN_007c4658。
// rea decompile_all
// name: FUN_0021299c
// address: 0x21299c
// body: available
// range: 0x21299c-0x212cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0021299c(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  char cVar5;
  char cVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong unaff_x20;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long local_10;
  undefined4 local_8;
  
  cVar5 = FUN_007ca734(**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]);
  if (cVar5 != '\0') {
    uVar7 = 0;
    uVar9 = 0;
    goto LAB_00212c94;
  }
  lVar13 = **(long **)(param_2 + 0x20);
  if ((*(long *)(lVar13 + 0x30) == 0) || (*(long *)(*(long *)(lVar13 + 0x30) + 0x20) != 0))
  goto LAB_00212a1c;
  uVar2 = *(ushort *)(lVar13 + 0x18);
  if (uVar2 == 0x82) {
    cVar5 = '\x01';
LAB_00212a40:
    lVar8 = (*(long **)(lVar13 + 0x20))[5];
    if (((*(short *)(lVar8 + 0x18) != 10) && (*(short *)(lVar8 + 0x18) != 0x21)) ||
       ((*(byte *)(lVar8 + 0x1a) >> 3 & 1) != 0)) goto LAB_00212a1c;
    lVar10 = **(long **)(lVar13 + 0x20);
    sVar4 = *(short *)(lVar10 + 0x18);
    if ((sVar4 == 0x86) || (((int)sVar4 - 0x87U & 0xffff) < 2)) {
      sVar4 = *(short *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x28) + 0x18);
      if ((sVar4 == 10) || (sVar4 == 0x21)) goto LAB_00212ac0;
      goto LAB_00212a1c;
    }
    if (((sVar4 != 0x30) && (sVar4 != 0x94)) ||
       ((*(long *)(param_2 + 0x30) != 0 && (*(long *)(*(long *)(param_2 + 0x30) + 0x20) == 0))))
    goto LAB_00212a1c;
LAB_00212ac0:
    uVar1 = **(undefined1 **)(param_2 + 0x28);
    uVar7 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    if (((*(short *)(param_2 + 0x18) == 0x87) &&
        (cVar6 = FUN_007c4658(*(long *)(lVar8 + 0x50) + 0x18,
                              *(int *)(*(long *)(lVar8 + 0x50) + 0x20) + -1), cVar5 != cVar6)) ||
       (cVar5 = (**(code **)(*(long *)param_1[1] + 0x4c8))
                          ((long *)param_1[1],param_2,*(undefined4 *)(param_1 + 2)), cVar5 == '\0'))
    goto LAB_00212a1c;
    uVar12 = *param_1;
    uVar3 = *(undefined2 *)(param_2 + 0x18);
    lVar8 = *(long *)(*(long *)(lVar13 + 0x20) + 0x28);
    local_10 = *(long *)(lVar8 + 0x40);
    FUN_00620e6c(&local_10);
    local_8 = *(undefined4 *)(lVar8 + 0x3c);
    uVar11 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30);
    auVar14 = FUN_007e3d8c(uVar12,uVar3,&local_10,**(undefined1 **)(param_2 + 0x28),
                           *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),
                           *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x30),uVar11,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),uVar11,0);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    uVar12 = *param_1;
    uVar3 = *(undefined2 *)(param_2 + 0x18);
    lVar8 = **(long **)(lVar13 + 0x20);
    local_10 = *(long *)(lVar8 + 0x40);
    FUN_00620e6c(&local_10);
    local_8 = *(undefined4 *)(lVar8 + 0x3c);
    uVar11 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30);
    auVar15 = FUN_007e3d8c(uVar12,uVar3,&local_10,uVar1,uVar7,**(undefined8 **)(lVar13 + 0x20),
                           (*(undefined8 **)(lVar13 + 0x20))[1],uVar11,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),uVar11,0);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    local_10 = *(long *)(param_2 + 0x40);
    uVar11 = *param_1;
    uVar3 = *(undefined2 *)(lVar13 + 0x18);
    FUN_00620e6c(&local_10);
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    auVar14 = FUN_007e3d8c(uVar11,uVar3,&local_10,uVar1,uVar7,auVar15._0_8_,auVar15._8_8_,local_8,
                           auVar14,0);
    unaff_x20 = auVar14._8_8_;
    uVar7 = auVar14._0_8_;
    uVar9 = unaff_x20 & 0xffffffff;
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  else {
    if (uVar2 < 0x83) {
      if ((uVar2 == 0x35) && (*(short *)(param_2 + 0x18) == 0x86)) {
LAB_00212a3c:
        cVar5 = '\0';
        goto LAB_00212a40;
      }
    }
    else if (uVar2 < 0x85) goto LAB_00212a3c;
LAB_00212a1c:
    uVar9 = 0;
    uVar7 = 0;
  }
  uVar9 = unaff_x20 & 0xffffffff00000000 | uVar9;
LAB_00212c94:
  auVar14._8_8_ = uVar9;
  auVar14._0_8_ = uVar7;
  return auVar14;
}

