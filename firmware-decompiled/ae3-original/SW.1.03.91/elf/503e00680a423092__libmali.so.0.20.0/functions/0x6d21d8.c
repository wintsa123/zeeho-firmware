// 功能：功能未能确认；可见将 3 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_006d21d8
// address: 0x6d21d8
// body: available
// range: 0x6d21d8-0x6d2643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d21d8(undefined8 *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar8 = 3;
  iVar11 = *(int *)(param_1 + 2);
  do {
    if (iVar11 == iVar8) {
      return;
    }
    puVar7 = (ushort *)*param_1;
    uVar2 = *(ushort *)(param_1 + 1);
    bVar1 = *(byte *)(*(long *)(puVar7 + 0x14) + (ulong)uVar2 * 8 + 3);
    if (bVar1 < 100) {
LAB_006d22ec:
      uVar5 = uVar2 + 1;
      *(ushort *)(param_1 + 1) = uVar2 + 1;
      if (iVar8 - 3U < 6) {
        iVar6 = iVar8 + 6;
      }
      else {
        if (iVar8 - 9U < 6) {
          if (iVar8 == 0xe) {
            iVar6 = 0xf;
            goto joined_r0x006d241c;
          }
          iVar6 = iVar8 + -5;
          uVar9 = iVar8 - 8;
        }
        else {
          iVar6 = iVar8 + 1;
          uVar9 = iVar8 - 2;
        }
        iVar8 = iVar6 + 6;
        if (uVar9 < 6) goto LAB_006d221c;
      }
joined_r0x006d241c:
      iVar8 = iVar6 + 1;
      if (iVar6 - 9U < 6) {
        if (iVar6 == 0xe) {
LAB_006d2454:
          uVar5 = uVar2 + 1;
          iVar8 = 0xf;
        }
        else {
          iVar8 = iVar6 + -5;
        }
      }
    }
    else if (bVar1 < 0x66) {
      uVar5 = uVar2 + 1;
      *(ushort *)(param_1 + 1) = uVar5;
      if (iVar8 - 3U < 6) {
        iVar8 = iVar8 + 6;
      }
      else if (iVar8 - 9U < 6) {
        if (iVar8 == 0xe) goto LAB_006d2454;
        iVar8 = iVar8 + -5;
      }
      else {
        iVar8 = iVar8 + 1;
      }
    }
    else {
      uVar5 = uVar2;
      if (bVar1 != 0x66) goto LAB_006d22ec;
    }
LAB_006d221c:
  } while ((uVar5 < puVar7[1]) &&
          (*(char *)(*(long *)(puVar7 + 0x14) + (ulong)uVar5 * 8 + 3) != 'f'));
  uVar9 = *(uint *)((long)param_1 + 0xc);
  if ((uVar9 - 3 < 2) || (uVar9 < 2)) goto LAB_006d242c;
  if (iVar11 - 1U < 2) {
    iVar8 = 3;
    *(undefined4 *)(param_1 + 2) = 3;
  }
  else {
    if ((0xb < iVar11 - 3U) || (uVar9 == 2)) goto LAB_006d242c;
    iVar8 = 0xf;
    *(undefined4 *)(param_1 + 2) = 0xf;
  }
  if ((puVar7[1] == 0) || (bVar1 = (byte)puVar7[2], puVar7[1] == (ushort)bVar1)) goto LAB_006d242c;
  uVar3 = iVar8 - 3;
  if (5 < uVar3) {
    if (iVar8 != 0xf) {
      *(ushort *)(param_1 + 1) = (ushort)bVar1;
      *(int *)(param_1 + 2) = iVar8;
      if (0x671 < *puVar7 - 0x141) goto LAB_006d2464;
      iVar11 = 1;
      uVar10 = iVar8 - 9;
LAB_006d2348:
      uVar10 = iVar11 + (uint)bVar1 + uVar10 * 2;
      *(short *)(param_1 + 1) = (short)uVar10;
      if ((int)(uVar10 & 0xffff) < (int)(puVar7[1] - 1)) {
        return;
      }
      if ((uVar3 == 0xc) || (uVar9 == 2)) {
        *(undefined4 *)(param_1 + 2) = 0x10;
        goto LAB_006d242c;
      }
      *(undefined4 *)(param_1 + 2) = 0xf;
    }
    uVar2 = puVar7[1];
    *(ushort *)(param_1 + 1) = uVar2 - 1;
    if ((0x671 < *puVar7 - 0x141) &&
       (*(char *)(*(long *)(puVar7 + 0x14) + (ulong)(ushort)(uVar2 - 1) * 8 + 3) != 'f'))
    goto LAB_006d242c;
    goto LAB_006d23a4;
  }
  *(ushort *)(param_1 + 1) = (ushort)bVar1;
  *(int *)(param_1 + 2) = iVar8;
  iVar11 = 0;
  uVar10 = uVar3;
  if (*puVar7 - 0x141 < 0x672) goto LAB_006d2348;
