// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00394ce0
// address: 0x394ce0
// body: available
// range: 0x394ce0-0x39523f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00394ce0(ulong *param_1,byte *param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  byte *pbVar7;
  ushort *puVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  byte bVar15;
  uint uVar16;
  byte local_1f [3];
  undefined4 local_1c;
  byte local_17;
  char local_16;
  char local_15;
  undefined4 local_14;
  char local_f;
  char local_e;
  char local_d;
  undefined4 local_c;
  char local_7;
  char local_6;
  char local_5;
  undefined4 local_4;
  
  uVar2 = (uint)*param_1 & 0x3fffff;
  uVar13 = (ulong)(uVar2 >> 0xc) & 0xff;
  uVar16 = (uint)uVar13;
  if (((uVar2 >> 0x14 & 1) == 0) || (uVar16 < 0x14)) {
LAB_00394d04:
    if (0xf2 < uVar16) {
      puVar8 = &DAT_011a3c30;
      goto LAB_00394d88;
    }
    lVar14 = uVar13 * 0x24;
    puVar8 = (ushort *)(&DAT_011a1928 + lVar14);
    bVar10 = (&DAT_011a192b)[lVar14];
  }
  else {
    if (uVar16 < 0x18) {
      puVar8 = (ushort *)(&DAT_011a4320 + (ulong)(uVar16 - 0x14) * 0x24);
    }
    else {
      if (1 < uVar16 - 0x3e) goto LAB_00394d04;
      puVar8 = (ushort *)(&DAT_011a4840 + (ulong)(uVar16 - 0x3e) * 0x24);
    }
LAB_00394d88:
    bVar10 = *(byte *)((long)puVar8 + 3);
  }
  uVar2 = (uint)bVar10;
  if (bVar10 == 0) goto LAB_00394d28;
  local_1c = *(undefined4 *)(puVar8 + 6);
  local_1f[1] = *(char *)((long)puVar8 + 5) + (char)puVar8[2];
  local_1f[2] = *(char *)((long)puVar8 + 5);
  local_1f[0] = 0;
  if (uVar2 == 1) goto LAB_00394d28;
  uVar5 = uVar16 - 5;
  local_14 = local_1c;
  switch(uVar5) {
  case 0:
  case 1:
  case 0x13:
  case 0x14:
  case 0x51:
  case 0x52:
  case 0x59:
    local_14 = 0;
    break;
  case 0x48:
  case 0x4a:
  case 0x4b:
  case 0x50:
  case 0x58:
  case 0x5b:
  case 0x5c:
    local_14 = 2;
    break;
  case 0x49:
  case 0x5a:
    local_14 = 3;
    break;
  case 0x53:
    local_14 = 6;
  }
  local_15 = *(char *)((long)puVar8 + 7);
  local_16 = *(char *)((long)puVar8 + 7) + (char)puVar8[3];
  local_17 = local_1f[1];
  local_f = local_1f[1] + local_16;
  if (uVar2 == 2) goto LAB_00394d28;
  local_c = local_1c;
  if (uVar16 < 0x1a) {
    if (uVar16 < 0x18) {
joined_r0x00394fbc:
      if (1 < uVar5) goto LAB_00394fc0;
    }
    local_c = 0;
  }
  else if (uVar16 == 0x50) {
    local_c = 6;
  }
  else {
    if (0x50 < uVar16) {
      uVar5 = uVar16 - 0x60;
      goto joined_r0x00394fbc;
    }
    if (uVar16 == 0x4f) {
      local_c = 0;
    }
  }
LAB_00394fc0:
  local_e = *(char *)((long)puVar8 + 9) + (char)puVar8[4];
  local_d = *(char *)((long)puVar8 + 9);
  if (uVar2 == 3) goto LAB_00394d28;
  if (uVar16 < 0xe4) {
    if (uVar16 < 0xe2) {
      if (uVar16 == 0x1a) goto LAB_00395030;
    }
    else {
      local_1c = 0;
    }
  }
  else if (uVar16 - 0xf1 < 2) {
LAB_00395030:
    local_1c = 3;
  }
  local_4 = local_1c;
  local_5 = *(char *)((long)puVar8 + 0xb);
  local_7 = local_e + local_f;
  local_6 = *(char *)((long)puVar8 + 0xb) + (char)puVar8[5];
