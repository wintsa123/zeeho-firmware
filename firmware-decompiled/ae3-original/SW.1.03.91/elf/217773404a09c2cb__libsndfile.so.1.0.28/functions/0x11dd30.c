// 功能：功能未能确认；可见分配清零的内存、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0011dd30
// address: 0x11dd30
// body: available
// range: 0x11dd30-0x11e5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011dd30(long param_1)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  short sVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  short local_ae;
  short local_ac;
  short local_aa;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [21];
  undefined1 local_8b;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  int local_40 [16];
  
  if (*(int *)(param_1 + 0x2fa0) != 0) {
    return 0x8f;
  }
  pcVar12 = *(char **)(param_1 + 0x3080);
  if ((pcVar12 == (char *)0x0) && (pcVar12 = calloc(1,0x50), pcVar12 == (char *)0x0)) {
    return 0x11;
  }
  *(char **)(param_1 + 0x3080) = pcVar12;
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    FUN_0012c820(param_1,&DAT_00143d6d,0,&local_80,0x15);
    local_70[4] = 0;
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[8] = 0;
    local_40[9] = 0;
    local_40[10] = 0;
    local_40[0xb] = 0;
    local_40[0xc] = 0;
    local_40[0xd] = 0;
    local_40[0xe] = 0;
    local_40[0xf] = 0;
    iVar7 = strcmp((char *)&local_80,"Extended Instrument:");
    if (iVar7 == 0) {
      local_80 = 0;
      local_78 = 0;
      local_70 = (undefined1  [8])0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      FUN_0012c820(param_1,&DAT_00147184,&local_80,0x17);
      if (local_70[6] == '\x1a') {
        local_70[6] = 0;
        lVar9 = 0x15;
        do {
          if (*(char *)((long)&local_80 + lVar9) != ' ') break;
          *(char *)((long)&local_80 + lVar9) = '\0';
          bVar6 = lVar9 != 0;
          lVar9 = lVar9 + -1;
        } while (bVar6);
        FUN_0012b2d0(param_1,"Extended Instrument : %s\n",&local_80);
        FUN_0013d690(param_1,1,&local_80);
        FUN_0012c820(param_1,&DAT_00146e53,&local_80,0x14,&local_ae);
        local_70[3] = 0;
        lVar9 = 0x12;
        do {
          if (*(char *)((long)&local_80 + lVar9) != ' ') break;
          *(char *)((long)&local_80 + lVar9) = '\0';
          bVar6 = lVar9 != 0;
          lVar9 = lVar9 + -1;
        } while (bVar6);
        uVar5 = -(int)local_ae;
        uVar2 = (int)local_ae & 0xff;
        if (-1 < (int)uVar5) {
          uVar2 = -(uVar5 & 0xff);
        }
        FUN_0012b2d0(param_1,"Software : %s\nVersion  : %d.%02d\n",&local_80,(int)local_ae / 0x100,
                     uVar2);
        FUN_0013d690(param_1,3,&local_80);
        FUN_0012c820(param_1,&DAT_00142dbd,0xc2);
        FUN_0012c820(param_1,&DAT_00147184,&local_80,0xc);
        FUN_0012b2d0(param_1,"Volume Loop\n  sustain : %u\n  begin   : %u\n  end     : %u\n",
                     local_80 & 0xff,local_80._1_1_,local_80._2_1_);
        FUN_0012b2d0(param_1,"Pan Loop\n  sustain : %u\n  begin   : %u\n  end     : %u\n",
                     local_80._3_1_,local_80._4_1_,local_80._5_1_);
        FUN_0012b2d0(param_1,"Envelope Flags\n  volume  : 0x%X\n  pan     : 0x%X\n",local_80._6_1_,
                     local_80._7_1_);
        FUN_0012b2d0(param_1,
                     "Vibrato\n  type    : %u\n  sweep   : %u\n  depth   : %u\n  rate    : %u\n",
                     local_78 & 0xff,local_78._1_1_,local_78._2_1_,local_78._3_1_);
        FUN_0012c820(param_1,&DAT_00146f61,&local_ac,0x16,&local_aa);
        FUN_0012b2d0(param_1,"Fade out  : %d\n",(long)local_ac);
        if (0x10 < local_aa) {
          return 0x8e;
        }
        if (*(long *)(param_1 + 0x2ff8) == 0) {
          lVar9 = FUN_0012d5f8();
          *(long *)(param_1 + 0x2ff8) = lVar9;
          if (lVar9 == 0) {
            return 0x11;
          }
        }
        *(undefined1 *)(*(long *)(param_1 + 0x2ff8) + 4) = 0;
        uVar13 = 0;
        do {
          uVar14 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
          do {
            if ((int)local_aa <= (int)uVar13) {
              bVar6 = false;
              lVar9 = (long)local_aa;
              goto LAB_0011e030;
            }
            FUN_0012c820(param_1,&DAT_00144319,(long)local_40 + uVar14,&local_a8,&local_a4);
            FUN_0012c820(param_1,&DAT_001471a9,&local_80,6,auStack_a0,0x16);
            uVar2 = (int)uVar13 + 1;
            uVar13 = (ulong)uVar2;
            local_8b = 0;
            FUN_0012b2d0(param_1,"Sample #%d\n  name    : %s\n",uVar13,auStack_a0);
            FUN_0012b2d0(param_1,"  size    : %d\n",*(undefined4 *)((long)local_40 + uVar14));
            FUN_0012b2d0(param_1,"  loop\n    begin : %d\n    end   : %d\n",local_a8,local_a4);
            FUN_0012b2d0(param_1,"  volume  : %u\n  f. tune : %d\n  flags   : 0x%02X ",
                         local_80 & 0xff,local_80._1_1_,local_80._2_1_);
            FUN_0012b2d0(param_1,&DAT_00146ff9);
            if ((local_80 & 0x10000) != 0) {
              FUN_0012b2d0(param_1,&DAT_00146ffc);
            }
            if ((local_80._2_1_ >> 1 & 1) != 0) {
              FUN_0012b2d0(param_1," PingPong");
            }
            pcVar1 = " 8bit";
            if ((local_80 & 0x100000) != 0) {
              pcVar1 = " 16bit";
            }
            FUN_0012b2d0(param_1,pcVar1);
            FUN_0012b2d0(param_1,&DAT_0014700c);
            FUN_0012b2d0(param_1,"  pan     : %u\n  note    : %d\n  namelen : %d\n",local_80._3_1_,
                         local_80._4_1_,local_80._5_1_);
            lVar9 = *(long *)(param_1 + 0x2ff8);
            *(undefined1 *)(lVar9 + 4) = local_80._4_1_;
            if ((local_80 & 0x10000) != 0) {
              *(undefined4 *)(lVar9 + 0xc) = 1;
              uVar10 = 0x321;
              if ((local_80 & 0x20000) != 0) {
                uVar10 = 0x323;
              }
              *(undefined4 *)(lVar9 + 0x10) = uVar10;
              *(undefined4 *)(lVar9 + 0x14) = local_a8;
              *(undefined4 *)(lVar9 + 0x18) = local_a4;
            }
            uVar14 = uVar14 + 4;
          } while (uVar2 != 1);
          if ((local_80._2_1_ >> 4 & 1) == 0) {
            *(undefined4 *)(param_1 + 0x2fc8) = 0xf0050;
            *(undefined4 *)(param_1 + 0x304c) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x2fc8) = 0xf0051;
            *(undefined4 *)(param_1 + 0x304c) = 2;
          }
        } while( true );
      }
    }
    return 0x8d;
  }
  goto LAB_0011e358;
