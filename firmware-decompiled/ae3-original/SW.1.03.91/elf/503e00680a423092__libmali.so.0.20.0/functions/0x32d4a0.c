// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032d4a0
// address: 0x32d4a0
// body: available
// range: 0x32d4a0-0x32d897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0032d4a0(undefined8 *param_1,long param_2,char param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 uVar14;
  
  uVar4 = 0;
  uVar9 = *(uint *)(param_2 + 0x10);
  uVar6 = *(uint *)(param_1 + 0x51fa);
  do {
    uVar5 = uVar4;
    if (uVar4 < 3) {
      if (uVar4 != 0) {
        uVar8 = 0;
        if (2 < (int)uVar4) {
          uVar5 = 2;
        }
        goto joined_r0x0032d5d8;
      }
LAB_0032d5e4:
      uVar5 = 0xff0000;
    }
    else {
      uVar8 = uVar4 - 2;
      if (2 < (int)uVar4) {
        uVar5 = 2;
      }
joined_r0x0032d5d8:
      if (uVar5 == 1) {
        uVar5 = 0x1000000;
      }
      else {
        if (uVar5 != 2) goto LAB_0032d5e4;
        uVar5 = 0xf << (ulong)((uVar8 & 7) << 2);
      }
    }
    if (((uVar5 & uVar9) != 0) && (uVar6 != 0)) {
      lVar10 = 0;
      uVar5 = 0;
      do {
        if (*(uint *)(param_1 + 0x51fa) <= uVar5) {
          *(undefined1 *)((ulong)uVar4 << 5) = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x32d5c4);
          (*pcVar1)();
        }
        uVar5 = uVar5 + 1;
        *(undefined1 *)(param_1[0x51fb] + (ulong)uVar4 * 0x20 + lVar10) = 0;
        lVar10 = lVar10 + 0xe0;
      } while (uVar5 != uVar6);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 6);
  if ((*(int *)((long)param_1 + 0xdc) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    uVar12 = 3;
    if (param_3 == '\0') {
      return 3;
    }
  }
  else {
    if (param_3 == '\0') goto LAB_0032d56c;
    uVar12 = 0;
  }
  uVar4 = *(uint *)(param_1 + 0xb);
  piVar7 = (int *)(param_1 + 7);
  if (uVar4 != 0) {
    do {
      if (uVar4 < 0x20) {
        bVar2 = *piVar7 == (1 << (ulong)(uVar4 & 0x1f)) + -1;
LAB_0032d6e0:
        if (bVar2) {
          uVar13 = (ulong)*(uint *)(param_1 + 0x1356) + 0x1f >> 5;
          if (uVar13 == 0) goto LAB_0032d71c;
          iVar11 = *(int *)(param_1 + 0x1352);
          uVar4 = 0;
          goto joined_r0x0032d700;
        }
        break;
      }
      bVar2 = *piVar7 == -1;
      uVar4 = uVar4 - 0x20;
      if (uVar4 == 0) goto LAB_0032d6e0;
      piVar7 = piVar7 + 1;
    } while (bVar2);
  }
LAB_0032d620:
  uVar14 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(uint *)(param_2 + 0x14);
  bVar2 = false;
  if (*(char *)((long)param_1 + 0x2da33) == '\0') goto LAB_0032d634;
LAB_0032d758:
  if ((uVar4 & (*(uint *)(param_1 + 0x87) ^ 0xffffffff)) == 0) goto LAB_0032d764;
  FUN_003352a0(param_1 + 0x19,1);
  iVar11 = (int)uVar12;
joined_r0x0032d764:
  if (iVar11 != 0) {
    return uVar12;
  }
LAB_0032d56c:
  uVar4 = FUN_0032d360(param_1,param_2);
  if ((uVar4 == 0) && (uVar4 = FUN_003250a0(param_1,param_2), uVar4 == 0)) {
    uVar12 = 0;
    *(undefined4 *)(param_1 + 6) = 1;
  }
  else {
    uVar12 = (ulong)uVar4;
    FUN_0033ea60(*param_1,0,param_1[3]);
  }
  return uVar12;
joined_r0x0032d700:
  if (iVar11 != 0) goto LAB_0032d620;
  uVar4 = uVar4 + 1;
  if (uVar13 <= uVar4) goto LAB_0032d71c;
  iVar11 = *(int *)((long)param_1 + (ulong)uVar4 * 4 + 0x9a90);
  goto joined_r0x0032d700;
LAB_0032d71c:
  uVar14 = *(undefined4 *)(param_2 + 0x10);
  bVar2 = true;
  uVar4 = *(uint *)(param_2 + 0x14);
LAB_0032d634:
  *(undefined1 *)((long)param_1 + 0x2da33) = 1;
  if ((int)uVar12 != 0) {
LAB_0032d85c:
    if (bVar2) {
      return uVar12;
    }
    goto LAB_0032d758;
  }
  uVar9 = *(uint *)(param_1 + 0x1b);
  if (uVar9 == 0) {
    bVar3 = true;
  }
  else {
    uVar13 = 0;
    do {
      bVar3 = (int)uVar12 == 0;
      uVar6 = *(uint *)(param_1 + uVar13 * 0xc + 0x27);
      if ((bVar3) && (uVar6 != 0)) {
        uVar9 = uVar6;
        while( true ) {
          if (uVar9 <= (uint)uVar12) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0x32d6c8);
            (*pcVar1)();
          }
          lVar10 = uVar12 * 0x30;
          uVar9 = (uint)uVar12 + 1;
          uVar12 = (ulong)uVar9;
          uVar5 = FUN_00344ba0(*(undefined8 *)(param_1[uVar13 * 0xc + 0x28] + lVar10 + 0x18),param_1
                              );
          bVar3 = uVar5 == 0;
          if ((!bVar3) || (uVar6 <= uVar9)) break;
          uVar9 = *(uint *)(param_1 + uVar13 * 0xc + 0x27);
        }
        uVar9 = *(uint *)(param_1 + 0x1b);
        uVar12 = (ulong)uVar5;
      }
      uVar6 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar6;
    } while (uVar6 < uVar9);
  }
  uVar9 = *(uint *)(param_1 + 0x57);
  if ((bVar3) && (uVar9 != 0)) {
    uVar12 = 0;
    uVar6 = uVar9;
    while( true ) {
      if (uVar6 <= (uint)uVar12) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x32d7f8);
        (*pcVar1)();
      }
      lVar10 = uVar12 * 0x30;
      uVar6 = (uint)uVar12 + 1;
      uVar12 = (ulong)uVar6;
      uVar5 = FUN_00344ba0(*(undefined8 *)(param_1[0x58] + lVar10 + 0x18),param_1);
      if ((uVar5 != 0) || (uVar9 <= uVar6)) break;
      uVar6 = *(uint *)(param_1 + 0x57);
    }
    uVar12 = (ulong)uVar5;
  }
  uVar9 = *(uint *)(param_1 + 99);
  if (uVar9 != 0) {
    if ((int)uVar12 != 0) goto LAB_0032d85c;
    lVar10 = 0;
    uVar6 = 0;
    uVar5 = uVar9;
    while( true ) {
      if (uVar5 <= uVar6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x32d858);
        (*pcVar1)();
      }
      uVar6 = uVar6 + 1;
      uVar5 = FUN_00344ba0(*(undefined8 *)(param_1[100] + lVar10 + 0x18),param_1);
      if (uVar6 == uVar9) break;
      lVar10 = lVar10 + 0x30;
      if (uVar5 != 0) {
        uVar12 = (ulong)uVar5;
        goto LAB_0032d85c;
      }
      uVar5 = *(uint *)(param_1 + 99);
    }
    uVar12 = (ulong)uVar5;
  }
  if ((int)uVar12 != 0) goto LAB_0032d85c;
  uVar12 = FUN_00326f20(param_1,uVar14,uVar4);
  uVar12 = uVar12 & 0xffffffff;
  if (!bVar2) goto LAB_0032d758;
LAB_0032d764:
  iVar11 = (int)uVar12;
  goto joined_r0x0032d764;
}

