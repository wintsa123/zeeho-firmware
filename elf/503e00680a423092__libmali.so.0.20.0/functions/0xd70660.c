// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d70660
// address: 0xd70660
// body: available
// range: 0xd70660-0xd70b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d70660(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  lVar8 = (long)param_2 - (long)param_1;
  if (0x87 < lVar8) {
    if (param_3 != 0) {
      lVar8 = lVar8 >> 4;
      param_3 = param_3 + -1;
      lVar9 = *(long *)param_1[lVar8];
      lVar10 = lVar9;
      if (*(long *)param_1[1] == 0) goto LAB_00d708e4;
LAB_00d706bc:
      lVar10 = 0;
      if (lVar9 == 0) goto LAB_00d708e4;
      auVar13 = FUN_00f0c9c8();
      uVar6 = auVar13._8_8_;
      auVar14 = FUN_00f0c9c8(lVar9);
      uVar7 = auVar14._8_8_;
      sVar1 = uVar7;
      if (uVar6 < uVar7) {
        sVar1 = uVar6;
      }
      if ((sVar1 == 0) || (uVar2 = memcmp(auVar13._0_8_,auVar14._0_8_,sVar1), uVar2 == 0)) {
        if (uVar7 == uVar6) goto LAB_00d708f0;
        uVar2 = (uint)(uVar6 <= uVar7);
      }
      else {
        uVar2 = uVar2 >> 0x1f;
      }
      if (uVar2 == 0) goto LAB_00d708f0;
LAB_00d706fc:
      lVar10 = *(long *)param_2[-1];
      if ((*(long *)param_1[lVar8] == 0) || (lVar10 == 0)) {
        if (lVar10 == 0) goto LAB_00d709d8;
      }
      else {
        auVar13 = FUN_00f0c9c8();
        uVar6 = auVar13._8_8_;
        auVar14 = FUN_00f0c9c8(lVar10);
        uVar7 = auVar14._8_8_;
        sVar1 = uVar7;
        if (uVar6 < uVar7) {
          sVar1 = uVar6;
        }
        if ((sVar1 == 0) || (uVar2 = memcmp(auVar13._0_8_,auVar14._0_8_,sVar1), uVar2 == 0)) {
          if (uVar7 == uVar6) goto LAB_00d709d8;
          uVar2 = (uint)(uVar6 <= uVar7);
        }
        else {
          uVar2 = uVar2 >> 0x1f;
        }
        if (uVar2 == 0) {
LAB_00d709d8:
          lVar8 = *(long *)param_2[-1];
          if ((*(long *)param_1[1] == 0) || (lVar8 == 0)) {
            uVar2 = (uint)(lVar8 != 0);
          }
          else {
            auVar13 = FUN_00f0c9c8();
            uVar6 = auVar13._8_8_;
            auVar14 = FUN_00f0c9c8(lVar8);
            uVar7 = auVar14._8_8_;
            sVar1 = uVar7;
            if (uVar6 < uVar7) {
              sVar1 = uVar6;
            }
            if ((sVar1 == 0) || (uVar2 = memcmp(auVar13._0_8_,auVar14._0_8_,sVar1), uVar2 == 0)) {
              if (uVar7 == uVar6) goto LAB_00d70944;
              uVar2 = (uint)(uVar6 <= uVar7);
            }
            else {
              uVar2 = uVar2 >> 0x1f;
            }
          }
          if (uVar2 == 0) goto LAB_00d70944;
          goto LAB_00d70a2c;
        }
      }
LAB_00d70750:
      uVar4 = *param_1;
      *param_1 = param_1[lVar8];
      param_1[lVar8] = uVar4;
      plVar5 = (long *)*param_1;
      puVar12 = param_2;
LAB_00d70764:
      puVar11 = puVar12;
      param_2 = param_1;
LAB_00d7076c:
      lVar8 = *plVar5;
      do {
        param_2 = param_2 + 1;
        uVar2 = (uint)(lVar8 != 0);
        if ((*(long *)*param_2 != 0) && (lVar8 != 0)) {
          auVar13 = FUN_00f0c9c8(*(long *)*param_2);
          uVar6 = auVar13._8_8_;
          auVar14 = FUN_00f0c9c8(lVar8);
          uVar7 = auVar14._8_8_;
          sVar1 = uVar7;
          if (uVar6 < uVar7) {
            sVar1 = uVar6;
          }
          if ((sVar1 == 0) || (uVar2 = memcmp(auVar13._0_8_,auVar14._0_8_,sVar1), uVar2 == 0)) {
            uVar2 = (uint)(uVar6 < uVar7);
            if (uVar7 == uVar6) {
              uVar2 = 0;
            }
          }
          else {
            uVar2 = uVar2 >> 0x1f;
          }
          lVar8 = *(long *)*param_1;
        }
      } while (uVar2 != 0);
      puVar11 = puVar11 + -1;
      lVar9 = *(long *)*puVar11;
      lVar10 = lVar9;
      if (lVar8 == 0) goto LAB_00d7085c;
      do {
        lVar10 = 0;
        if (lVar9 == 0) goto LAB_00d7085c;
        auVar13 = FUN_00f0c9c8(lVar8);
        uVar6 = auVar13._8_8_;
        auVar14 = FUN_00f0c9c8(lVar9);
        uVar7 = auVar14._8_8_;
        sVar1 = uVar7;
        if (uVar6 < uVar7) {
          sVar1 = uVar6;
        }
        if ((sVar1 == 0) || (uVar2 = memcmp(auVar13._0_8_,auVar14._0_8_,sVar1), uVar2 == 0)) {
          if (uVar6 == uVar7) goto LAB_00d70868;
          uVar2 = (uint)(uVar6 < uVar7);
        }
        else {
          uVar2 = uVar2 >> 0x1f;
        }
        if (uVar2 == 0) goto LAB_00d70868;
        while( true ) {
          puVar11 = puVar11 + -1;
          lVar8 = *(long *)*param_1;
          lVar9 = *(long *)*puVar11;
          lVar10 = lVar9;
          if (lVar8 != 0) break;
LAB_00d7085c:
          if (lVar10 == 0) goto LAB_00d70868;
        }
      } while( true );
    }
LAB_00d70a80:
    for (lVar10 = (lVar8 >> 3) + -2 >> 1; FUN_00d70408(param_1,lVar10,lVar8 >> 3,param_1[lVar10]),
        lVar10 != 0; lVar10 = lVar10 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar4 = *param_2;
      *param_2 = *param_1;
      FUN_00d70408(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar4);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
LAB_00d70868:
  if (puVar11 <= param_2) goto LAB_00d7089c;
  uVar4 = *param_2;
  *param_2 = *puVar11;
  *puVar11 = uVar4;
  plVar5 = (long *)*param_1;
  goto LAB_00d7076c;
LAB_00d7089c:
  lVar8 = (long)param_2 - (long)param_1;
  FUN_00d70660(param_2,puVar12,param_3,param_4);
  if (lVar8 < 0x88) {
    return;
  }
  if (param_3 == 0) goto LAB_00d70a80;
  lVar8 = lVar8 >> 4;
  param_3 = param_3 + -1;
  lVar9 = *(long *)param_1[lVar8];
  lVar10 = lVar9;
  if (*(long *)param_1[1] != 0) goto LAB_00d706bc;
LAB_00d708e4:
  if (lVar10 != 0) goto LAB_00d706fc;
LAB_00d708f0:
  lVar10 = *(long *)param_2[-1];
  if ((*(long *)param_1[1] == 0) || (lVar10 == 0)) {
    if (lVar10 == 0) goto LAB_00d70974;
  }
  else {
    auVar13 = FUN_00f0c9c8();
    uVar6 = auVar13._8_8_;
    auVar14 = FUN_00f0c9c8(lVar10);
    uVar7 = auVar14._8_8_;
    sVar1 = uVar7;
    if (uVar6 < uVar7) {
      sVar1 = uVar6;
    }
    if ((sVar1 == 0) || (uVar2 = memcmp(auVar13._0_8_,auVar14._0_8_,sVar1), uVar2 == 0)) {
      if (uVar7 == uVar6) goto LAB_00d70974;
      uVar2 = (uint)(uVar6 <= uVar7);
    }
    else {
      uVar2 = uVar2 >> 0x1f;
    }
    if (uVar2 == 0) {
LAB_00d70974:
      lVar10 = *(long *)param_2[-1];
      if ((*(long *)param_1[lVar8] == 0) || (lVar10 == 0)) {
        if (lVar10 == 0) goto LAB_00d70750;
      }
      else {
        auVar13 = FUN_00f0c9c8();
        uVar6 = auVar13._8_8_;
        auVar14 = FUN_00f0c9c8(lVar10);
        uVar7 = auVar14._8_8_;
        sVar1 = uVar7;
        if (uVar6 < uVar7) {
          sVar1 = uVar6;
        }
        if ((sVar1 == 0) || (iVar3 = memcmp(auVar13._0_8_,auVar14._0_8_,sVar1), iVar3 == 0)) {
          if ((uVar7 == uVar6) || (uVar7 <= uVar6)) goto LAB_00d70750;
        }
        else if (-1 < iVar3) goto LAB_00d70750;
      }
LAB_00d70a2c:
      uVar4 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar4;
      plVar5 = (long *)*param_1;
      puVar12 = param_2;
      goto LAB_00d70764;
    }
  }
LAB_00d70944:
  uVar4 = *param_1;
  plVar5 = (long *)param_1[1];
  *param_1 = plVar5;
  param_1[1] = uVar4;
  puVar12 = param_2;
  goto LAB_00d70764;
}

