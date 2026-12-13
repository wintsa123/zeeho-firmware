// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_004a5340
// address: 0x4a5340
// body: available
// range: 0x4a5340-0x4a57b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a5340(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  
  lVar9 = FUN_004c8ea0(param_2,0);
  if (lVar9 == 0) {
    return 0;
  }
  lVar10 = FUN_004c8ea0(param_2,1);
  if (lVar10 == 0) {
    return 0;
  }
  if (*(int *)(lVar10 + 0x48) == 0x43) {
    bVar3 = false;
    lVar13 = lVar10;
LAB_004a53d8:
    cVar4 = FUN_004ca0a0(param_1,lVar13);
    if (cVar4 == '\0') goto joined_r0x004a55d8;
    if (*(int *)(lVar9 + 0x48) == 0xf) {
      lVar10 = FUN_004c8ea0(lVar9,0);
      if (lVar10 == 0) {
        return 0;
      }
      lVar9 = FUN_004c8ea0(lVar9,1);
      if (lVar9 == 0) {
        return 0;
      }
      if ((*(int *)(lVar10 + 0x48) == 0x43) && (cVar4 = FUN_004ca0a0(param_1,lVar10), cVar4 != '\0')
         ) goto LAB_004a5414;
      goto joined_r0x004a55d8;
    }
    if (*(int *)(lVar9 + 0x48) != 8) goto joined_r0x004a55d8;
    lVar9 = FUN_004c8ea0(lVar9,0);
    if (lVar9 == 0) {
      return 0;
    }
LAB_004a5414:
    if ((*(uint *)(param_2 + 0x98) < 0x10) &&
       (iVar5 = *(int *)(&DAT_011be610 + (ulong)*(uint *)(param_2 + 0x98) * 4), iVar5 != 0x10)) {
      if (bVar3) {
        param_2 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),
                               *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x44),iVar5
                               ,lVar13,lVar9);
      }
      else {
        param_2 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),
                               *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x44),iVar5
                               ,lVar9,lVar13);
      }
      goto joined_r0x004a55d8;
    }
  }
  else {
    if (*(int *)(lVar9 + 0x48) == 0x43) {
      bVar3 = true;
      lVar13 = lVar9;
      lVar9 = lVar10;
      goto LAB_004a53d8;
    }
joined_r0x004a55d8:
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar5 = *(int *)(param_2 + 0x48);
  if (iVar5 != 0x1f) goto LAB_004a53b0;
  lVar10 = FUN_004c8ea0(param_2,0);
  lVar9 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar10 + 0x48) == 0x43) {
    bVar3 = false;
    lVar13 = lVar10;
LAB_004a55e8:
    cVar4 = FUN_004ca0a0(param_1,lVar13);
    if (cVar4 != '\0') {
      if (*(int *)(lVar9 + 0x48) == 0x2f) {
LAB_004a5638:
        lVar10 = FUN_004c8ea0(lVar9,0);
        uVar1 = *(undefined4 *)(param_2 + 0x44);
        uVar2 = *(undefined4 *)(lVar10 + 0x44);
        if (*(int *)(lVar9 + 0x48) == 0x2b) {
          iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar9 + 0x44));
          iVar8 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
          if (iVar5 != iVar8) goto LAB_004a5610;
        }
        iVar5 = *(int *)(param_2 + 0x98);
        if (iVar5 == 0) {
          lVar10 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x70,
                                *(undefined4 *)(lVar10 + 0x44),lVar10,lVar10);
          if (lVar10 == 0) {
            return 0;
          }
LAB_004a5694:
          uVar6 = FUN_0050b460(uVar1);
          uVar7 = FUN_0050b460(uVar2);
          if (uVar7 < uVar6) {
            param_2 = FUN_004d1660(param_1,*(undefined8 *)(lVar10 + 0x50),0x2d,uVar1,lVar10);
          }
          else {
            uVar6 = FUN_0050b460(uVar1);
            uVar7 = FUN_0050b460(uVar2);
            param_2 = lVar10;
            if (uVar7 <= uVar6) goto LAB_004a5568;
            param_2 = FUN_004d1660(param_1,*(undefined8 *)(lVar10 + 0x50),0x30,uVar1,lVar10);
          }
          if (param_2 == 0) {
            return 0;
          }
          iVar5 = *(int *)(param_2 + 0x48);
          goto LAB_004a53b0;
        }
        if (*(int *)(lVar9 + 0x48) == 0x2f) {
          if (iVar5 == 1) goto LAB_004a5694;
          if (iVar5 == 3) {
            if (bVar3) goto LAB_004a5694;
          }
          else if (!bVar3) {
LAB_004a568c:
            if (iVar5 == 5) goto LAB_004a5694;
          }
        }
        else if (*(int *)(lVar9 + 0x48) == 0x2b) {
          if (iVar5 == 1) goto LAB_004a5694;
          if (iVar5 == 3) {
            if (!bVar3) goto LAB_004a5694;
          }
          else if (bVar3) goto LAB_004a568c;
        }
      }
      else if (*(int *)(lVar9 + 0x48) == 0x2b) {
        lVar10 = FUN_004c8ea0(lVar9,0);
        iVar5 = FUN_0050b480(*(undefined4 *)(lVar10 + 0x44));
        if (iVar5 == 1) goto LAB_004a5638;
      }
    }
LAB_004a5610:
    iVar5 = *(int *)(param_2 + 0x48);
  }
  else {
    if (*(int *)(lVar9 + 0x48) == 0x43) {
      bVar3 = true;
      lVar13 = lVar9;
      lVar9 = lVar10;
      goto LAB_004a55e8;
    }
LAB_004a5568:
    iVar5 = *(int *)(param_2 + 0x48);
  }
LAB_004a53b0:
  if (iVar5 == 0x1a) {
    lVar9 = FUN_004c8ea0(param_2,0);
    lVar10 = FUN_004c8ea0(param_2,1);
    uVar6 = *(uint *)(param_2 + 0x98);
    if (((((uVar6 & 0xfffffffd) == 0xd) && (*(int *)(lVar10 + 0x48) == 0x43)) &&
        (*(int *)(lVar9 + 0x48) == 1)) &&
       ((cVar4 = FUN_004cf360(0), cVar4 != '\0' &&
        (lVar10 = FUN_004c8ea0(lVar9,1), *(int *)(lVar10 + 0x48) == 8)))) {
      uVar11 = FUN_004c8ea0(lVar9,0);
      uVar12 = FUN_004c8ea0(lVar10,0);
      param_2 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),0x1a,
                             *(undefined4 *)(param_2 + 0x44),uVar6,uVar11,uVar12);
      if (param_2 == 0) {
        return 0;
      }
    }
  }
  return param_2;
}