LAB_0011e030:
  sVar4 = (short)lVar9;
  if (sVar4 < 2) goto LAB_0011e260;
  lVar9 = lVar9 + -1;
  if (local_40[lVar9 + (long)(local_aa + -1) + (1 - (long)local_aa)] != 0) {
    if (bVar6) {
      local_aa = sVar4;
    }
    if (sVar4 != 2) {
      FUN_0012b2d0(param_1,"*** Sample count is less than 16 but more than 1.\n");
      FUN_0012b2d0(param_1,"  sample count : %d    sample_sizes [%d] : %d\n",(long)local_aa,
                   local_aa + -1,local_40[local_aa + -1]);
      return 0x8e;
    }
    goto LAB_0011e268;
  }
  bVar6 = true;
  goto LAB_0011e030;
LAB_0011e260:
  if (bVar6) {
    local_aa = sVar4;
  }
LAB_0011e268:
  *(long *)(param_1 + 0x3038) = (long)local_40[0];
  lVar9 = FUN_0012ea78(param_1);
  *(long *)(param_1 + 0x3030) = lVar9;
  if (lVar9 < 0) {
    FUN_0012b2d0(param_1,"*** Bad Data Offset : %D\n",lVar9);
    return 0x1a;
  }
  FUN_0012b2d0(param_1,"Data Offset : %D\n",lVar9);
  if (*(long *)(param_1 + 0x3018) < *(long *)(param_1 + 0x3030) + *(long *)(param_1 + 0x3038)) {
    FUN_0012b2d0(param_1,"*** File seems to be truncated. Should be at least %D bytes long.\n",
                 (long)local_40[0] + *(long *)(param_1 + 0x3030));
    *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
  }
  lVar9 = FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
  if (lVar9 != *(long *)(param_1 + 0x3030)) {
    return 0x28;
  }
  *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
  iVar7 = *(int *)(param_1 + 0x304c);
  *(undefined8 *)(param_1 + 0x2fc0) = 0x10000ac44;
  *(int *)(param_1 + 0x3048) = iVar7;
  if ((*(long *)(param_1 + 0x2fb8) == 0) && (iVar7 != 0)) {
    lVar3 = 0;
    if ((long)iVar7 != 0) {
      lVar3 = (*(long *)(param_1 + 0x3018) - lVar9) / (long)iVar7;
    }
    *(long *)(param_1 + 0x2fb8) = lVar3;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x2ff8);
  *puVar8 = 1;
  *(undefined4 *)((long)puVar8 + 6) = 0x7f007f00;
