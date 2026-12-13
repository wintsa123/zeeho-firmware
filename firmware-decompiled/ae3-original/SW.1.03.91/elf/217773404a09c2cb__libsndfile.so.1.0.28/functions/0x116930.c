// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00116930
// address: 0x116930
// body: available
// range: 0x116930-0x1170ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00116930(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *__s;
  long lVar9;
  char *pcVar10;
  long lVar11;
  undefined8 uVar12;
  byte local_129;
  byte local_128;
  undefined1 local_127;
  char local_126;
  byte local_125;
  short local_124;
  short local_122;
  short local_120;
  short local_11e;
  uint local_11c;
  char acStack_118 [19];
  char local_105;
  int local_100 [64];
  
  iVar3 = FUN_0012c820(param_1,&DAT_00143d6d,0,acStack_118,0x14);
  if (local_105 == '\x1a') {
    local_105 = 0;
    iVar4 = strcmp("Creative Voice File",acStack_118);
    if (iVar4 == 0) {
      FUN_0012b2d0(param_1,"%s\n",acStack_118);
      iVar4 = FUN_0012c820(param_1,&DAT_00144ed3,&local_11e,&local_124,&local_122);
      *(long *)(param_1 + 0x3030) = (long)local_11e;
      FUN_0012b2d0(param_1,"dataoffset : %d\nversion    : 0x%X\nchecksum   : 0x%X\n",(long)local_11e
                   ,(long)local_124,(long)local_122);
      if (local_124 != 0x10a && local_124 != 0x114) {
        return 0x71;
      }
      __s = malloc(0x654);
      *(void **)(param_1 + 0x3080) = __s;
      if (__s == (void *)0x0) {
        return 0x11;
      }
      memset(__s,0,0x654);
      *(undefined4 *)(param_1 + 0x2fc8) = 0x80000;
      iVar3 = iVar3 + iVar4;
      local_120 = 5;
      *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
      do {
        local_129 = 0;
        iVar4 = FUN_0012c820(param_1,"1",&local_129);
        iVar3 = iVar3 + iVar4;
        switch(local_129) {
        case 1:
        case 8:
        case 9:
          goto switchD_00116a9c_caseD_1;
        default:
          FUN_0012b2d0(param_1,"*** Weird block marker (%d)\n");
          goto switchD_00116a9c_caseD_1;
        case 5:
          iVar4 = FUN_0012c820(param_1,&DAT_00144f0d,&local_11c);
          FUN_0012b2d0(param_1," ASCII : %d\n",local_11c);
          if (local_11c < 0xff) {
            iVar6 = FUN_0012c820(param_1,&DAT_00147184,local_100,local_11c);
            iVar3 = iVar3 + iVar4 + iVar6;
            *(undefined1 *)((long)local_100 + (ulong)local_11c) = 0;
            FUN_0012b2d0(param_1,"  text : %s\n",local_100);
          }
          else {
            iVar6 = FUN_0012c820(param_1,&DAT_00142dbd);
            iVar3 = iVar3 + iVar4 + iVar6;
          }
          break;
        case 6:
          iVar4 = FUN_0012c820(param_1,&DAT_00144f2a,&local_11c,local_100);
          iVar3 = iVar3 + iVar4;
          FUN_0012b2d0(param_1," Repeat : %d\n",(long)(short)local_100[0]);
        }
      } while( true );
    }
  }
  return 0x6f;
