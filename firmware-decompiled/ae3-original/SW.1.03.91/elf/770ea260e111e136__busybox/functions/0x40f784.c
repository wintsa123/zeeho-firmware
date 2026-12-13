// 功能：功能未能确认；可见对 SUB41、ioctl 的调用。
// rea decompile_all
// name: FUN_0040f784
// address: 0x40f784
// body: available
// range: 0x40f784-0x4103df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040f784(char *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_220 [2];
  char cStack_21e;
  undefined1 uStack_21d;
  long local_218;
  long local_210;
  byte local_208;
  byte local_207;
  undefined2 local_206;
  undefined1 auStack_204 [4];
  long local_200;
  undefined1 local_192;
  byte local_191;
  
  _local_220 = 0xef;
  uVar6 = FUN_00408cec();
  FUN_00408d9c(uVar6,3);
  printf("\n%s:\n",param_1);
  if ((int)DAT_004be088 == 2) {
    printf(" setting %s to %lu\n","fs readahead",_DAT_004be0b0);
    FUN_00409420(3,0x1262,_DAT_004be0b0,"BLKRASET");
  }
  if (_DAT_004be080 != 0) {
    if (_DAT_004be084 != 0) {
      printf(" attempting to ");
      uVar9 = (ulong)_DAT_004be0a8;
      if (_DAT_004be0a8 == 0xff) {
        puts("auto-tune PIO mode");
      }
      else {
        if ((int)_DAT_004be0a8 < 100) {
          pcVar7 = "set PIO mode to %d\n";
        }
        else if ((int)_DAT_004be0a8 < 200) {
          pcVar7 = "set MDMA mode to %d\n";
          uVar9 = (ulong)(_DAT_004be0a8 - 100);
        }
        else {
          pcVar7 = "set UDMA mode to %d\n";
          uVar9 = (ulong)(_DAT_004be0a8 - 200);
        }
        printf(pcVar7,uVar9);
      }
    }
    FUN_00409420(3,0x327,(long)(int)_DAT_004be0a8,"HDIO_SET_PIO_MODE");
  }
  if (_DAT_004be0a4 == 2) {
    printf(" setting %s to %lu\n","32-bit IO_support flag",DAT_004be0e8);
    FUN_00409420(3,0x324,DAT_004be0e8,"HDIO_SET_32BIT");
  }
  if (_DAT_004be094 == 2) {
    printf(" setting %s to %lu\n","multcount",_DAT_004be0c8);
    FUN_00409420(3,0x321,_DAT_004be0c8,"HDIO_SET_MULTCOUNT");
  }
  if (DAT_004be088._4_4_ == 2) {
    FUN_0040f748("readonly",DAT_004be0b8);
    FUN_00409420(3,0x125d,&DAT_004be0b8,"BLKROSET");
  }
  if (DAT_004be090 == 2) {
    FUN_0040f748("unmaskirq",_DAT_004be0c0);
    FUN_00409420(3,0x322,_DAT_004be0c0,"HDIO_SET_UNMASKINTR");
  }
  if (DAT_004be098 == 2) {
    FUN_0040f748("DMA queue_depth",DAT_004be0d0);
    FUN_00409420(3,0x32e,DAT_004be0d0,"HDIO_SET_QDMA");
  }
  if (DAT_004be09c == 2) {
    FUN_0040f748("nowerr",DAT_004be0d8);
    FUN_00409420(3,0x325,DAT_004be0d8,"HDIO_SET_NOWERR");
  }
  if (_DAT_004be0a0 == 2) {
    FUN_0040f748("keep_settings",DAT_004be0e0);
    FUN_00409420(3,0x323,DAT_004be0e0,"HDIO_SET_KEEPSETTINGS");
  }
  if (DAT_004be110 == 2) {
    _local_220 = (uint3)(ushort)local_220;
    local_220[0] = (DAT_004be160 == 0) + -0x22;
    FUN_0040f748("drive doorlock");
    FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
    _local_220 = CONCAT31(stack0xfffffffffffffde1,0xef);
  }
  if ((int)DAT_004be0f8 == 2) {
    FUN_0040f748("drive keep features",DAT_004be130);
    uVar8 = 0xcc;
    if (DAT_004be130 != 0) {
      uVar8 = 0x66;
    }
    _local_220 = CONCAT12(uVar8,local_220);
    FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
  }
  if ((int)DAT_004be108 == 2) {
    uVar8 = 0x84;
    if (DAT_004be150 != 0) {
      uVar8 = 4;
    }
    _local_220 = CONCAT12(uVar8,local_220);
    printf(" setting %s to %lu\n","drive defect-mgmt",DAT_004be150);
    FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
  }
  uVar3 = _local_220;
  if (DAT_004be100._4_4_ == 2) {
    local_220 = (undefined1  [2])CONCAT11((char)DAT_004be148,local_220[0]);
    uStack_21d = SUB41(uVar3,3);
    _local_220 = CONCAT12(0xab,local_220);
    printf(" setting %s to %lu\n","drive prefetch",DAT_004be148);
    FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
    local_220 = (undefined1  [2])CONCAT11(0,local_220[0]);
  }
  uVar3 = _local_220;
  if ((int)DAT_004be0f0 == 0) goto LAB_0040fc20;
  local_220 = (undefined1  [2])CONCAT11((char)DAT_004be128,local_220[0]);
  uStack_21d = SUB41(uVar3,3);
  _local_220 = CONCAT12(3,local_220);
  printf(" setting %s to %lu\n","xfermode",(long)(int)DAT_004be128);
  uVar10 = DAT_004be128;
  printf(" (");
  if (uVar10 == 0) {
    pcVar7 = "default PIO mode";
  }
  else {
    if (uVar10 != 1) {
      if (7 < uVar10 - 8) goto LAB_00410170;
      pcVar7 = "PIO flow control mode%u";
      goto LAB_0040fbf4;
    }
    pcVar7 = "default PIO mode, disable IORDY";
  }
