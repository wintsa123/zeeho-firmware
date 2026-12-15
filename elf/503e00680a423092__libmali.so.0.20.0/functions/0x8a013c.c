// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008a013c
// address: 0x8a013c
// body: available
// range: 0x8a013c-0x8a084f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a013c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [12];
  long local_50;
  undefined4 local_48;
  ulong *local_40;
  uint local_38;
  char local_30 [8];
  undefined8 local_28;
  undefined1 local_20 [12];
  undefined1 local_10 [12];
  
  plVar12 = *(long **)(param_2 + 0x20);
  local_50 = *(long *)(param_2 + 0x40);
  lVar17 = *plVar12;
  uVar18 = plVar12[1];
  uVar24 = (ulong)*(uint *)(plVar12 + 1);
  lVar28 = plVar12[6];
  lVar20 = plVar12[5];
  uVar22 = plVar12[0xb];
  lVar26 = plVar12[10];
  uVar27 = (ulong)*(uint *)(plVar12 + 0xb);
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  if (((*(short *)(lVar17 + 0x18) == 10 || *(short *)(lVar17 + 0x18) == 0x21) &&
      (*(short *)(lVar20 + 0x18) != 10)) && (*(short *)(lVar20 + 0x18) != 0x21)) {
    auVar29 = FUN_007e8394(*param_1,0x45,&local_50,*(undefined8 *)(param_2 + 0x28),
                           *(undefined2 *)(param_2 + 0x3a),lVar20,lVar28);
  }
  else {
    uVar23 = uVar22 & 0xffffffff00000000 | uVar27;
    cVar7 = FUN_007c8ad4(lVar26,uVar23);
    if (cVar7 != '\0') {
      if (*(char *)(param_1 + 3) != '\0') {
        bVar2 = **(byte **)(param_2 + 0x28);
        if (((bVar2 != 1) &&
            ((bVar2 == 0 || (*(long *)(param_1[1] + ((long)(int)(uint)bVar2 + 0xe) * 8) == 0)))) ||
           ((*(byte *)(param_1[1] + (ulong)(uint)bVar2 * 0x113 + 0xa68) & 0xfb) != 0))
        goto LAB_008a02ec;
      }
      auVar29 = FUN_007e8370(*param_1,0x48,&local_50,*(byte **)(param_2 + 0x28),
                             *(undefined2 *)(param_2 + 0x3a),lVar17,
                             uVar18 & 0xffffffff00000000 | uVar24);
      goto LAB_008a0258;
    }
LAB_008a02ec:
    uVar19 = uVar18 & 0xffffffff00000000 | uVar24;
    cVar7 = *(char *)(*(long *)(lVar26 + 0x28) + uVar27 * 0x10);
    uVar13 = *(undefined8 *)(*(long *)(lVar26 + 0x28) + uVar27 * 0x10 + 8);
    cVar8 = FUN_007c8ad4(lVar17,uVar19);
    if ((cVar8 != '\0') && (cVar8 = FUN_007c8ad4(lVar20,lVar28), cVar8 != '\0')) {
      uVar3 = *(undefined1 *)(*(long *)(lVar17 + 0x28) + uVar24 * 0x10);
      uVar25 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + uVar24 * 0x10 + 8);
      auVar29 = FUN_007e0908(*param_1,lVar26,uVar23,&local_50,uVar3,uVar25,cVar7,uVar13);
      FUN_0087c148(param_1,auVar29._0_8_);
      uVar21 = *param_1;
      FUN_007e2ee4(uVar21,1,&local_50,uVar3,uVar25,0,0);
      auVar30 = FUN_007e3d8c(uVar21,0x82,&local_50,uVar3,uVar25,auVar29._0_8_,auVar29._8_8_);
      local_10 = FUN_007e2ee4(*param_1,0,&local_50,cVar7,uVar13,0,0);
      local_20 = auVar30;
      auVar29 = FUN_00896d80(param_1,param_2,local_20,1);
      goto LAB_008a0258;
    }
    cVar8 = FUN_007ca734(lVar17,uVar19);
    if ((((cVar8 != '\0') && (cVar8 = FUN_007c8ad4(lVar20,lVar28), cVar8 != '\0')) &&
        (lVar14 = param_1[1], *(short *)(lVar26 + 0x18) == 0x84)) &&
       (lVar15 = *(long *)(*(long *)(lVar26 + 0x20) + 0x28),
       *(short *)(lVar15 + 0x18) == 10 || *(short *)(lVar15 + 0x18) == 0x21)) {
      local_30[0] = cVar7;
      local_28 = uVar13;
      if (cVar7 == '\0') {
        cVar8 = FUN_00b44b3c(local_30);
        cVar9 = FUN_00b44abc(local_30);
      }
      else {
        cVar8 = (byte)(cVar7 - 0xeU) < 0x69;
        cVar9 = (byte)(cVar7 + 0xa6U) < 0x1d || (byte)(cVar7 - 8U) < 6;
      }
      if (cVar8 == '\0') {
        if (cVar9 == '\0') {
          iVar10 = *(int *)(lVar14 + 0x34);
        }
        else {
          iVar10 = *(int *)(lVar14 + 0x38);
        }
      }
      else {
        iVar10 = *(int *)(lVar14 + 0x3c);
      }
      if (iVar10 == 1) {
        lVar14 = *(long *)(lVar15 + 0x50);
        uVar1 = *(uint *)(lVar14 + 0x20);
        if (uVar1 < 0x41) {
          bVar6 = *(long *)(lVar14 + 0x18) == 1;
        }
        else {
          iVar10 = FUN_00fd9f6c(lVar14 + 0x18);
          bVar6 = iVar10 == uVar1 - 1;
        }
      }
      else if (iVar10 == 2) {
        lVar14 = *(long *)(lVar15 + 0x50);
        uVar1 = *(uint *)(lVar14 + 0x20);
        if (uVar1 < 0x41) {
          bVar6 = *(ulong *)(lVar14 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f)
          ;
        }
        else {
          uVar11 = FUN_00fda17c(lVar14 + 0x18);
          bVar6 = uVar1 == uVar11;
        }
      }
      else {
        local_20._8_4_ = *(uint *)(*(long *)(lVar15 + 0x50) + 0x20);
        if ((uint)local_20._8_4_ < 0x41) {
          local_20._0_8_ = *(undefined8 *)(*(long *)(lVar15 + 0x50) + 0x18);
LAB_008a0590:
          local_20._0_8_ = (ulong)(byte)local_20[0] & 1;
        }
        else {
          FUN_00fd8bd8(local_20);
          if ((uint)local_20._8_4_ < 0x41) goto LAB_008a0590;
          *(ulong *)local_20._0_8_ = *(ulong *)local_20._0_8_ & 1;
          memset((ulong *)(local_20._0_8_ + 8),0,
                 (ulong)((int)((ulong)(uint)local_20._8_4_ + 0x3f >> 6) * 8 - 8));
        }
        uVar5 = local_20._8_4_;
        uVar21 = local_20._0_8_;
        local_38 = local_20._8_4_;
        local_40 = (ulong *)local_20._0_8_;
        local_20._8_4_ = 0;
        if ((uint)uVar5 < 0x41) {
          bVar6 = (ulong *)local_20._0_8_ == (ulong *)0x1;
        }
        else {
          iVar10 = FUN_00fd9f6c(&local_40);
          if ((uint)(uVar5 - iVar10) < 0x41) {
            bVar6 = *(ulong *)uVar21 == 1;
          }
          else {
            bVar6 = false;
          }
          if (local_40 != (ulong *)0x0) {
            operator_delete__(local_40);
          }
        }
        if ((0x40 < (uint)local_20._8_4_) && ((ulong *)local_20._0_8_ != (ulong *)0x0)) {
          operator_delete__((void *)local_20._0_8_);
        }
      }
      if (bVar6) {
        uVar21 = *param_1;
        uVar4 = *(undefined2 *)(param_2 + 0x3a);
        uVar25 = *(undefined8 *)(param_2 + 0x28);
        auVar29 = FUN_007e2ee4(uVar21,0,&local_50,
                               *(undefined1 *)(*(long *)(lVar17 + 0x28) + uVar24 * 0x10),
                               *(undefined8 *)(*(long *)(lVar17 + 0x28) + uVar24 * 0x10 + 8),0,0);
        puVar16 = *(undefined8 **)(lVar17 + 0x20);
        auVar30 = FUN_007e8394(uVar21,0x46,&local_50,uVar25,uVar4,auVar29._0_8_,auVar29._8_8_,
                               puVar16,*puVar16,puVar16[1],**(undefined8 **)(lVar26 + 0x20),
                               (*(undefined8 **)(lVar26 + 0x20))[1]);
        local_10 = FUN_00864cd0(auVar30._0_8_,1,&local_50,cVar7,uVar13,*param_1,param_1[1]);
        local_20 = auVar30;
        auVar29 = FUN_00896d80(param_1,param_2,local_20,1);
        goto LAB_008a0258;
      }
    }
    uVar24 = uVar18 & 0xffffffff00000000 | uVar24;
    uVar27 = uVar22 & 0xffffffff00000000 | uVar27;
    auVar29 = FUN_0087f974(param_1,lVar17,uVar24,lVar20,lVar28,lVar26,uVar27,param_2);
    if (auVar29._0_8_ == 0) {
      auVar29 = FUN_0087f974(param_1,lVar20,lVar28,lVar17,uVar24,lVar26,uVar27,param_2);
      if (auVar29._0_8_ == 0) {
        auVar29 = ZEXT816(0);
      }
      goto LAB_008a0258;
    }
  }
LAB_008a0258:
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return auVar29;
}

