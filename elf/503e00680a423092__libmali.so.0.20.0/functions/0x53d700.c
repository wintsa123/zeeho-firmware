// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_0053d700
// address: 0x53d700
// body: available
// range: 0x53d700-0x53e57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0053d700(undefined8 param_1,byte *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  uint uVar26;
  int local_7c;
  ulong *local_68;
  uint local_60 [2];
  code *local_58;
  undefined8 local_50;
  char local_34 [43];
  char local_9 [9];
  
  lVar15 = param_3[1];
  local_7c = *(int *)((long)param_3 + 0x1c);
  local_68 = (ulong *)*param_3;
  iVar23 = *(int *)(param_3 + 3);
  local_60[0] = 0;
  local_58 = FUN_0053ce40;
  local_50 = param_1;
LAB_0053d768:
  while( true ) {
    bVar2 = *param_2;
    while( true ) {
      if (bVar2 == 0) {
        return (ulong)local_60[0];
      }
      pbVar21 = param_2 + 1;
      if (bVar2 == 0x25) break;
      uVar8 = (*local_58)(bVar2,local_50);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      local_60[0] = local_60[0] + 1;
      bVar2 = *pbVar21;
      param_2 = pbVar21;
    }
    if (param_2[1] != 0x25) break;
    uVar8 = (*local_58)(0x25,local_50);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    param_2 = param_2 + 2;
    local_60[0] = local_60[0] + 1;
  }
  uVar26 = 0;
  do {
    bVar2 = *pbVar21;
    uVar6 = (uint)bVar2;
    switch(bVar2) {
    case 0x20:
      uVar26 = uVar26 | 8;
      pbVar21 = pbVar21 + 1;
      break;
    default:
      goto switchD_0053d944_caseD_21;
    case 0x23:
      uVar26 = uVar26 | 1;
      pbVar21 = pbVar21 + 1;
      break;
    case 0x2b:
      uVar26 = uVar26 | 0x10;
      pbVar21 = pbVar21 + 1;
      break;
    case 0x2d:
      uVar26 = uVar26 | 4;
      pbVar21 = pbVar21 + 1;
      break;
    case 0x30:
      uVar26 = uVar26 | 2;
      pbVar21 = pbVar21 + 1;
    }
  } while( true );
