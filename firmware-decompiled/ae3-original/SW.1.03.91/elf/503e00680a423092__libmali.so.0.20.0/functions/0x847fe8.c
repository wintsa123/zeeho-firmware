// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00847fe8
// address: 0x847fe8
// body: available
// range: 0x847fe8-0x84838b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00847fe8(undefined8 param_1,long param_2,uint param_3,uint param_4,long *param_5,
                 long *param_6)

{
  undefined2 uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong unaff_x22;
  long *plVar10;
  ulong unaff_x25;
  ulong unaff_x28;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined2 uVar14;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  lVar9 = *param_6;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  lVar2 = (ulong)param_3 * 0x10;
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  local_10[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar2);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  if (local_10[0] == '\0') {
    cVar3 = FUN_00b44b3c(local_10);
  }
  else {
    cVar3 = (byte)(local_10[0] - 0xeU) < 0x69;
  }
  if (((cVar3 == '\0') && (*(long *)(param_2 + 0x30) != 0)) &&
     (*(long *)(*(long *)(param_2 + 0x30) + 0x20) == 0)) {
    uVar7 = *(uint *)(param_5 + 1);
    plVar10 = *(long **)(lVar9 + 0x10);
    if (uVar7 < 0x41) {
      iVar4 = (int)LZCOUNT(*param_5);
      if (*param_5 == 0) {
        iVar4 = 0x40;
      }
      iVar4 = iVar4 - (0x40 - uVar7);
    }
    else {
      iVar4 = FUN_00fd9f6c(param_5);
    }
    uVar7 = uVar7 - iVar4;
    if ((uVar7 == 0) || ((uVar7 - 1 & uVar7) != 0)) {
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    }
    uVar8 = (ulong)uVar7;
    while (uVar7 < param_4) {
      uVar7 = (uint)uVar8;
      if (uVar7 == 0x10) {
        uVar5 = 4;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = unaff_x28;
      }
      else if (uVar7 < 0x11) {
        if (uVar7 == 1) {
          uVar5 = 2;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = unaff_x28;
        }
        else {
          uVar5 = 3;
          if (uVar7 == 8) {
            auVar11._8_8_ = 0;
            auVar11._0_8_ = unaff_x28;
          }
          else {
LAB_00848148:
            auVar11 = FUN_00b44aa4(*(undefined8 *)(lVar9 + 0x30),uVar8 & 0xffffffff);
            uVar5 = auVar11._0_8_ & 0xff;
          }
        }
      }
      else if (uVar7 == 0x40) {
        uVar5 = 6;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = unaff_x28;
      }
      else if (uVar7 == 0x80) {
        uVar5 = 7;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = unaff_x28;
      }
      else {
        if (uVar7 != 0x20) goto LAB_00848148;
        uVar5 = 5;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = unaff_x28;
      }
      uVar6 = auVar11._8_8_;
      unaff_x28 = auVar11._0_8_ & 0xffffffffffffff00 | uVar5;
      unaff_x22 = unaff_x22 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(param_2 + 0x28) + lVar2);
      if ((*(code **)(*plVar10 + 0x368) != (code *)&LAB_005c52c4) &&
         (cVar3 = (**(code **)(*plVar10 + 0x368))
                            (plVar10,unaff_x22,
                             *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8),unaff_x28,uVar6)
         , cVar3 != '\0')) {
        unaff_x25 = unaff_x25 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(param_2 + 0x28) + lVar2);
        if ((*(code **)(*plVar10 + 0x380) != (code *)&LAB_005c52dc) &&
           (cVar3 = (**(code **)(*plVar10 + 0x380))
                              (plVar10,unaff_x28,uVar6,unaff_x25,
                               *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8)),
           cVar3 != '\0')) {
          uVar1 = *(undefined2 *)(param_2 + 0x18);
          auVar11 = FUN_007df47c(lVar9,0x9f,&local_20,unaff_x28,uVar6,
                                 **(undefined8 **)(param_2 + 0x20),
                                 (*(undefined8 **)(param_2 + 0x20))[1],0);
          auVar12 = FUN_007df47c(lVar9,0x9f,&local_20,unaff_x28,uVar6,
                                 *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                                 *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
          uVar14 = 0;
          auVar11 = FUN_007e3d8c(lVar9,uVar1,&local_20,unaff_x28,uVar6,auVar11._0_8_,auVar11._8_8_);
          auVar13 = FUN_007df47c(lVar9,0x9e,&local_20,
                                 *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar2),
                                 *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8),
                                 auVar11._0_8_,auVar11._8_8_,0,auVar12,uVar14);
          param_6[2] = param_2;
          *(uint *)(param_6 + 3) = param_3;
          *(undefined1 (*) [12])(param_6 + 4) = auVar13;
          goto LAB_00848088;
        }
      }
      uVar8 = uVar8 & 0xffffffff | (uVar8 & 0xffffffff) >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
      uVar7 = (uint)uVar8;
    }
  }
  cVar3 = '\0';
LAB_00848088:
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return cVar3;
}