LAB_00394d28:
  if (((*puVar8 & 0x204) == 0) && (((uint)(*param_1 >> 0x17) & 0xf) != 0xc)) {
    uVar4 = puVar8[0xb];
    if ((*puVar8 >> 7 & 1) == 0) {
      if (uVar4 < 0x20) {
        if (uVar4 == 0) {
          bVar15 = 0xff;
          bVar10 = 0xff;
        }
        else {
          uVar16 = 0x1f - (int)LZCOUNT((uint)uVar4);
          bVar10 = (byte)uVar16;
          bVar15 = (char)(1 << (ulong)(uVar16 & 0x1f)) - 1;
        }
        param_2[1] = bVar10;
        *param_2 = 1;
        bVar6 = false;
      }
      else {
        bVar15 = 0x1f;
        param_2[1] = 5;
        bVar6 = false;
        *param_2 = (byte)(uVar4 >> 5);
      }
    }
    else {
      if (local_1f[1] == 0) {
        bVar15 = 0xff;
        bVar9 = 0xff;
      }
      else {
        uVar16 = 0x1f - (int)LZCOUNT((uint)local_1f[1]);
        bVar15 = (char)(1 << (ulong)(uVar16 & 0x1f)) - 1;
        bVar9 = (byte)uVar16;
      }
      param_2[1] = bVar9;
      bVar6 = false;
      *param_2 = bVar10;
    }
  }
  else {
    param_2[1] = 0;
    bVar15 = 0;
    *param_2 = 0;
    bVar6 = true;
  }
  uVar4 = *puVar8;
  lVar14 = 0;
  bVar10 = (byte)*param_1;
  iVar11 = 0;
  pbVar7 = param_2 + 4;
  do {
    if (bVar10 == 0x12) {
      uVar16 = *(uint *)(&UNK_011a3b80 + lVar14);
LAB_00394f98:
      if (uVar16 == 4) goto LAB_00394ee4;
      iVar12 = 8;
      if (uVar16 == 5) goto LAB_00394ee8;
LAB_00395074:
      if (uVar2 <= uVar16) goto LAB_00394ee4;
      uVar5 = (uVar2 - 1) - uVar16;
      if ((uVar4 & 2) == 0) {
        uVar5 = uVar16;
      }
      if (bVar6) {
        *pbVar7 = 0;
        lVar1 = (ulong)uVar5 * 8;
        pbVar7[1] = 0;
      }
      else {
        lVar1 = (ulong)uVar5 * 8;
        bVar9 = param_2[1];
        bVar3 = local_1f[lVar1];
        pbVar7[1] = bVar15 & bVar3;
        *pbVar7 = bVar3 >> (ulong)(bVar9 & 0x1f);
      }
      pbVar7[2] = local_1f[lVar1 + 1];
      iVar12 = *(int *)(local_1f + lVar1 + 3);
      pbVar7[3] = local_1f[lVar1 + 2];
      if (iVar12 == 0) goto LAB_00394ee4;
      if ((iVar12 == 7) || (iVar12 == 8)) goto LAB_00394ee8;
    }
    else {
      if (bVar10 < 0x13) {
        if (bVar10 == 8) {
          uVar16 = *(uint *)(&UNK_011a3bf0 + lVar14);
        }
        else if (bVar10 < 9) {
          if (bVar10 == 2) {
            uVar16 = *(uint *)(&UNK_011a3b60 + lVar14);
          }
          else if (bVar10 == 4) {
            uVar16 = *(uint *)(&UNK_011a3be0 + lVar14);
          }
          else {
            if (bVar10 != 0) goto LAB_00394ee4;
            uVar16 = *(uint *)(&UNK_011a3bd0 + lVar14);
          }
        }
        else if (bVar10 == 0xc) {
          uVar16 = *(uint *)(&UNK_011a3c10 + lVar14);
        }
        else if (bVar10 == 0x10) {
          uVar16 = *(uint *)(&UNK_011a3b70 + lVar14);
        }
        else {
          if (bVar10 != 10) goto LAB_00394ee4;
          uVar16 = *(uint *)(&UNK_011a3c00 + lVar14);
        }
        goto LAB_00394f98;
      }
      if (bVar10 == 0x1c) {
        uVar16 = *(uint *)(&UNK_011a3c20 + lVar14);
        goto LAB_00394f98;
      }
      if (bVar10 < 0x1d) {
        if (bVar10 == 0x18) {
          uVar16 = *(uint *)(&UNK_011a3ba0 + lVar14);
        }
        else if (bVar10 == 0x1a) {
          uVar16 = *(uint *)(&UNK_011a3bb0 + lVar14);
        }
        else {
          if (bVar10 != 0x14) goto LAB_00394ee4;
          uVar16 = *(uint *)(&UNK_011a3b90 + lVar14);
        }
        goto LAB_00394f98;
      }
      if (bVar10 == 0xe3) {
        if (iVar11 != 3) {
          uVar16 = 0;
          goto LAB_00395074;
        }
        iVar12 = 8;
        goto LAB_00394ee8;
      }
      if (0xe3 < bVar10) {
        if (bVar10 == 0xe4) {
          uVar16 = 3;
          if (iVar11 != 3) {
            uVar16 = 0;
          }
        }
        else {
          if ((bVar10 != 0xe5) || (iVar11 != 3)) goto LAB_00394ee4;
          uVar16 = 3;
        }
        goto LAB_00395074;
      }
      uVar16 = 0;
      if (bVar10 == 0xe2) goto LAB_00395074;
LAB_00394ee4:
      iVar12 = 7;
LAB_00394ee8:
      *pbVar7 = 0;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
    }
    iVar11 = iVar11 + 1;
    *(int *)(pbVar7 + 4) = iVar12;
    pbVar7 = pbVar7 + 8;
    lVar14 = lVar14 + 4;
    if (iVar11 == 4) {
      return;
    }
  } while( true );
}

