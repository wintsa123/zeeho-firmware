// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00b9ad58
// address: 0xb9ad58
// body: available
// range: 0xb9ad58-0xb9b117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9ad58(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x87 < lVar3) {
    if (param_3 != 0) {
      puVar9 = param_2;
LAB_00b9ad98:
      lVar3 = lVar3 >> 4;
      param_3 = param_3 + -1;
      puVar7 = (undefined8 *)param_1[lVar3];
      auVar11 = FUN_00f0c9c8(*(undefined8 *)param_1[1]);
      uVar5 = auVar11._8_8_;
      auVar12 = FUN_00f0c9c8(*puVar7);
      uVar6 = auVar12._8_8_;
      sVar1 = uVar6;
      if (uVar5 < uVar6) {
        sVar1 = uVar5;
      }
      if (sVar1 == 0) {
LAB_00b9add0:
        if (uVar6 <= uVar5) goto LAB_00b9add8;
LAB_00b9af88:
        puVar7 = (undefined8 *)puVar9[-1];
        auVar11 = FUN_00f0c9c8(*(undefined8 *)param_1[lVar3]);
        uVar5 = auVar11._8_8_;
        auVar12 = FUN_00f0c9c8(*puVar7);
        uVar6 = auVar12._8_8_;
        sVar1 = uVar6;
        if (uVar5 < uVar6) {
          sVar1 = uVar5;
        }
        if (sVar1 != 0) {
          iVar2 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar1);
          if (iVar2 == 0) goto LAB_00b9afb8;
          if (-1 < iVar2) goto LAB_00b9afc0;
LAB_00b9ae48:
          uVar4 = *param_1;
          *param_1 = param_1[lVar3];
          param_1[lVar3] = uVar4;
          puVar7 = (undefined8 *)*param_1;
          goto LAB_00b9ae5c;
        }
LAB_00b9afb8:
        if (uVar5 < uVar6) goto LAB_00b9ae48;
LAB_00b9afc0:
        puVar7 = (undefined8 *)puVar9[-1];
        auVar11 = FUN_00f0c9c8(*(undefined8 *)param_1[1]);
        uVar5 = auVar11._8_8_;
        auVar12 = FUN_00f0c9c8(*puVar7);
        uVar6 = auVar12._8_8_;
        sVar1 = uVar6;
        if (uVar5 < uVar6) {
          sVar1 = uVar5;
        }
        if (sVar1 != 0) {
          iVar2 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar1);
          if (iVar2 == 0) goto LAB_00b9aff0;
          if (iVar2 < 0) goto LAB_00b9b05c;
          goto LAB_00b9aff8;
        }
LAB_00b9aff0:
        if (uVar6 <= uVar5) goto LAB_00b9aff8;
LAB_00b9b05c:
        uVar4 = *param_1;
        *param_1 = puVar9[-1];
        puVar9[-1] = uVar4;
        puVar7 = (undefined8 *)*param_1;
      }
      else {
        iVar2 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar1);
        if (iVar2 == 0) goto LAB_00b9add0;
        if (iVar2 < 0) goto LAB_00b9af88;
LAB_00b9add8:
        puVar7 = (undefined8 *)puVar9[-1];
        auVar11 = FUN_00f0c9c8(*(undefined8 *)param_1[1]);
        uVar5 = auVar11._8_8_;
        auVar12 = FUN_00f0c9c8(*puVar7);
        uVar6 = auVar12._8_8_;
        sVar1 = uVar6;
        if (uVar5 < uVar6) {
          sVar1 = uVar5;
        }
        if (sVar1 == 0) {
LAB_00b9ae08:
          if (uVar6 <= uVar5) {
LAB_00b9ae10:
            puVar7 = (undefined8 *)puVar9[-1];
            auVar11 = FUN_00f0c9c8(*(undefined8 *)param_1[lVar3]);
            uVar5 = auVar11._8_8_;
            auVar12 = FUN_00f0c9c8(*puVar7);
            uVar6 = auVar12._8_8_;
            sVar1 = uVar6;
            if (uVar5 < uVar6) {
              sVar1 = uVar5;
            }
            if (sVar1 != 0) {
              iVar2 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar1);
              if (iVar2 != 0) {
                if (iVar2 < 0) {
                  uVar4 = *param_1;
                  *param_1 = puVar9[-1];
                  puVar9[-1] = uVar4;
                  puVar7 = (undefined8 *)*param_1;
                  goto LAB_00b9ae5c;
                }
                goto LAB_00b9ae48;
              }
            }
            if (uVar6 <= uVar5) goto LAB_00b9ae48;
            goto LAB_00b9b05c;
          }
        }
        else {
          iVar2 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar1);
          if (iVar2 == 0) goto LAB_00b9ae08;
          if (-1 < iVar2) goto LAB_00b9ae10;
        }
LAB_00b9aff8:
        uVar4 = *param_1;
        puVar7 = (undefined8 *)param_1[1];
        *param_1 = puVar7;
        param_1[1] = uVar4;
      }
LAB_00b9ae5c:
      param_2 = param_1 + 1;
      puVar10 = puVar9;
      do {
        while( true ) {
          auVar11 = FUN_00f0c9c8(*(undefined8 *)*param_2);
          uVar5 = auVar11._8_8_;
          auVar12 = FUN_00f0c9c8(*puVar7);
          uVar6 = auVar12._8_8_;
          sVar1 = uVar6;
          if (uVar5 < uVar6) {
            sVar1 = uVar5;
          }
          if (sVar1 == 0) break;
          iVar2 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar1);
          if (iVar2 == 0) break;
          if (-1 < iVar2) goto LAB_00b9aea0;
LAB_00b9af20:
          puVar7 = (undefined8 *)*param_1;
          param_2 = param_2 + 1;
        }
        if (uVar5 < uVar6) goto LAB_00b9af20;
LAB_00b9aea0:
        do {
          while( true ) {
            puVar10 = puVar10 + -1;
            puVar7 = (undefined8 *)*puVar10;
            auVar11 = FUN_00f0c9c8(*(undefined8 *)*param_1);
            uVar5 = auVar11._8_8_;
            auVar12 = FUN_00f0c9c8(*puVar7);
            uVar6 = auVar12._8_8_;
            sVar1 = uVar6;
            if (uVar5 < uVar6) {
              sVar1 = uVar5;
            }
            if (sVar1 != 0) break;
LAB_00b9aedc:
            if (uVar6 <= uVar5) goto LAB_00b9aee4;
          }
          iVar2 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar1);
          if (iVar2 == 0) goto LAB_00b9aedc;
        } while (iVar2 < 0);
LAB_00b9aee4:
        if (puVar10 <= param_2) goto LAB_00b9af44;
        uVar4 = *param_2;
        *param_2 = *puVar10;
        *puVar10 = uVar4;
        puVar7 = (undefined8 *)*param_1;
        param_2 = param_2 + 1;
      } while( true );
    }
LAB_00b9b0a8:
    for (lVar8 = (lVar3 >> 3) + -2 >> 1; FUN_00b9a7f4(param_1,lVar8,lVar3 >> 3,param_1[lVar8]),
        lVar8 != 0; lVar8 = lVar8 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar4 = *param_2;
      *param_2 = *param_1;
      FUN_00b9a7f4(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar4);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
LAB_00b9af44:
  FUN_00b9ad58(param_2,puVar9,param_3,param_4);
  lVar3 = (long)param_2 - (long)param_1;
  if (lVar3 < 0x88) {
    return;
  }
  if (param_3 == 0) goto LAB_00b9b0a8;
  puVar9 = param_2;
  goto LAB_00b9ad98;
}