LAB_006d2464:
  local_c = 3;
  local_10 = 6;
  while( true ) {
    if (iVar8 == local_c) {
      return;
    }
    cVar4 = FUN_006d1fe4(param_1,&local_10);
    if (cVar4 != '\0') break;
    iVar8 = *(int *)(param_1 + 2);
  }
  uVar9 = *(uint *)((long)param_1 + 0xc);
  if ((uVar9 - 3 < 2) || (uVar9 < 2)) goto LAB_006d242c;
  if (*(int *)(param_1 + 2) - 1U < 2) {
    iVar8 = 3;
    *(undefined4 *)(param_1 + 2) = 3;
  }
  else {
    if ((0xb < *(int *)(param_1 + 2) - 3U) || (uVar9 == 2)) goto LAB_006d242c;
    iVar8 = 0xf;
    *(undefined4 *)(param_1 + 2) = 0xf;
  }
  puVar7 = (ushort *)*param_1;
  if ((puVar7[1] == 0) || (bVar1 = (byte)puVar7[2], (ushort)bVar1 == puVar7[1])) goto LAB_006d242c;
  uVar9 = iVar8 - 3;
  if (uVar9 < 6) {
    *(ushort *)(param_1 + 1) = (ushort)bVar1;
    iVar11 = 0;
    *(int *)(param_1 + 2) = iVar8;
    if (0x671 < *puVar7 - 0x141) {
LAB_006d25e0:
      local_4 = 3;
      local_8 = 6;
      while( true ) {
        if (local_4 == iVar8) {
          return;
        }
        cVar4 = FUN_006d1fe4(param_1,&local_8);
        if (cVar4 != '\0') break;
        iVar8 = *(int *)(param_1 + 2);
      }
      FUN_005bcd74((long)param_1 + 0xc);
      FUN_005d06a8(param_1,*(undefined4 *)(param_1 + 2));
      return;
    }
LAB_006d2584:
    uVar9 = iVar11 + (uint)bVar1 + uVar9 * 2;
    *(short *)(param_1 + 1) = (short)uVar9;
    if ((int)(uVar9 & 0xffff) < (int)(puVar7[1] - 1)) {
      return;
    }
    FUN_005bcd74((long)param_1 + 0xc);
    if (*(int *)(param_1 + 2) != 0xf) goto LAB_006d242c;
    puVar7 = (ushort *)*param_1;
  }
  else if (iVar8 != 0xf) {
    *(ushort *)(param_1 + 1) = (ushort)bVar1;
    *(int *)(param_1 + 2) = iVar8;
    if (0x671 < *puVar7 - 0x141) goto LAB_006d25e0;
    uVar9 = iVar8 - 9;
    iVar11 = 1;
    goto LAB_006d2584;
  }
  uVar2 = puVar7[1];
  *(ushort *)(param_1 + 1) = uVar2 - 1;
  if ((*puVar7 - 0x141 < 0x672) ||
     (*(char *)(*(long *)(puVar7 + 0x14) + (ulong)(ushort)(uVar2 - 1) * 8 + 3) == 'f')) {
LAB_006d23a4:
    *(undefined4 *)(param_1 + 2) = 0xf;
    return;
  }
LAB_006d242c:
  *(undefined4 *)((long)param_1 + 0xc) = 7;
  *(undefined4 *)(param_1 + 2) = 0x10;
  return;
}

