// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: FUN_00145b1c
// address: 0x145b1c
// body: available
// range: 0x145b1c-0x146423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00145b1c(long param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  size_t sVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  ulong uVar18;
  uint *puVar19;
  byte *pbVar20;
  ulong uVar21;
  char *pcVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  undefined8 uVar30;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  ulong *local_28;
  long local_20;
  undefined8 local_18;
  uint local_10 [4];
  
  if (*(char **)(param_1 + 0x460) != (char *)0x0) {
    return *(char **)(param_1 + 0x460);
  }
  if ((*(long *)(param_1 + 0x480) == 0) ||
     (((*(ulong *)(param_1 + 8) & 0x7fff0000) == 0 &&
      (((uint)*(undefined8 *)(param_1 + 0x10) >> 0xf & 1) == 0)))) {
    cVar7 = FUN_0013d3fc(param_1,6,&local_18,local_10);
    if (cVar7 == '\0') {
      return (char *)0x0;
    }
    if ((uint)local_18 == 0xffffffff) {
      pcVar12 = (char *)FUN_001408f0(*(undefined8 *)(param_1 + 0xb8),
                                     *(undefined8 *)(param_1 + 0x260),
                                     *(long *)(param_1 + 0x248) + (long)(int)local_10[0] * 0x20,
                                     &LAB_0013d378,1);
    }
    else {
      pcVar12 = (char *)FUN_001407d0(*(undefined8 *)(param_1 + 0xb8),
                                     *(undefined8 *)(param_1 + 0x260),
                                     *(long *)(param_1 + 0x248) +
                                     (-(ulong)((uint)local_18 >> 0x1f) & 0xffffffe000000000 |
                                     ((ulong)local_18 & 0xffffffff) << 5),&LAB_0013d378,1);
    }
    goto LAB_00145bec;
  }
  uVar30 = *(undefined8 *)(param_1 + 0xb8);
  lVar28 = *(long *)(param_1 + 0x380);
  if (*(long *)(param_1 + 0x490) == 0) {
    cVar7 = FUN_0013d3fc(param_1,0x19,&local_30,&local_2c);
    if (((cVar7 != '\0') || (cVar7 = FUN_0013d3fc(param_1,0x10), cVar7 != '\0')) ||
       (cVar7 = FUN_0013d3fc(param_1,1), cVar7 != '\0')) {
      if (local_30 == 0xffffffff) {
        pcVar12 = (char *)FUN_001408f0(*(undefined8 *)(param_1 + 0xb8),
                                       *(undefined8 *)(param_1 + 0x260),
                                       *(long *)(param_1 + 0x248) + (long)local_2c * 0x20,
                                       &LAB_0013d3ac,0);
      }
      else {
        pcVar12 = (char *)FUN_001407d0(*(undefined8 *)(param_1 + 0xb8),
                                       *(undefined8 *)(param_1 + 0x260),
                                       *(long *)(param_1 + 0x248) +
                                       (-(ulong)(local_30 >> 0x1f) & 0xffffffe000000000 |
                                       (ulong)local_30 << 5),&LAB_0013d3ac,0);
      }
      sVar13 = strlen(pcVar12);
      uVar14 = (uint)sVar13;
      if (0x5b < uVar14) {
        pcVar12[0x5b] = '\0';
        uVar14 = 0x5b;
      }
      *(char **)(param_1 + 0x490) = pcVar12;
      *(uint *)(param_1 + 0x498) = uVar14;
      goto LAB_00145c40;
    }
LAB_00145be8:
    pcVar12 = (char *)0x0;
    goto LAB_00145bec;
  }
