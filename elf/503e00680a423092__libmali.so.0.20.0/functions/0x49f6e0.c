// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0049f6e0
// address: 0x49f6e0
// body: available
// range: 0x49f6e0-0x49f9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049f6e0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  char cVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char local_10;
  undefined7 uStack_f;
  undefined8 uStack_8;
  
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar6 + 0x48) == 0x43) {
    uVar2 = FUN_0050b4a0(*(undefined4 *)(lVar5 + 0x44));
    uVar7 = FUN_004cea40(lVar6,0);
    if (uVar2 == 3) {
      cVar10 = (char)(uVar7 & 3);
      if ((uVar7 & 3) == 3) {
        cVar10 = '\0';
      }
    }
    else {
      cVar10 = '\0';
      if ((ulong)uVar2 != 0) {
        cVar10 = (char)(uVar7 / uVar2);
      }
      cVar10 = (char)uVar7 - cVar10 * (char)uVar2;
    }
    FUN_004cd4c0(&local_10);
    local_10 = cVar10;
    lVar5 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),
                         CONCAT71(uStack_f,cVar10),uStack_8,lVar5);
  }
  else {
    iVar3 = *(int *)(lVar5 + 0x48);
    if (iVar3 == 0x43) {
      uVar2 = FUN_0050b4a0(*(undefined4 *)(lVar5 + 0x44));
      lVar8 = FUN_004cea40(lVar5,0);
      if (1 < uVar2) {
        uVar11 = 1;
        do {
          uVar1 = uVar11 + 1;
          lVar9 = FUN_004cea40(lVar5,uVar11);
          if (lVar9 != lVar8) {
            iVar3 = *(int *)(lVar5 + 0x48);
            goto LAB_0049f730;
          }
          uVar11 = uVar1;
        } while (uVar1 != uVar2);
      }
      iVar3 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
      if (iVar3 == 2) {
        uVar13 = *(undefined8 *)(param_2 + 0x50);
        uVar12 = FUN_004cea40(lVar5,0);
        uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        lVar8 = FUN_004ca5a0(param_1,uVar13,uVar12,1,uVar4);
        if (lVar8 == 0) {
          return 0;
        }
      }
      else if (iVar3 == 4) {
        uVar12 = *(undefined8 *)(param_2 + 0x50);
        uVar13 = FUN_004cf080(lVar5,0);
        uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        lVar8 = FUN_004ca2c0(uVar13,param_1,uVar12,1,uVar4);
        if (lVar8 == 0) {
          return 0;
        }
      }
      else {
        uVar12 = *(undefined8 *)(param_2 + 0x50);
        lVar8 = FUN_004cea40(lVar5,0);
        uVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        lVar8 = FUN_004cb140(param_1,uVar12,lVar8 != 0,1,uVar4);
        if (lVar8 == 0) {
          return 0;
        }
      }
      param_2 = FUN_004b2b80(param_1,lVar8);
      if (param_2 == 0) {
        return 0;
      }
      iVar3 = *(int *)(lVar5 + 0x48);
    }
LAB_0049f730:
    if (iVar3 != 0x3f) {
      return param_2;
    }
    iVar3 = FUN_0050b560(*(undefined4 *)(lVar5 + 0x44),0x40202);
    if (iVar3 == 0) {
      return param_2;
    }
    lVar5 = FUN_004c8ea0(lVar5,0);
    iVar3 = FUN_0050b560(*(undefined4 *)(lVar5 + 0x44),0x40002);
    if (iVar3 == 0) {
      return param_2;
    }
    lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x38,0x10002,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar5 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xb3,0x10002,lVar5,lVar6);
    if (lVar5 == 0) {
      return 0;
    }
    lVar5 = FUN_004b2b80(param_1,lVar5);
    if (lVar5 == 0) {
      return 0;
    }
    lVar5 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x3f,0x10202,lVar5);
  }
  if (lVar5 == 0) {
    return 0;
  }
  lVar5 = FUN_004b2b80(param_1,lVar5);
  return lVar5;
}