LAB_0011e358:
  uVar2 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) != 0xf0000) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
    *(undefined8 *)(param_1 + 0x2fc0) = 0x10000ac44;
    pcVar12[0] = 'D';
    pcVar12[1] = 'e';
    pcVar12[2] = 'f';
    pcVar12[3] = 'a';
    pcVar12[4] = 'u';
    pcVar12[5] = 'l';
    pcVar12[6] = 't';
    pcVar12[7] = ' ';
    pcVar12[8] = 'N';
    pcVar12[9] = 'a';
    pcVar12[10] = 'm';
    pcVar12[0xb] = 'e';
    pcVar12[0xc] = ' ';
    pcVar12[0xd] = ' ';
    pcVar12[0xe] = ' ';
    pcVar12[0xf] = ' ';
    pcVar12[0xe] = ' ';
    pcVar12[0xf] = ' ';
    pcVar12[0x10] = ' ';
    pcVar12[0x11] = ' ';
    pcVar12[0x12] = ' ';
    pcVar12[0x13] = ' ';
    pcVar12[0x14] = ' ';
    pcVar12[0x15] = ' ';
    pcVar12[0x16] = 'l';
    pcVar12[0x17] = 'i';
    pcVar12[0x18] = 'b';
    pcVar12[0x19] = 's';
    pcVar12[0x1a] = 'n';
    pcVar12[0x1b] = 'd';
    pcVar12[0x1c] = 'f';
    pcVar12[0x1d] = 'i';
    pcVar12[0x1e] = 'l';
    pcVar12[0x1f] = 'e';
    pcVar12[0x20] = '-';
    pcVar12[0x21] = '1';
    pcVar12[0x22] = '.';
    pcVar12[0x23] = '0';
    pcVar12[0x24] = '.';
    pcVar12[0x25] = '2';
    pcVar12[0x26] = '8';
    pcVar12[0x27] = ' ';
    pcVar12[0x28] = ' ';
    pcVar12[0x29] = ' ';
    pcVar1 = pcVar12 + 0x2a;
    pcVar12[0x3a] = '\0';
    pcVar12[0x3b] = '\0';
    pcVar12[0x3c] = '\0';
    pcVar12[0x3d] = '\0';
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    pcVar12[0x32] = '\0';
    pcVar12[0x33] = '\0';
    pcVar12[0x34] = '\0';
    pcVar12[0x35] = '\0';
    pcVar12[0x36] = '\0';
    pcVar12[0x37] = '\0';
    pcVar12[0x38] = '\0';
    pcVar12[0x39] = '\0';
    pcVar12[0x3e] = '\0';
    pcVar12[0x3f] = '\0';
    strcpy(pcVar1,"Sample #1");
    *(uint *)(pcVar12 + 0x48) = (uint)(uVar2 == 0x51) << 4;
    iVar7 = FUN_0011cb48(param_1,0);
    if (iVar7 != 0) {
      return *(undefined4 *)(param_1 + 0x2f88);
    }
    *(code **)(param_1 + 0x3110) = FUN_0011cb48;
  }
  *(undefined1 **)(param_1 + 0x3130) = &LAB_0011cb40;
  *(undefined1 **)(param_1 + 0x3108) = &LAB_0011d34c;
  iVar7 = *(int *)(param_1 + 0x304c);
  *(undefined4 *)(param_1 + 0x2fd0) = 0;
  *(int *)(param_1 + 0x3048) = iVar7 * *(int *)(param_1 + 0x2fc4);
  uVar10 = 0;
  if (1 < uVar2 - 0x50) {
    return 0;
  }
  if ((iVar7 == 0) || (*(int *)(param_1 + 0x2fc4) == 0)) {
    return 0x1e;
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) == 0x10) {
    if (iVar7 == 1) {
      *(code **)(param_1 + 0x30c8) = FUN_0011ccdc;
      *(undefined1 **)(param_1 + 0x30d0) = &LAB_0011cdc0;
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_0011cea4;
      puVar11 = &LAB_0011cfa8;
LAB_0011e4c0:
      *(undefined1 **)(param_1 + 0x30e0) = puVar11;
      goto LAB_0011e4c4;
    }
    if (iVar7 == 2) {
      *(code **)(param_1 + 0x30c8) = FUN_0011d270;
      *(undefined1 **)(param_1 + 0x30d0) = &LAB_0011d464;
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_0011d544;
      puVar11 = &LAB_0011d644;
      goto LAB_0011e4c0;
    }
LAB_0011e47c:
    uVar10 = 0x12;
    FUN_0012b2d0(param_1,"dpcm_init() returning SFE_UNIMPLEMENTED\n");
  }
  else {
LAB_0011e4c4:
    if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
      if (iVar7 == 1) {
        *(undefined1 **)(param_1 + 0x30e8) = &LAB_0011d0b0;
        *(undefined1 **)(param_1 + 0x30f0) = &LAB_0011d190;
        *(undefined1 **)(param_1 + 0x30f8) = &LAB_0011dc24;
        puVar11 = &LAB_0011da08;
      }
      else {
        if (iVar7 != 2) goto LAB_0011e47c;
        *(undefined1 **)(param_1 + 0x30e8) = &LAB_0011d748;
        *(undefined1 **)(param_1 + 0x30f0) = &LAB_0011d820;
        *(undefined1 **)(param_1 + 0x30f8) = &LAB_0011db18;
        puVar11 = &LAB_0011d8fc;
      }
      *(undefined1 **)(param_1 + 0x3100) = puVar11;
    }
    lVar9 = FUN_0012e770(param_1);
    *(long *)(param_1 + 0x3018) = lVar9;
    lVar9 = lVar9 - *(long *)(param_1 + 0x3030);
    if (*(long *)(param_1 + 0x3040) != 0) {
      lVar9 = *(long *)(param_1 + 0x3040) - *(long *)(param_1 + 0x3030);
    }
    *(long *)(param_1 + 0x3038) = lVar9;
    lVar3 = 0;
    if ((long)*(int *)(param_1 + 0x3048) != 0) {
      lVar3 = lVar9 / (long)*(int *)(param_1 + 0x3048);
    }
    *(long *)(param_1 + 0x2fb8) = lVar3;
  }
  return uVar10;
}