LAB_0040fb84:
  printf(pcVar7);
  do {
    puts(")");
    FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
    local_220 = (undefined1  [2])CONCAT11(0,local_220[0]);
LAB_0040fc20:
    if ((int)DAT_004be100 == 2) {
      uVar8 = 0x55;
      if (DAT_004be140 != 0) {
        uVar8 = 0xaa;
      }
      _local_220 = CONCAT12(uVar8,local_220);
      FUN_0040f748("drive read-lookahead");
      FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
    }
    uVar3 = _local_220;
    if (DAT_004be124 == 2) {
      local_220 = (undefined1  [2])CONCAT11((char)DAT_004be168,local_220[0]);
      uVar8 = 5;
      if (DAT_004be168 == 0xff) {
        uVar8 = 0x85;
      }
      uStack_21d = SUB41(uVar3,3);
      _local_220 = CONCAT12(uVar8,local_220);
      pcVar7 = "";
      if (DAT_004be168 == 0xff) {
        pcVar7 = "disabled";
      }
      printf(" setting APM level to %s 0x%02lX (%ld)\n",pcVar7,DAT_004be168,DAT_004be168);
      FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
      local_220 = (undefined1  [2])CONCAT11(0,local_220[0]);
    }
    if (DAT_004be108._4_4_ == 2) {
      uVar8 = 0x82;
      if (DAT_004be158 != 0) {
        uVar8 = 2;
      }
      _local_220 = CONCAT12(uVar8,local_220);
      FUN_0040f748("drive write-caching");
      FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
    }
    _local_220 = (uint3)(ushort)local_220;
    if (DAT_004be118 != 0) {
      puts(" issuing standby command");
      _local_220 = CONCAT31(stack0xfffffffffffffde1,0xe0);
      FUN_0040f6f4(local_220,0x94);
    }
    if (DAT_004be11c != 0) {
      puts(" issuing sleep command");
      _local_220 = CONCAT31(stack0xfffffffffffffde1,0xe6);
      FUN_0040f6f4(local_220,0x99);
    }
    if (DAT_004be114 != 0) {
      _local_220 = CONCAT31(stack0xfffffffffffffde1,0xfb);
      puts(" disabling Seagate auto powersaving mode");
      FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
    }
    uVar10 = 0x4be068;
    if (DAT_004be0f8._4_4_ == 2) {
      local_220 = (undefined1  [2])CONCAT11((byte)DAT_004be138,0xe3);
      printf(" setting %s to %lu\n","standby",CONCAT71(DAT_004be138._1_7_,(byte)DAT_004be138));
      bVar2 = (byte)DAT_004be138;
      uVar10 = (uint)(byte)DAT_004be138;
      printf(" (");
      if (bVar2 == 0) {
        pcVar7 = "off";
LAB_0040fe04:
        printf(pcVar7);
      }
      else {
        uVar11 = (uint)bVar2;
        if ((bVar2 < 0xf1 || bVar2 == 0xfc) || (bVar2 == 0xff)) {
          uVar1 = (uVar11 * 5) / 0x3c;
          uVar5 = (uVar11 * 5) % 0x3c;
          pcVar7 = "%u minutes %u seconds";
LAB_004101f4:
          printf(pcVar7,(ulong)uVar1,(ulong)uVar5);
        }
        else if (bVar2 < 0xfc) {
          uVar1 = uVar11 - 0xf0 >> 1;
          uVar5 = 0x30;
          if ((uVar11 - 0xf0 & 1) != 0) {
            uVar5 = 0x35;
          }
          pcVar7 = "%u.%c hours";
          goto LAB_004101f4;
        }
        if (uVar11 == 0xfd) {
          pcVar7 = "vendor-specific";
          goto LAB_0040fe04;
        }
        if (uVar11 == 0xfe) {
          pcVar7 = "reserved";
          goto LAB_0040fe04;
        }
      }
      puts(")");
      FUN_00409420(3,799,local_220,"HDIO_DRIVE_CMD");
      local_220 = (undefined1  [2])CONCAT11(0,local_220[0]);
    }
    if ((_DAT_004be094 != 0) || ((int)DAT_004be068 != 0)) {
      local_210 = -1;
      iVar4 = ioctl(3,0x304,&local_210);
      if (iVar4 == 0) {
        if (_DAT_004be094 != 0) {
          printf(" %s\t= %2ld","multcount",local_210);
          pcVar7 = " (off)";
          if (local_210 != 0) {
            pcVar7 = " (on)";
          }
          puts(pcVar7);
        }
      }
      else if (_DAT_004be094 == 0) {
        FUN_0040801c("ioctl %#x failed",0x304);
      }
      else {
        FUN_0040801c("HDIO_GET_MULTCOUNT");
      }
    }
    if ((_DAT_004be0a4 != 0) &&
       (iVar4 = FUN_00409420(3,0x309,&local_218,"HDIO_GET_32BIT"), iVar4 == 0)) {
      printf(" IO_support\t=%3ld (",local_218);
      if (local_218 == 0) {
        pcVar7 = "default 16-bit)";
      }
      else if (local_218 == 2) {
        pcVar7 = "16-bit)";
      }
      else if (local_218 == 1) {
        pcVar7 = "32-bit)";
      }
      else if (local_218 == 3) {
        pcVar7 = "32-bit w/sync)";
      }
      else if (local_218 == 8) {
        pcVar7 = "Request-Queue-Bypass)";
      }
      else {
        pcVar7 = "???)";
      }
      puts(pcVar7);
    }
    if ((DAT_004be090 != 0) &&
       (iVar4 = FUN_00409420(3,0x302,&local_218,"HDIO_GET_UNMASKINTR"), iVar4 == 0)) {
      FUN_0040de4c("unmaskirq",local_218);
    }
    if ((DAT_004be098 != 0) &&
       (iVar4 = FUN_00409420(3,0x305,&local_218,"HDIO_GET_QDMA"), iVar4 == 0)) {
      FUN_0040de4c("queue_depth",local_218);
    }
    if ((_DAT_004be0a0 != 0) &&
       (iVar4 = FUN_00409420(3,0x308,&local_218,"HDIO_GET_KEEPSETTINGS"), iVar4 == 0)) {
      FUN_0040de4c("keepsettings",local_218);
    }
    if ((DAT_004be09c != 0) &&
       (iVar4 = FUN_00409420(3,0x30a,&local_218,"HDIO_GET_NOWERR"), iVar4 == 0)) {
      FUN_0040de4c("nowerr",local_218);
    }
    if ((DAT_004be088._4_4_ != 0) &&
       (iVar4 = FUN_00409420(3,0x125e,&local_218,"BLKROGET"), iVar4 == 0)) {
      FUN_0040de4c("readonly",local_218);
    }
    if (((int)DAT_004be088 != 0) &&
       (iVar4 = FUN_00409420(3,0x1263,&local_218,"BLKRAGET"), iVar4 == 0)) {
      FUN_0040de4c("readahead",local_218);
    }
    if (((DAT_004be068._4_4_ != 0) &&
        (iVar4 = FUN_00409420(3,0x1260,&local_218,"BLKGETSIZE"), iVar4 == 0)) &&
       (iVar4 = FUN_00409420(3,0x301,&local_208,"HDIO_GETGEO"), iVar4 == 0)) {
      printf(" geometry\t= %u/%u/%u, sectors = %ld, start = %ld\n",(uint)local_206,(uint)local_208,
             (uint)local_207,local_218,local_200);
    }
    if (DAT_004be120 != 0) {
      _local_220 = CONCAT31(stack0xfffffffffffffde1,0xe5);
      iVar4 = FUN_0040f6f4(local_220,0x98);
      if (iVar4 == 0) {
        pcVar7 = "standby";
        if (cStack_21e == -1) {
          pcVar7 = "active/idle";
        }
      }
      else if ((*DAT_004be030 == 5) && (local_220[0] == 0)) {
        pcVar7 = "sleeping";
        if (local_220[1] != '\0') {
          pcVar7 = "unknown";
        }
      }
      else {
        pcVar7 = "unknown";
      }
      _local_220 = (uint3)local_220[0];
      printf(" drive state is:  %s\n",pcVar7);
    }
    if ((int)DAT_004be068 != 0) {
      iVar4 = ioctl(3,0x30d,&local_208);
      if (iVar4 == 0) {
        if (local_210 == -1) {
          local_191 = local_191 & 0xfe;
        }
        else {
          local_191 = local_191 | 1;
          local_192 = (undefined1)local_210;
        }
        FUN_0040f040(&local_208);
      }
      else if (*DAT_004be030 == -0x2a) {
        puts(" no identification info available");
      }
      else {
        FUN_0040801c("HDIO_GET_IDENTITY");
      }
    }
    if (DAT_004be170 == 0) {
LAB_0041036c:
      if (DAT_004be078._4_4_ != 0) {
        FUN_00409420(3,0x125f,0,"BLKRRPART");
      }
      if (DAT_004be070._4_4_ != 0) {
        FUN_0040f550(1);
      }
      if ((int)DAT_004be078 != 0) {
        FUN_0040f550(0);
      }
      if ((int)DAT_004be070 != 0) {
        FUN_0040f4e4();
      }
      iVar4 = close(3);
      return iVar4;
    }
    memset(&local_208,0,0x204);
    local_208 = 0xec;
    local_206 = CONCAT11(1,(undefined1)local_206);
    iVar4 = FUN_0040f6f4(&local_208,0xa1);
    if (iVar4 != 0) goto LAB_0041036c;
    FUN_0040de88(auStack_204);
LAB_00410170:
    if (uVar10 - 0x10 < 8) {
      pcVar7 = "singleword DMA mode%u";
    }
    else if (uVar10 - 0x20 < 8) {
      pcVar7 = "multiword DMA mode%u";
    }
    else {
      if (7 < uVar10 - 0x40) break;
      pcVar7 = "UltraDMA mode%u";
    }
LAB_0040fbf4:
    printf(pcVar7);
  } while( true );
  pcVar7 = "unknown";
  goto LAB_0040fb84;
}