LAB_00145c40:
  (**(code **)(lVar28 + 0x40))(param_1,&local_34,&local_28,0,&local_20);
  if (((*(ulong *)(param_1 + 8) & 0x7fff0000) == 0) ||
     (((uint)*(undefined8 *)(param_1 + 0x10) >> 0xf & 1) != 0)) {
LAB_00145e54:
    lVar28 = *(long *)(local_20 + 0x10);
    pcVar12 = (char *)FUN_001122ac(uVar30,local_34 * 0x11 + 1 + *(int *)(param_1 + 0x498),&local_38)
    ;
    if (local_38 != 0) goto LAB_00145be8;
    strcpy(pcVar12,*(char **)(param_1 + 0x490));
    pbVar15 = (byte *)(pcVar12 + *(uint *)(param_1 + 0x498));
    for (uVar14 = 0; uVar14 < local_34; uVar14 = uVar14 + 1) {
      if (*local_28 != *(ulong *)(lVar28 + 0x10)) {
        *pbVar15 = 0x5f;
        uVar18 = *local_28 & 0xffffffff;
        iVar8 = (int)*local_28;
        if (iVar8 == 0) {
          pbVar15[1] = 0x30;
          pbVar15 = pbVar15 + 2;
        }
        else {
          if (iVar8 < 0) {
            pbVar15[1] = 0x2d;
            uVar18 = (ulong)(uint)-iVar8;
            pbVar15 = pbVar15 + 2;
          }
          else {
            pbVar15 = pbVar15 + 1;
          }
          uVar21 = uVar18 >> 0x10;
          lVar29 = 0;
          while( true ) {
            puVar19 = (uint *)((long)local_10 + lVar29);
            if ((uint)uVar21 == 0) break;
            uVar23 = (uint)uVar21 / 10;
            *(byte *)((long)local_10 + lVar29) = (char)uVar21 + (char)uVar23 * -10 + 0x30;
            uVar21 = (ulong)uVar23;
            lVar29 = lVar29 + 1;
          }
          while (local_10 < puVar19) {
            puVar19 = (uint *)((long)puVar19 + -1);
            *pbVar15 = *(byte *)puVar19;
            pbVar15 = pbVar15 + 1;
          }
          if ((uVar18 & 0xffff) != 0) {
            *pbVar15 = 0x2e;
            pbVar20 = pbVar15 + 1;
            uVar23 = ((uint)uVar18 & 0xffff) * 10 + 5;
            while( true ) {
              uVar26 = (uVar23 >> 0x10) + 0x30;
              pbVar17 = pbVar20 + 1;
              *pbVar20 = (byte)uVar26;
              uVar25 = 0;
              if ((uVar23 & 0xffff) == 0) break;
              uVar25 = (uVar23 & 0xffff) * 10;
              if (pbVar17 == pbVar15 + 6) {
                pbVar17 = pbVar15 + 6;
                break;
              }
              pbVar20 = pbVar17;
              uVar23 = uVar25;
            }
            if (((long)pbVar20 - (long)pbVar15 == 5) && (uVar25 < 0x542e0)) {
              if (uVar26 == 0x31) {
                pbVar17[-1] = 0x30;
              }
              else if (uVar25 == 0x2a120) {
                if ((uVar26 & 1) != 0) goto LAB_001460d8;
              }
              else if ((uVar25 < 0x2a120) && (uVar26 != 0x30)) {
LAB_001460d8:
                pbVar17[-1] = (char)(uVar23 >> 0x10) + 0x2f;
              }
            }
            for (; *pbVar20 == 0x30; pbVar20 = pbVar20 + -1) {
              *pbVar20 = 0;
            }
            pbVar15 = pbVar20 + 1;
          }
        }
        bVar5 = *(byte *)(lVar28 + 0x23);
        if ((bVar5 != 0x20) && ((bVar5 - 0x30 < 10 || ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a)))) {
          *pbVar15 = bVar5;
          pbVar15 = pbVar15 + 1;
        }
        bVar5 = *(byte *)(lVar28 + 0x22);
        if ((bVar5 != 0x20) && ((bVar5 - 0x30 < 10 || ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a)))) {
          *pbVar15 = bVar5;
          pbVar15 = pbVar15 + 1;
        }
        bVar5 = *(byte *)(lVar28 + 0x21);
        if ((bVar5 != 0x20) && ((bVar5 - 0x30 < 10 || ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a)))) {
          *pbVar15 = bVar5;
          pbVar15 = pbVar15 + 1;
        }
        bVar5 = *(byte *)(lVar28 + 0x20);
        if ((bVar5 != 0x20) && ((bVar5 - 0x30 < 10 || ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a)))) {
          *pbVar15 = bVar5;
          pbVar15 = pbVar15 + 1;
        }
      }
      lVar28 = lVar28 + 0x30;
      local_28 = local_28 + 1;
    }
  }
  else {
    lVar29 = *(long *)(param_1 + 0x370);
    lVar28 = ((*(ulong *)(param_1 + 8) >> 0x10 & 0x7fff) - 1) * 0x10;
    iVar8 = *(int *)(*(long *)(local_20 + 0x18) + lVar28 + 0xc);
    local_18 = (char *)0x0;
    if (iVar8 - 0x100U < 0x7f00 || iVar8 == 6) {
      (**(code **)(lVar29 + 0xe8))(param_1,iVar8,&local_18);
    }
    pcVar12 = local_18;
    if (local_18 == (char *)0x0) {
      (**(code **)(lVar29 + 0xe8))
                (param_1,*(undefined2 *)(*(long *)(local_20 + 0x18) + lVar28 + 8),local_10);
      if ((char *)CONCAT44(local_10[1],local_10[0]) == (char *)0x0) goto LAB_00145e54;
      sVar13 = strlen((char *)CONCAT44(local_10[1],local_10[0]));
      pcVar12 = (char *)FUN_001122ac(uVar30,(ulong)(*(int *)(param_1 + 0x498) + 1) + 1 + sVar13,
                                     &local_38);
      if (local_38 != 0) goto LAB_00145be8;
      strcpy(pcVar12,*(char **)(param_1 + 0x490));
      pbVar15 = (byte *)(pcVar12 + (ulong)*(uint *)(param_1 + 0x498) + 1);
      pcVar12[*(uint *)(param_1 + 0x498)] = '-';
      pbVar20 = (byte *)CONCAT44(local_10[1],local_10[0]);
      while( true ) {
        bVar5 = *pbVar20;
        if (bVar5 == 0) break;
        if ((bVar5 - 0x30 < 10) || ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a)) {
          *pbVar15 = bVar5;
          pbVar15 = pbVar15 + 1;
        }
        pbVar20 = pbVar20 + 1;
      }
      *pbVar15 = 0;
      pbVar15 = pbVar15 + 1;
      FUN_0011266c(uVar30,CONCAT44(local_10[1],local_10[0]));
    }
    else {
      sVar13 = strlen(local_18);
      pbVar15 = (byte *)(pcVar12 + sVar13 + 1);
    }
  }
  if ((long)pbVar15 - (long)pcVar12 < 0x80) goto LAB_00145bec;
  uVar25 = 0x75bcd15;
  uVar27 = (uint)((long)pbVar15 - (long)pcVar12);
  uVar16 = (int)uVar27 / 0x10;
  pbVar15 = (byte *)(pcVar12 + (int)(uVar16 << 4));
  uVar26 = uVar25;
  uVar23 = uVar25;
  uVar14 = uVar25;
  for (pbVar20 = pbVar15 + (long)(int)(uVar16 * -4) * 4;
      pbVar15 + ((long)(int)(uVar16 * -4) + (ulong)uVar16 * 4) * 4 + 0x10 != pbVar20 + 0x10;
      pbVar20 = pbVar20 + 0x10) {
    uVar14 = ((uint)(*(int *)pbVar20 * 0x239b961b) >> 0x11 | *(int *)pbVar20 * -0x34f28000) *
             -0x54f16877 ^ uVar14;
    uVar2 = ((uint)(*(int *)(pbVar20 + 8) * 0x38b34ae5) >> 0xf | *(int *)(pbVar20 + 8) * -0x6a360000
            ) * -0x5e1c746d ^ uVar26;
    uVar3 = ((uint)(*(int *)(pbVar20 + 0xc) * -0x5e1c746d) >> 0xe |
            *(int *)(pbVar20 + 0xc) * 0x2e4c0000) * 0x239b961b ^ uVar25;
    uVar4 = ((uint)(*(int *)(pbVar20 + 4) * -0x54f16877) >> 0x10 |
            *(int *)(pbVar20 + 4) * -0x68770000) * 0x38b34ae5 ^ uVar23;
    uVar14 = ((uVar14 >> 0xd | uVar14 << 0x13) + uVar23) * 5 + 0x561ccd1b;
    uVar23 = ((uVar4 >> 0xf | uVar4 << 0x11) + uVar26) * 5 + 0xbcaa747;
    uVar26 = ((uVar2 >> 0x11 | uVar2 << 0xf) + uVar25) * 5 + 0x96cd1c35;
    uVar25 = (uVar14 + (uVar3 >> 0x13 | uVar3 << 0xd)) * 5 + 0x32ac3b17;
  }
  switch(uVar27 & 0xf) {
  case 1:
    uVar16 = 0;
    goto LAB_0014625c;
  case 2:
    uVar16 = 0;
    goto LAB_00146254;
  case 3:
    uVar16 = 0;
    goto LAB_0014624c;
  case 4:
    goto switchD_00145d8c_caseD_4;
  case 5:
    uVar16 = 0;
    goto LAB_0014621c;
  case 6:
    uVar16 = 0;
    goto LAB_00146214;
  case 7:
    uVar16 = 0;
    goto LAB_0014620c;
  case 8:
    goto switchD_00145d8c_caseD_8;
  case 9:
    uVar16 = 0;
    goto LAB_001461dc;
  case 10:
    uVar16 = 0;
    goto LAB_001461d4;
  case 0xb:
    uVar16 = 0;
    goto LAB_001461cc;
  case 0xc:
    goto switchD_00145d8c_caseD_c;
  case 0xd:
    uVar16 = 0;
    goto LAB_0014619c;
  case 0xe:
    uVar16 = 0;
    break;
  case 0xf:
    uVar16 = (uint)pbVar15[0xe] << 0x10;
    break;
  default:
    goto switchD_00145d8c_default;
  }
  uVar16 = uVar16 | (uint)pbVar15[0xd] << 8;