switchD_0053d944_caseD_21:
  iVar7 = iVar23;
  if (bVar2 == 0x2a) {
    pbVar1 = pbVar21 + 1;
    puVar12 = local_68;
    if (iVar23 < 0) {
      iVar7 = iVar23 + 8;
      if (iVar7 < 1) {
        puVar12 = (ulong *)(lVar15 + iVar23);
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
    }
    else {
      local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
    }
    uVar20 = (uint)*puVar12;
    uVar6 = (uint)pbVar21[1];
  }
  else {
    uVar13 = bVar2 - 0x30;
    uVar20 = 0;
    pbVar1 = pbVar21;
    if ((uVar13 & 0xff) < 10) {
      do {
        pbVar21 = pbVar21 + 1;
        bVar2 = *pbVar21;
        uVar6 = (uint)bVar2;
        uVar20 = uVar13 + uVar20 * 10;
        uVar13 = bVar2 - 0x30;
        pbVar1 = pbVar21;
        if (9 < (uVar13 & 0xff)) goto joined_r0x0053d83c;
      } while ((int)uVar20 < 0xccccccc);
      uVar20 = 0x7fffffff;
      uVar6 = (uint)bVar2;
    }
  }
joined_r0x0053d83c:
  uVar13 = 0xffffffff;
  pbVar21 = pbVar1;
  iVar24 = iVar7;
  if (uVar6 == 0x2e) {
    uVar13 = 0xffffffff;
    uVar6 = (uint)pbVar1[1];
    if (uVar6 == 0x2a) {
      pbVar21 = pbVar1 + 2;
      puVar12 = local_68;
      if (iVar7 < 0) {
        iVar24 = iVar7 + 8;
        if (iVar24 < 1) {
          puVar12 = (ulong *)(lVar15 + iVar7);
        }
        else {
          local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
      uVar13 = (uint)*puVar12;
      uVar6 = (uint)pbVar1[2];
    }
    else {
      bVar5 = uVar6 == 0x2d;
      if (bVar5) {
        uVar6 = (uint)pbVar1[2];
        pbVar21 = pbVar1 + 2;
      }
      else {
        pbVar21 = pbVar1 + 1;
        uVar13 = 0;
      }
      uVar14 = uVar6 - 0x30;
      if ((uVar14 & 0xff) < 10) {
        uVar17 = 0;
        do {
          pbVar21 = pbVar21 + 1;
          uVar6 = (uint)*pbVar21;
          uVar17 = uVar14 + uVar17 * 10;
          uVar14 = uVar6 - 0x30;
        } while ((uVar14 & 0xff) < 10);
        uVar13 = (uint)bVar5 + (uVar17 ^ uVar13);
      }
      else {
        uVar13 = 0;
      }
    }
  }
  switch(uVar6) {
  case 0x68:
    uVar6 = (uint)pbVar21[1];
    param_2 = pbVar21 + 1;
    if (uVar6 == 0x68) {
      uVar6 = (uint)pbVar21[2];
      iVar7 = 1;
      param_2 = pbVar21 + 2;
    }
    else {
      iVar7 = 2;
    }
    break;
  default:
    iVar7 = 0;
    param_2 = pbVar21;
    break;
  case 0x6c:
    uVar6 = (uint)pbVar21[1];
    if (uVar6 == 0x6c) {
      uVar6 = (uint)pbVar21[2];
      iVar7 = 4;
      param_2 = pbVar21 + 2;
    }
    else {
      param_2 = pbVar21 + 1;
      iVar7 = 3;
    }
    break;
  case 0x74:
    uVar6 = (uint)pbVar21[1];
    iVar7 = 6;
    param_2 = pbVar21 + 1;
    break;
  case 0x7a:
    uVar6 = (uint)pbVar21[1];
    iVar7 = 5;
    param_2 = pbVar21 + 1;
  }
  uVar14 = uVar20;
  if ((int)uVar20 < 0) {
    uVar26 = uVar26 | 4;
    uVar14 = 0x7fffffff;
    if (uVar20 != 0x80000000) {
      uVar14 = -uVar20;
    }
  }
  uVar20 = uVar26 & 0xfffffff7;
  if ((uVar26 & 0x10) == 0) {
    uVar20 = uVar26;
  }
  param_2 = param_2 + 1;
  uVar26 = uVar20 & 0xfffffffd;
  if ((uVar20 & 4) == 0) {
    uVar26 = uVar20;
  }
  iVar23 = iVar24;
  switch(uVar6 - 0x58) {
  case 0:
  case 0x17:
  case 0x1d:
  case 0x20:
    switch(iVar7) {
    case 0:
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          uVar8 = (ulong)*(uint *)(lVar15 + iVar24);
        }
        else {
          uVar8 = (ulong)(uint)*local_68;
          local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar8 = (ulong)(uint)*local_68;
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 1:
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          uVar8 = (ulong)*(byte *)(lVar15 + iVar24);
        }
        else {
          uVar8 = (ulong)(byte)*local_68;
          local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar8 = (ulong)(byte)*local_68;
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 2:
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          uVar8 = (ulong)*(ushort *)(lVar15 + iVar24);
        }
        else {
          uVar8 = (ulong)(ushort)*local_68;
          local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar8 = (ulong)(ushort)*local_68;
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 3:
    case 4:
    case 5:
      puVar12 = local_68;
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          puVar12 = (ulong *)(lVar15 + iVar24);
        }
        else {
          local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
      }
      uVar8 = *puVar12;
      break;
    default:
      goto switchD_0053d8f0_caseD_1;
    }
    switch(uVar6 - 0x58) {
    case 0:
      if ((int)uVar13 < 0) {
        uVar13 = 1;
        if ((uVar26 & 1) != 0) goto LAB_0053dff0;
LAB_0053e278:
        uVar16 = 0;
        pcVar22 = "";
      }
      else {
        uVar6 = uVar26 & 0xfffffffd;
        uVar20 = uVar26 & 1;
        uVar26 = uVar6;
        if (uVar20 == 0) goto LAB_0053e278;
LAB_0053dff0:
        uVar16 = 2;
        pcVar22 = "0X";
      }
      if (uVar8 == 0) goto LAB_0053e380;
      pcVar19 = local_9 + 1;
      do {
        uVar9 = uVar8 & 0xf;
        uVar8 = uVar8 >> 4;
        pcVar19 = pcVar19 + -1;
        *pcVar19 = "0123456789ABCDEF"[uVar9];
      } while (uVar8 != 0);
LAB_0053df0c:
      pcVar18 = local_9 + (1 - (long)pcVar19);
      break;
    default:
      goto switchD_0053d8f0_caseD_1;
    case 0x17:
      if ((int)uVar13 < 0) {
        if ((uVar26 & 1) != 0) {
          uVar13 = 0;
          goto LAB_0053dfa4;
        }
        uVar16 = 0;
        pcVar22 = "";
        uVar13 = 1;
      }
      else {
        uVar6 = uVar26 & 0xfffffffd;
        if ((uVar26 & 1) == 0) {
          uVar16 = 0;
          pcVar22 = "";
          uVar26 = uVar6;
        }
        else {
          uVar26 = uVar6;
          if (uVar13 != 0) {
            uVar13 = uVar13 - 1;
          }
LAB_0053dfa4:
          uVar16 = 1;
          pcVar22 = "0";
        }
      }
      if (uVar8 == 0) {
        pcVar18 = (char *)0x0;
        pcVar19 = local_9 + 1;
      }
      else {
        pcVar19 = local_9 + 1;
        do {
          uVar9 = uVar8 & 7;
          uVar8 = uVar8 >> 3;
          pcVar19 = pcVar19 + -1;
          *pcVar19 = "01234567"[uVar9];
        } while (uVar8 != 0);
        pcVar18 = local_9 + (1 - (long)pcVar19);
      }
      break;
    case 0x1d:
      if ((int)uVar13 < 0) {
        uVar13 = 1;
      }
      else {
        uVar26 = uVar26 & 0xfffffffd;
      }
      local_34[1] = 0;
      if (uVar8 == 0) {
        pcVar19 = (char *)0x0;
        pcVar22 = local_34 + 1;
      }
      else {
        pcVar22 = local_34 + 1;
        do {
          uVar9 = uVar8 / 10;
          pcVar22 = pcVar22 + -1;
          *pcVar22 = (char)uVar8 + (char)uVar9 * -10 + '0';
          uVar8 = uVar9;
        } while (uVar9 != 0);
        pcVar19 = local_34 + (1 - (long)pcVar22);
      }
      uVar8 = FUN_0053ce80(local_60,0,"",pcVar19,pcVar22,uVar26,uVar14,uVar13);
      iVar7 = (int)uVar8;
      goto joined_r0x0053df88;
    case 0x20:
      if ((int)uVar13 < 0) {
        uVar13 = 1;
        if ((uVar26 & 1) != 0) goto LAB_0053ded8;
LAB_0053e288:
        uVar16 = 0;
        pcVar22 = "";
      }
      else {
        uVar6 = uVar26 & 0xfffffffd;
        uVar20 = uVar26 & 1;
        uVar26 = uVar6;
        if (uVar20 == 0) goto LAB_0053e288;
LAB_0053ded8:
        uVar16 = 2;
        pcVar22 = "0x";
      }
      if (uVar8 != 0) {
        pcVar19 = local_9 + 1;
        do {
          uVar9 = uVar8 & 0xf;
          uVar8 = uVar8 >> 4;
          pcVar19 = pcVar19 + -1;
          *pcVar19 = "0123456789abcdef"[uVar9];
        } while (uVar8 != 0);
        goto LAB_0053df0c;
      }
LAB_0053e380:
      pcVar18 = (char *)0x0;
      pcVar22 = "";
      pcVar19 = local_9 + 1;
    }
    local_9[1] = 0;
    uVar8 = FUN_0053ce80(local_60,uVar16,pcVar22,pcVar18,pcVar19,uVar26,uVar14,uVar13);
    iVar7 = (int)uVar8;
    break;
  default:
switchD_0053d8f0_caseD_1:
    return 0xffffffff;
  case 0xb:
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    puVar12 = local_68;
    if (iVar24 < 0) {
      iVar23 = iVar24 + 8;
      if (iVar23 < 1) {
        puVar12 = (ulong *)(lVar15 + iVar24);
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
    }
    else {
      local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
    }
    uVar8 = *puVar12;
    if (1 < (int)uVar14) {
      if ((uVar26 >> 2 & 1) != 0) {
        uVar8 = (*local_58)((char)uVar8,local_50);
        if ((int)uVar8 < 0) {
          return uVar8;
        }
        uVar8 = 0;
        local_60[0] = local_60[0] + 1;
        do {
          uVar9 = (*local_58)(0x20,local_50);
          if ((int)uVar9 < 0) {
            return uVar9;
          }
          uVar8 = uVar8 + 1;
          local_60[0] = local_60[0] + 1;
        } while (uVar8 < (long)(int)uVar14 - 1U);
        goto LAB_0053d768;
      }
      uVar9 = 0;
      do {
        uVar10 = (*local_58)(0x20,local_50);
        if ((int)uVar10 < 0) {
          return uVar10;
        }
        uVar9 = uVar9 + 1;
        local_60[0] = local_60[0] + 1;
      } while (uVar9 < (long)(int)uVar14 - 1U);
    }
    uVar8 = (*local_58)((char)uVar8,local_50);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    local_60[0] = local_60[0] + 1;
    goto LAB_0053d768;
  case 0xc:
  case 0x11:
    switch(iVar7) {
    case 0:
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          uVar8 = (ulong)*(int *)(lVar15 + iVar24);
        }
        else {
          uVar8 = (ulong)(int)(uint)*local_68;
          local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar8 = (ulong)(int)(uint)*local_68;
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 1:
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          uVar8 = (ulong)*(char *)(lVar15 + iVar24);
        }
        else {
          uVar8 = (ulong)(char)*local_68;
          local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar8 = (ulong)(char)*local_68;
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 2:
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          uVar8 = (ulong)*(short *)(lVar15 + iVar24);
        }
        else {
          uVar8 = (ulong)(short)*local_68;
          local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar8 = (ulong)(short)*local_68;
        local_68 = (ulong *)((long)local_68 + 0xbU & 0xfffffffffffffff8);
      }
      break;
    case 3:
    case 4:
    case 6:
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          uVar8 = *(ulong *)(lVar15 + iVar24);
        }
        else {
          uVar8 = *local_68;
          local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        uVar8 = *local_68;
        local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
      }
      break;
    default:
      goto switchD_0053d8f0_caseD_1;
    }
    if ((int)uVar13 < 0) {
      uVar13 = 1;
    }
    else {
      uVar26 = uVar26 & 0xfffffffd;
    }
    if ((long)uVar8 < 0) {
      if ((uVar8 & 0x7fffffffffffffff) == 0) {
        uVar8 = ~uVar8;
        bVar4 = true;
        pcVar19 = (char *)0x0;
        bVar5 = true;
        pcVar22 = local_34 + 1;
        if (uVar8 != 0) goto LAB_0053de24;
LAB_0053de64:
        local_34[0] = local_34[0] + '\x01';
      }
      else {
        uVar8 = -uVar8;
        bVar4 = true;
        bVar5 = false;
LAB_0053de24:
        pcVar22 = local_34 + 1;
        do {
          uVar9 = (long)uVar8 / 10;
          pcVar22 = pcVar22 + -1;
          *pcVar22 = (char)uVar8 + (char)uVar9 * -10 + '0';
          uVar8 = uVar9;
        } while (uVar9 != 0);
        pcVar19 = local_34 + (1 - (long)pcVar22);
        if (bVar5) goto LAB_0053de64;
      }
      if (!bVar4) goto LAB_0053de74;
      uVar16 = 1;
      pcVar18 = "-";
    }
    else {
      bVar4 = false;
      bVar5 = false;
      if (uVar8 != 0) goto LAB_0053de24;
      pcVar22 = local_34 + 1;
      pcVar19 = (char *)0x0;
LAB_0053de74:
      if (uVar26 >> 4 == 0) {
        if ((uVar26 >> 3 & 1) == 0) {
          uVar16 = 0;
          pcVar18 = "";
        }
        else {
          uVar16 = 1;
          pcVar18 = " ";
        }
      }
      else {
        uVar16 = 1;
        pcVar18 = "+";
      }
    }
    local_34[1] = 0;
    uVar8 = FUN_0053ce80(local_60,uVar16,pcVar18,pcVar19,pcVar22,uVar26,uVar14,uVar13);
    iVar7 = (int)uVar8;
    break;
  case 0xe:
    puVar12 = local_68;
    if (local_7c < 0) {
      iVar7 = local_7c + 0x10;
      if (iVar7 < 1) {
        puVar12 = (ulong *)(param_3[2] + (long)local_7c);
        local_7c = iVar7;
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
        local_7c = iVar7;
      }
    }
    else {
      local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
    }
    uVar8 = FUN_0053d020(*puVar12,local_60,uVar26,uVar14,uVar13);
    iVar7 = (int)uVar8;
    break;
  case 0x16:
    switch(iVar7) {
    case 0:
      puVar12 = local_68;
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          puVar12 = (ulong *)(lVar15 + iVar24);
        }
        else {
          local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
      }
      *(uint *)*puVar12 = local_60[0];
      break;
    default:
      return 0xffffffff;
    case 3:
    case 4:
    case 5:
    case 6:
      puVar12 = local_68;
      if (iVar24 < 0) {
        iVar23 = iVar24 + 8;
        if (iVar23 < 1) {
          puVar12 = (ulong *)(lVar15 + iVar24);
        }
        else {
          local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
      }
      *(long *)*puVar12 = (long)(int)local_60[0];
    }
    goto LAB_0053d768;
  case 0x18:
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    puVar12 = local_68;
    if (iVar24 < 0) {
      iVar23 = iVar24 + 8;
      if (iVar23 < 1) {
        puVar12 = (ulong *)(lVar15 + iVar24);
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
      }
    }
    else {
      local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
    }
    uVar8 = *puVar12;
    if ((int)uVar13 < 0) {
      uVar13 = 0x10;
    }
    else {
      uVar26 = uVar26 & 0xfffffffd;
    }
    local_9[1] = 0;
    if (uVar8 == 0) {
      pcVar19 = (char *)0x0;
      pcVar22 = local_9 + 1;
    }
    else {
      pcVar22 = local_9 + 1;
      do {
        uVar9 = uVar8 & 0xf;
        uVar8 = uVar8 >> 4;
        pcVar22 = pcVar22 + -1;
        *pcVar22 = "0123456789abcdef"[uVar9];
      } while (uVar8 != 0);
      pcVar19 = local_9 + (1 - (long)pcVar22);
    }
    uVar8 = FUN_0053ce80(local_60,2,&DAT_011ca638,pcVar19,pcVar22,uVar26 & 0xfffffffd | 1,uVar14,
                         uVar13);
    iVar7 = (int)uVar8;
    break;
  case 0x1b:
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    puVar12 = local_68;
    if (iVar24 < 0) {
      iVar23 = iVar24 + 8;
      if (iVar23 < 1) {
        puVar12 = (ulong *)(lVar15 + iVar24);
      }
      else {
        local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
      }
    }
    else {
      local_68 = (ulong *)((long)local_68 + 0xfU & 0xfffffffffffffff8);
    }
    pcVar22 = (char *)*puVar12;
    if ((int)uVar13 < 0) {
      uVar8 = 0;
      do {
        if (pcVar22[uVar8] == '\0') break;
        uVar9 = uVar8 + 1;
        bVar5 = uVar8 != 0xfffffffffffffffe;
        uVar8 = uVar9;
      } while (bVar5);
    }
    else if (uVar13 == 0) {
      uVar8 = 0;
    }
    else {
      cVar3 = *pcVar22;
      uVar8 = 0;
      while (cVar3 != '\0') {
        uVar8 = uVar8 + 1;
        if ((long)(int)uVar13 == uVar8) break;
        cVar3 = pcVar22[uVar8];
      }
    }
    uVar9 = (ulong)(int)uVar14;
    if (uVar8 < uVar9) {
      if ((uVar26 >> 2 & 1) == 0) {
        if (uVar9 != uVar8) {
          lVar25 = 0;
          do {
            uVar10 = (*local_58)(0x20,local_50);
            if ((int)uVar10 < 0) {
              return uVar10;
            }
            lVar25 = lVar25 + 1;
            local_60[0] = local_60[0] + 1;
          } while (lVar25 != uVar9 - uVar8);
        }
        goto LAB_0053dc6c;
      }
      if (uVar8 == 0) goto LAB_0053dcb0;
    }
    else {
LAB_0053dc6c:
      if (uVar8 == 0) goto LAB_0053d768;
    }
    uVar10 = 0;
    do {
      uVar11 = (*local_58)(pcVar22[uVar10],local_50);
      if ((int)uVar11 < 0) {
        return uVar11;
      }
      uVar10 = uVar10 + 1;
      local_60[0] = local_60[0] + 1;
    } while (uVar10 < uVar8);
    if ((uVar9 <= uVar8) || ((uVar26 >> 2 & 1) == 0)) goto LAB_0053d768;
LAB_0053dcb0:
    if (uVar9 != uVar8) {
      lVar25 = 0;
      do {
        uVar10 = (*local_58)(0x20,local_50);
        if ((int)uVar10 < 0) {
          return uVar10;
        }
        lVar25 = lVar25 + 1;
        local_60[0] = local_60[0] + 1;
      } while (lVar25 != uVar9 - uVar8);
    }
    goto LAB_0053d768;
  }
joined_r0x0053df88:
  if (iVar7 < 0) {
    return uVar8;
  }
  goto LAB_0053d768;
}