switchD_00116a9c_caseD_1:
  if (local_129 == 1) {
    iVar4 = FUN_0012c820(param_1,&DAT_00144f59,local_100,&local_128,&local_11c);
    iVar3 = iVar3 + iVar4;
    uVar5 = 0;
    if (0x100 - local_128 != 0) {
      uVar5 = 1000000 / (0x100 - local_128);
    }
    *(uint *)(param_1 + 0x2fc0) = uVar5;
    FUN_0012b2d0(param_1," Sound Data : %d\n  sr   : %d => %dHz\n  comp : %d\n",local_100[0],
                 local_128,uVar5,(undefined1)local_11c);
    lVar9 = *(long *)(param_1 + 0x3018);
    if (lVar9 < local_100[0] + iVar3 + -1) {
      pcVar10 = "Seems to be a truncated file.\n";
    }
    else {
      if ((lVar9 - iVar3) - (long)local_100[0] < 5) {
        *(long *)(param_1 + 0x3030) = (long)iVar3;
        *(long *)(param_1 + 0x3040) = lVar9 + -1;
        *(undefined4 *)(param_1 + 0x304c) = 1;
        *(undefined8 *)(param_1 + 0x2fc4) = 0x8000500000001;
        return 0;
      }
      pcVar10 = "Seems to be a multi-segment file (#1).\n";
    }
    FUN_0012b2d0(param_1,pcVar10);
    uVar12 = *(undefined8 *)(param_1 + 0x3018);
    iVar4 = local_100[0] + iVar3;
LAB_00116c0c:
    FUN_0012b2d0(param_1,"offset: %d    size: %d    sum: %d    filelength: %D\n",iVar3,local_100[0],
                 iVar4,uVar12);
    return 0x73;
  }
  if (local_129 == 8) {
    iVar4 = FUN_0012c820(param_1,"e3211",local_100,&local_11c,&local_127,&local_126);
    FUN_0012b2d0(param_1," Extended : %d\n",local_100[0]);
    if (local_100[0] == 4) {
      FUN_0012b2d0(param_1,"  size   : 4\n");
    }
    else {
      FUN_0012b2d0(param_1,"  size   : %d (should be 4)\n");
    }
    puVar1 = &DAT_00143324;
    if (local_126 == '\0') {
      puVar1 = &DAT_0014bb8e;
    }
    FUN_0012b2d0(param_1,"  pack   : %d\n  stereo : %s\n",local_127,puVar1);
    if (local_126 == '\0') {
      *(undefined4 *)(param_1 + 0x2fc4) = 1;
      uVar5 = 256000000;
    }
    else {
      *(undefined4 *)(param_1 + 0x2fc4) = 2;
      uVar5 = 128000000;
    }
    uVar2 = 0;
    if (0x10000 - (ushort)local_11c != 0) {
      uVar2 = uVar5 / (0x10000 - (ushort)local_11c);
    }
    *(uint *)(param_1 + 0x2fc0) = uVar2;
    FUN_0012b2d0(param_1,"  sr     : %d => %dHz\n",(ushort)local_11c,
                 *(undefined4 *)(param_1 + 0x2fc0));
    iVar6 = FUN_0012c820(param_1,"1",&local_129);
    if (local_129 != 1) {
      FUN_0012b2d0(param_1,"*** Expecting VOC_SOUND_DATA section.\n");
      return 0x70;
    }
    iVar7 = FUN_0012c820(param_1,&DAT_00144f59,local_100,&local_128,&local_125);
    iVar3 = iVar3 + iVar4 + iVar6 + iVar7;
    FUN_0012b2d0(param_1," Sound Data : %d\n  sr     : %d\n  comp   : %d\n",local_100[0],local_128,
                 local_125);
    lVar11 = *(long *)(param_1 + 0x3018);
    lVar9 = (long)(iVar3 + local_100[0] + -1);
    if (lVar11 < lVar9) {
      pcVar10 = "Seems to be a truncated file.\n";
    }
    else {
      if (lVar11 <= lVar9) {
        *(undefined4 *)(param_1 + 0x2fc8) = 0x80005;
        *(long *)(param_1 + 0x3030) = (long)iVar3;
        *(long *)(param_1 + 0x3040) = lVar11 + -1;
        *(undefined4 *)(param_1 + 0x304c) = 1;
        return 0;
      }
      pcVar10 = "Seems to be a multi-segment file (#2).\n";
    }
    FUN_0012b2d0(param_1,pcVar10);
    uVar12 = *(undefined8 *)(param_1 + 0x3018);
    iVar4 = local_100[0] + iVar3;
    goto LAB_00116c0c;
  }
  if (local_129 != 9) {
    return 0;
  }
  iVar4 = FUN_0012c820(param_1,"e341124",&local_11c,param_1 + 0x2fc0,&local_126,&local_125,
                       &local_120,local_100);
  if (*(long *)(param_1 + 0x3018) + -0x27 == (long)(int)(local_11c << 1)) {
    uVar5 = (int)*(long *)(param_1 + 0x3018) - 0x1f;
    FUN_0012b2d0(param_1," Extended II : %d (SoX bug: should be %d)\n",local_11c,uVar5);
    local_11c = uVar5;
  }
  else {
    FUN_0012b2d0(param_1," Extended II : %d\n");
  }
  FUN_0012b2d0(param_1,"  sample rate : %d\n  bit width   : %d\n  channels    : %d\n",
               *(undefined4 *)(param_1 + 0x2fc0),local_126,local_125);
  if ((local_126 == '\x10') && (local_120 == 0)) {
    local_120 = 4;
    FUN_0012b2d0(param_1,"  encoding    : 0 (SoX bug: should be 4 for 16 bit signed PCM)\n");
  }
  else {
    switch(local_120) {
    case 0:
      pcVar10 = "8 bit unsigned PCM";
      break;
    default:
      pcVar10 = "*** Unknown ***";
      break;
    case 4:
      pcVar10 = "16 bit signed PCM";
      break;
    case 6:
      pcVar10 = "A-law";
      break;
    case 7:
      pcVar10 = "u-law";
    }
    FUN_0012b2d0(param_1,"  encoding    : %d => %s\n",(long)local_120,pcVar10);
  }
  FUN_0012b2d0(param_1,"  fourbytes   : %X\n",local_100[0]);
  *(long *)(param_1 + 0x3030) = (long)(iVar3 + iVar4);
  lVar11 = *(long *)(param_1 + 0x3018);
  *(uint *)(param_1 + 0x2fc4) = (uint)local_125;
  *(long *)(param_1 + 0x3040) = lVar11 + -1;
  lVar9 = (long)(int)(local_11c + 0x1f);
  if (lVar9 == lVar11 + 1) {
    FUN_0012b2d0(param_1,"Missing zero byte at end of file.\n");
    *(undefined8 *)(param_1 + 0x3040) = 0;
  }
  else if (lVar11 < lVar9) {
    FUN_0012b2d0(param_1,"Seems to be a truncated file.\n");
  }
  else if (lVar9 < lVar11) {
    FUN_0012b2d0(param_1,"Seems to be a multi-segment file (#3).\n");
  }
  switch(local_120) {
  case 0:
    uVar5 = 5;
    break;
  default:
    return 0x15;
  case 4:
    *(undefined4 *)(param_1 + 0x2fc8) = 0x80002;
    uVar8 = 2;
    goto LAB_0011707c;
  case 6:
    uVar5 = 0x11;
    break;
  case 7:
    uVar5 = 0x10;
  }
  *(uint *)(param_1 + 0x2fc8) = uVar5 | 0x80000;
  uVar8 = 1;
LAB_0011707c:
  *(undefined4 *)(param_1 + 0x304c) = uVar8;
  return 0;
}

