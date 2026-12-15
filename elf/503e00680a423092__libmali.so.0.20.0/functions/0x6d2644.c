// 功能：功能未能确认；可见将 3 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_006d2644
// address: 0x6d2644
// body: available
// range: 0x6d2644-0x6d2b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d2644(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  puVar11 = (ushort *)*param_1;
  uVar2 = *(uint *)((long)param_1 + 0xc);
  uVar6 = *(ushort *)(param_1 + 1);
  iVar10 = *(int *)(param_1 + 2);
  bVar4 = *(byte *)(*(long *)(puVar11 + 0x14) + (ulong)uVar6 * 8 + 3);
  iVar7 = iVar10;
LAB_006d26ac:
  do {
    if (bVar4 < 100) {
LAB_006d27d0:
      uVar1 = uVar6 + 1;
      *(ushort *)(param_1 + 1) = uVar1;
      if (iVar7 - 3U < 6) {
        iVar5 = iVar7 + 6;
      }
      else {
        if (iVar7 - 9U < 6) {
          if (iVar7 == 0xe) {
            iVar5 = 0xf;
            goto joined_r0x006d2888;
          }
          iVar5 = iVar7 + -5;
          uVar8 = iVar7 - 8;
        }
        else {
          iVar5 = iVar7 + 1;
          uVar8 = iVar7 - 2;
        }
        iVar7 = iVar5 + 6;
        if (uVar8 < 6) goto LAB_006d26c4;
      }
joined_r0x006d2888:
      iVar7 = iVar5 + 1;
      if (iVar5 - 9U < 6) {
        if (iVar5 == 0xe) {
LAB_006d28c0:
          iVar7 = 0xf;
          uVar1 = uVar6 + 1;
        }
        else {
          iVar7 = iVar5 + -5;
        }
      }
    }
    else if (bVar4 < 0x66) {
      uVar1 = uVar6 + 1;
      *(ushort *)(param_1 + 1) = uVar1;
      if (iVar7 - 3U < 6) {
        iVar7 = iVar7 + 6;
      }
      else if (iVar7 - 9U < 6) {
        if (iVar7 == 0xe) goto LAB_006d28c0;
        iVar7 = iVar7 + -5;
      }
      else {
        iVar7 = iVar7 + 1;
      }
    }
    else {
      uVar1 = uVar6;
      if (bVar4 != 0x66) goto LAB_006d27d0;
    }
LAB_006d26c4:
    uVar6 = uVar1;
    if ((puVar11[1] <= uVar6) ||
       (bVar4 = *(byte *)(*(long *)(puVar11 + 0x14) + (ulong)uVar6 * 8 + 3), bVar4 == 0x66)) {
      if ((uVar2 - 3 < 2) || (uVar2 < 2)) goto LAB_006d2898;
      if (iVar10 - 1U < 2) {
        iVar7 = 3;
        *(undefined4 *)(param_1 + 2) = 3;
      }
      else {
        if ((0xb < iVar10 - 3U) || (uVar2 == 2)) goto LAB_006d2898;
        iVar7 = 0xf;
        *(undefined4 *)(param_1 + 2) = 0xf;
      }
      if ((puVar11[1] == 0) || (bVar4 = (byte)puVar11[2], (ushort)bVar4 == puVar11[1]))
      goto LAB_006d2898;
      uVar8 = iVar7 - 3;
      if (5 < uVar8) {
        if (iVar7 != 0xf) {
          *(ushort *)(param_1 + 1) = (ushort)bVar4;
          *(int *)(param_1 + 2) = iVar7;
          if (0x671 < *puVar11 - 0x141) goto LAB_006d2958;
          iVar10 = 1;
          uVar9 = iVar7 - 9;
LAB_006d28e8:
          uVar9 = iVar10 + (uint)bVar4 + uVar9 * 2;
          *(short *)(param_1 + 1) = (short)uVar9;
          if ((int)(uVar9 & 0xffff) < (int)(puVar11[1] - 1)) {
            return;
          }
          if ((uVar8 == 0xc) || (uVar2 == 2)) goto LAB_006d2890;
          *(undefined4 *)(param_1 + 2) = 0xf;
        }
        uVar6 = puVar11[1];
        *(ushort *)(param_1 + 1) = uVar6 - 1;
        if (*puVar11 - 0x141 < 0x672) goto LAB_006d2944;
        cVar3 = *(char *)(*(long *)(puVar11 + 0x14) + (ulong)(ushort)(uVar6 - 1) * 8 + 3);
        goto joined_r0x006d2a34;
      }
      *(ushort *)(param_1 + 1) = (ushort)bVar4;
      *(int *)(param_1 + 2) = iVar7;
      iVar10 = 0;
      uVar9 = uVar8;
      if (*puVar11 - 0x141 < 0x672) goto LAB_006d28e8;
LAB_006d2958:
      local_c = 3;
      local_10 = 6;
      while( true ) {
        if (iVar7 == local_c) {
          return;
        }
        cVar3 = FUN_006d1fe4(param_1,&local_10);
        if (cVar3 != '\0') break;
        iVar7 = *(int *)(param_1 + 2);
      }
      uVar2 = *(uint *)((long)param_1 + 0xc);
      if ((uVar2 - 3 < 2) || (uVar2 < 2)) goto LAB_006d2898;
      if (*(int *)(param_1 + 2) - 1U < 2) {
        iVar7 = 3;
        *(undefined4 *)(param_1 + 2) = 3;
      }
      else {
        if ((0xb < *(int *)(param_1 + 2) - 3U) || (uVar2 == 2)) goto LAB_006d2898;
        iVar7 = 0xf;
        *(undefined4 *)(param_1 + 2) = 0xf;
      }
      puVar11 = (ushort *)*param_1;
      if ((puVar11[1] == 0) || (bVar4 = (byte)puVar11[2], (ushort)bVar4 == puVar11[1]))
      goto LAB_006d2898;
      uVar8 = iVar7 - 3;
      if (uVar8 < 6) {
        *(ushort *)(param_1 + 1) = (ushort)bVar4;
        *(int *)(param_1 + 2) = iVar7;
        iVar10 = 0;
        uVar9 = uVar8;
        if (0x671 < *puVar11 - 0x141) {
LAB_006d2ad4:
          local_4 = 3;
          local_8 = 6;
          while( true ) {
            if (iVar7 == local_4) {
              return;
            }
            cVar3 = FUN_006d1fe4(param_1,&local_8);
            if (cVar3 != '\0') break;
            iVar7 = *(int *)(param_1 + 2);
          }
          uVar2 = *(uint *)((long)param_1 + 0xc);
          if ((1 < uVar2 - 3) && (1 < uVar2)) {
            if (*(int *)(param_1 + 2) - 1U < 2) {
              *(undefined4 *)(param_1 + 2) = 3;
              goto LAB_006d2b4c;
            }
            if ((*(int *)(param_1 + 2) - 3U < 0xc) && (uVar2 != 2)) {
              *(undefined4 *)(param_1 + 2) = 0xf;
              goto LAB_006d2b4c;
            }
          }
          *(undefined4 *)(param_1 + 2) = 0x10;
LAB_006d2b4c:
          FUN_005d06a8(param_1);
          return;
        }
LAB_006d2a74:
        uVar9 = iVar10 + (uint)bVar4 + uVar9 * 2;
        *(short *)(param_1 + 1) = (short)uVar9;
        if ((int)(uVar9 & 0xffff) < (int)(puVar11[1] - 1)) {
          return;
        }
        if ((uVar8 == 0xc) || (uVar2 == 2)) {
LAB_006d2890:
          *(undefined4 *)(param_1 + 2) = 0x10;
          goto LAB_006d2898;
        }
        *(undefined4 *)(param_1 + 2) = 0xf;
      }
      else if (iVar7 != 0xf) {
        *(ushort *)(param_1 + 1) = (ushort)bVar4;
        *(int *)(param_1 + 2) = iVar7;
        if (0x671 < *puVar11 - 0x141) goto LAB_006d2ad4;
        iVar10 = 1;
        uVar9 = iVar7 - 9;
        goto LAB_006d2a74;
      }
      uVar6 = puVar11[1];
      *(ushort *)(param_1 + 1) = uVar6 - 1;
      if (0x671 < *puVar11 - 0x141) {
        cVar3 = *(char *)(*(long *)(puVar11 + 0x14) + (ulong)(ushort)(uVar6 - 1) * 8 + 3);
joined_r0x006d2a34:
        if (cVar3 != 'f') {
LAB_006d2898:
          *(undefined4 *)((long)param_1 + 0xc) = 7;
          *(undefined4 *)(param_1 + 2) = 0x10;
          return;
        }
      }
LAB_006d2944:
      *(undefined4 *)(param_1 + 2) = 0xf;
      return;
    }
    if (((iVar7 - 3U < 6) && (uVar2 == 6 || uVar2 - 1 < 2)) ||
       ((iVar7 - 1U < 2 && (uVar2 == 6 || (uVar2 & 0xfffffffd) == 0)))) goto LAB_006d2714;
    if (iVar7 - 9U < 6) {
      if (uVar2 - 4 < 3) goto LAB_006d2714;
      goto LAB_006d26ac;
    }
    if ((iVar7 == 0xf) && (uVar2 - 5 < 2 || uVar2 == 3)) {
LAB_006d2714:
      *(int *)(param_1 + 2) = iVar7;
      return;
    }
  } while( true );
}

