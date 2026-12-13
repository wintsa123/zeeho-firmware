// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_003df3e0
// address: 0x3df3e0
// body: available
// range: 0x3df3e0-0x3df747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003df3e0(long param_1,long param_2,long param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (**(int **)(param_3 + 8) == 0xb) {
    lVar9 = FUN_003e2e40(param_2);
    if (lVar9 == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = *(byte *)(lVar9 + 0x44) >> 1 & 1;
    }
    lVar9 = FUN_003dec60(param_2,param_1,1,0);
    if ((lVar9 != 0) && (lVar10 = FUN_003dd000(param_3,param_1,0,0), lVar10 != 0)) {
      iVar3 = 0;
      if (param_4 == 0) {
        return 1;
      }
      while ((lVar11 = FUN_005152c0(param_1,param_2,lVar9,0,iVar3,1), lVar11 != 0 &&
             (lVar13 = FUN_005152c0(param_1,param_2,lVar10,0,iVar3,0), lVar13 != 0))) {
        if (bVar2 == 0) {
          iVar4 = FUN_003dd1c0(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 8) + 8),lVar11,
                               lVar13);
          if (iVar4 == 0) {
            return 0;
          }
        }
        else {
          iVar5 = FUN_003f87e0(*(undefined8 *)(param_3 + 8));
          iVar4 = *(int *)(lVar11 + 0x48);
          iVar8 = 0;
          if (iVar5 != 0) {
            do {
              uVar16 = FUN_004c8ea0(lVar11,iVar8);
              uVar7 = *(undefined4 *)(lVar13 + 0x44);
              uVar12 = *(undefined8 *)(param_1 + 0x10);
              uVar6 = FUN_0050b480(uVar7);
              uVar7 = FUN_0050b460(uVar7);
              uVar7 = FUN_004c1c80(uVar12,uVar6,uVar7,1);
              if (iVar4 != 0x13d) {
                uVar16 = FUN_004c8ea0(uVar16,0);
              }
              iVar1 = iVar8 + 1;
              FUN_004cd640(&local_10,iVar8);
              lVar14 = FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                    uVar7,local_10,uStack_8,lVar13);
              if (lVar14 == 0) {
                return 0;
              }
              iVar8 = FUN_003dd1c0(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 8) + 8),
                                   uVar16,lVar14);
              if (iVar8 == 0) {
                return 0;
              }
              iVar8 = iVar1;
            } while (iVar1 != iVar5);
          }
        }
        iVar3 = iVar3 + 1;
        if (iVar3 == param_4) {
          return 1;
        }
      }
    }
  }
  else {
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    lVar9 = FUN_003dec60(param_2,param_1,1,0);
    if (((lVar9 != 0) && (lVar9 = FUN_003dd000(param_3,param_1,0,0), lVar9 != 0)) &&
       (lVar10 = FUN_003f51a0(*(undefined8 *)(param_1 + 0x18),0), lVar10 != 0)) {
      FUN_003f5c00(lVar10,param_3);
      iVar3 = FUN_0053bd20(param_1 + 0xf8,lVar10,lVar9);
      if (iVar3 == 0) {
        if (param_4 != 0) {
          iVar3 = 0;
          do {
            lVar9 = FUN_003f50c0(*(undefined8 *)(param_1 + 0x18),1);
            lVar11 = (long)iVar3;
            iVar3 = iVar3 + 1;
            if (lVar9 == 0) {
              return 0;
            }
            puVar15 = *(undefined8 **)(lVar9 + 0x38);
            uVar12 = FUN_0041eda0(lVar11);
            *puVar15 = uVar12;
            lVar11 = FUN_003f8fe0(*(undefined8 *)(param_1 + 8),2,1,*(undefined8 *)(param_1 + 0x28));
            *(long *)(lVar9 + 8) = lVar11;
            if (lVar11 == 0) {
              return 0;
            }
            lVar11 = FUN_003f5420(*(undefined8 *)(param_1 + 0x18),param_2,lVar9,uVar16);
            if (lVar11 == 0) {
              return 0;
            }
            lVar9 = FUN_003f5420(*(undefined8 *)(param_1 + 0x18),lVar10,lVar9,uVar16);
            if (lVar9 == 0) {
              return 0;
            }
            lVar13 = FUN_003dec60(lVar11,param_1,1,0);
            if (lVar13 == 0) {
              return 0;
            }
            lVar13 = FUN_003dd000(lVar9,param_1,0,0);
            if (lVar13 == 0) {
              return 0;
            }
            iVar4 = FUN_003ded40(param_1,lVar11,lVar9);
            if (iVar4 == 0) {
              return 0;
            }
          } while (iVar3 != param_4);
        }
        return 1;
      }
    }
  }
  return 0;
}

