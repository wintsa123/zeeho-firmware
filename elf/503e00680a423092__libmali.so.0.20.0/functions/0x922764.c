// 功能：功能未能确认；检查 uVar9 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00922764
// address: 0x922764
// body: available
// range: 0x922764-0x922aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00922764(undefined8 *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  ulong unaff_x22;
  undefined8 uVar15;
  ulong uVar16;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  long local_50;
  undefined4 local_48;
  undefined1 local_40 [16];
  byte local_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18;
  undefined7 uStack_17;
  undefined8 local_10;
  
  local_60 = 0;
  bVar4 = *(short *)(param_2 + 0x18) == 0xa0;
  bVar1 = **(byte **)(param_2 + 0x28);
  uVar16 = (ulong)bVar1;
  lVar11 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  uVar15 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  lVar13 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  local_50 = *(long *)(param_2 + 0x40);
  local_58 = 0;
  bVar2 = *(byte *)(lVar13 + lVar11);
  uVar14 = *(undefined8 *)(lVar13 + lVar11 + 8);
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  uVar9 = (uint)bVar2;
  if (bVar4) {
    if (uVar9 == 0) {
      uVar9 = 2;
      do {
        local_60 = (undefined1)uVar9;
        local_58 = 0;
        local_30[0] = 0;
        iVar8 = 0x1d6;
        local_28 = uVar14;
        if ((uVar9 & 0xff) == 0) {
LAB_00922860:
          unaff_x22 = unaff_x22 & 0xffffffffffffff00 | uVar16;
          iVar8 = FUN_00b2aa88(CONCAT71(uStack_5f,local_60),local_58,unaff_x22,uVar15);
          if (iVar8 != 0x1d6) break;
        }
        else {
          uVar6 = FUN_005c814c(&local_60);
          uVar7 = FUN_00b44b5c(local_30);
          if (uVar7 <= uVar6) goto LAB_00922860;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 8);
    }
    else {
      uVar6 = 2;
      do {
        local_60 = (undefined1)uVar6;
        local_58 = 0;
        iVar8 = 0x1d6;
        local_30[0] = bVar2;
        local_28 = uVar14;
        if ((uVar6 & 0xff) == uVar9) {
LAB_00922a4c:
          unaff_x22 = unaff_x22 & 0xffffffffffffff00 | uVar16;
          iVar8 = FUN_00b2aa88(CONCAT71(uStack_5f,local_60),local_58,unaff_x22,uVar15);
          bVar5 = iVar8 == 0x1d6;
        }
        else {
          uVar7 = FUN_005c814c(&local_60);
          uVar10 = FUN_005c814c(local_30);
          bVar5 = true;
          if (uVar10 <= uVar7) goto LAB_00922a4c;
        }
        uVar6 = uVar6 + 1;
      } while ((bVar5) && (uVar6 < 8));
    }
    uVar14 = param_1[1];
    uVar12 = 0x9c;
  }
  else {
    if (uVar9 == 0) {
      uVar9 = 2;
      do {
        local_60 = (undefined1)uVar9;
        local_58 = 0;
        local_30[0] = 0;
        uVar6 = uVar9 + 1;
        iVar8 = 0x1d6;
        local_28 = uVar14;
        if ((uVar9 & 0xff) == 0) {
LAB_009228fc:
          unaff_x22 = unaff_x22 & 0xffffffffffffff00 | uVar16;
          iVar8 = FUN_00b2aba4(CONCAT71(uStack_5f,local_60),local_58,unaff_x22,uVar15);
          if (iVar8 != 0x1d6) break;
        }
        else {
          uVar9 = FUN_005c814c(&local_60);
          uVar7 = FUN_00b44b5c(local_30);
          if (uVar7 <= uVar9) goto LAB_009228fc;
        }
        uVar9 = uVar6;
      } while (uVar6 < 8);
    }
    else {
      uVar6 = 2;
      do {
        local_60 = (undefined1)uVar6;
        local_58 = 0;
        iVar8 = 0x1d6;
        local_30[0] = bVar2;
        local_28 = uVar14;
        if ((uVar6 & 0xff) == uVar9) {
LAB_00922adc:
          unaff_x22 = unaff_x22 & 0xffffffffffffff00 | uVar16;
          iVar8 = FUN_00b2aba4(CONCAT71(uStack_5f,local_60),local_58,unaff_x22,uVar15);
          bVar5 = iVar8 == 0x1d6;
        }
        else {
          uVar7 = FUN_005c814c(&local_60);
          uVar10 = FUN_005c814c(local_30);
          bVar5 = true;
          if (uVar10 <= uVar7) goto LAB_00922adc;
        }
        uVar6 = uVar6 + 1;
      } while ((bVar5) && (uVar6 < 8));
    }
    uVar14 = param_1[1];
    uVar12 = 0x9d;
  }
  local_40 = FUN_007df47c(uVar14,uVar12,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                          **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0)
  ;
  lVar11 = param_1[1];
  uVar14 = *param_1;
  FUN_00b2b05c(&local_20,uVar14,*(undefined8 *)(lVar11 + 0x30),bVar1,uVar15);
  FUN_00861738(&local_20,uVar14,lVar11,iVar8,local_18,local_10,local_40,1,bVar4,&local_50,0,1);
  auVar3[8] = local_18;
  auVar3._0_8_ = local_20;
  auVar3._9_7_ = uStack_17;
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return auVar3;
}