LAB_0014619c:
  uVar25 = uVar25 ^ ((pbVar15[0xc] ^ uVar16) * -0x5e1c746d >> 0xe |
                    (pbVar15[0xc] ^ uVar16) * 0x2e4c0000) * 0x239b961b;
switchD_00145d8c_caseD_c:
  uVar16 = (uint)pbVar15[0xb] << 0x18;
LAB_001461cc:
  uVar16 = uVar16 | (uint)pbVar15[10] << 0x10;
LAB_001461d4:
  uVar16 = uVar16 ^ (uint)pbVar15[9] << 8;
LAB_001461dc:
  uVar26 = uVar26 ^ ((pbVar15[8] ^ uVar16) * 0x38b34ae5 >> 0xf | (pbVar15[8] ^ uVar16) * -0x6a360000
                    ) * -0x5e1c746d;
switchD_00145d8c_caseD_8:
  uVar16 = (uint)pbVar15[7] << 0x18;
LAB_0014620c:
  uVar16 = uVar16 | (uint)pbVar15[6] << 0x10;
LAB_00146214:
  uVar16 = uVar16 ^ (uint)pbVar15[5] << 8;
LAB_0014621c:
  uVar23 = uVar23 ^ ((pbVar15[4] ^ uVar16) * -0x54f16877 >> 0x10 |
                    (pbVar15[4] ^ uVar16) * -0x68770000) * 0x38b34ae5;
switchD_00145d8c_caseD_4:
  uVar16 = (uint)pbVar15[3] << 0x18;
LAB_0014624c:
  uVar16 = uVar16 | (uint)pbVar15[2] << 0x10;
LAB_00146254:
  uVar16 = uVar16 ^ (uint)pbVar15[1] << 8;
LAB_0014625c:
  bVar5 = *pbVar15;
  pbVar15 = (byte *)0xab0e9789;
  uVar14 = uVar14 ^ ((bVar5 ^ uVar16) * 0x239b961b >> 0x11 | (bVar5 ^ uVar16) * -0x34f28000) *
                    -0x54f16877;
switchD_00145d8c_default:
  iVar8 = (uVar26 ^ uVar27) + (uVar25 ^ uVar27) + (uVar14 ^ uVar27) + (uVar23 ^ uVar27);
  uVar18 = (ulong)((uVar25 ^ uVar27) + iVar8);
  uVar21 = (ulong)((uVar26 ^ uVar27) + iVar8);
  uVar24 = (ulong)((uVar23 ^ uVar27) + iVar8);
  iVar8 = FUN_0013d3d4(iVar8,pbVar15,uVar18,uVar21,uVar24);
  iVar9 = FUN_0013d3d4(uVar24 & 0xffffffff);
  iVar8 = iVar8 + iVar9;
  iVar10 = FUN_0013d3d4(uVar21 & 0xffffffff);
  iVar11 = FUN_0013d3d4(uVar18 & 0xffffffff);
  local_10[0] = iVar10 + iVar11 + iVar8;
  local_10[1] = iVar9 + local_10[0];
  uVar18 = (ulong)*(uint *)(param_1 + 0x498);
  local_10[2] = iVar10 + local_10[0];
  local_10[3] = iVar11 + local_10[0];
  pcVar22 = pcVar12 + uVar18 + 0x20;
  pcVar12[uVar18] = '-';
  pcVar1 = pcVar12 + uVar18 + 0x21;
  pcVar1[0] = '.';
  pcVar1[1] = '.';
  pcVar1[2] = '.';
  pcVar1[3] = '\0';
  puVar19 = local_10 + 3;
  do {
    uVar14 = *puVar19;
    lVar28 = 0;
    do {
      uVar18 = (ulong)uVar14;
      uVar14 = uVar14 >> 4;
      pcVar22[lVar28] = "0123456789ABCDEF1.6.36"[uVar18 & 0xf];
      bVar6 = lVar28 != -7;
      lVar28 = lVar28 + -1;
    } while (bVar6);
    puVar19 = puVar19 + -1;
    pcVar22 = pcVar22 + -8;
  } while (puVar19 != (uint *)((long)&local_18 + 4));
LAB_00145bec:
  *(char **)(param_1 + 0x460) = pcVar12;
  return pcVar12;
}

