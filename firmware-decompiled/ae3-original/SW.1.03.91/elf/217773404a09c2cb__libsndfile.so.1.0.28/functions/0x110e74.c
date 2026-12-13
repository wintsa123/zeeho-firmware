// 功能：功能未能确认；可见对 strlen、strstr 的调用。
// rea decompile_all
// name: FUN_00110e74
// address: 0x110e74
// body: available
// range: 0x110e74-0x111663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00110e74(long param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  ushort local_144;
  short local_142;
  uint local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  int local_134;
  int local_130;
  uint local_12c;
  ushort local_128;
  undefined6 uStack_126;
  undefined1 auStack_120 [32];
  char acStack_100 [125];
  undefined1 local_83;
  
  FUN_0012c820(param_1,&DAT_00143d6d,0,acStack_100,0x7c);
  local_83 = 0;
  sVar4 = strlen(acStack_100);
  if (0x7b < sVar4) {
    return 0x12;
  }
  pcVar5 = strstr(acStack_100,"MATLAB 5.0 MAT-file");
  if (pcVar5 == acStack_100) {
    FUN_0012b2d0(param_1,"%s\n",pcVar5);
  }
  FUN_0012c820(param_1,&DAT_00143d84,&local_144,&local_142);
  if (local_142 == 0x4d49) {
    *(undefined4 *)(param_1 + 0x2d58) = 0x20000000;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    local_144 = local_144 >> 8 | local_144 << 8;
  }
  else {
    if (local_142 != 0x494d) {
      return 0x85;
    }
    *(undefined4 *)(param_1 + 0x2d58) = 0x10000000;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
  }
  if (local_142 == 0x494d) {
    local_144 = local_144 >> 8 | local_144 << 8;
  }
  FUN_0012b2d0(param_1,"Version : 0x%04X\n",(long)(short)local_144);
  pcVar5 = "Big";
  if (*(int *)(param_1 + 0x2f8c) == 0x10000000) {
    pcVar5 = "Little";
  }
  FUN_0012b2d0(param_1,"Endian  : 0x%04X => %s\n",(long)local_142,pcVar5);
  FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
  FUN_0012b2d0(param_1,"Block\n Type : %X    Size : %d\n",local_140,local_12c);
  if (local_140 != 0xe) {
    return 0x86;
  }
  FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
  FUN_0012b2d0(param_1,"    Type : %X    Size : %d\n",local_140,local_12c);
  if (local_140 != 6) {
    return 0x86;
  }
  FUN_0012c820(param_1,&DAT_001468ed,&local_13c,&uStack_138);
  FUN_0012b2d0(param_1,"    Flg1 : %X    Flg2 : %d\n",local_13c,uStack_138);
  FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
  FUN_0012b2d0(param_1,"    Type : %X    Size : %d\n",local_140,local_12c);
  if (local_140 != 5) {
    return 0x86;
  }
  FUN_0012c820(param_1,&DAT_001468ed,&local_134,&local_130);
  FUN_0012b2d0(param_1,"    Rows : %d    Cols : %d\n",local_134,local_130);
  if ((local_134 != 1) || (bVar1 = true, local_130 != 1)) {
    if (*(int *)(param_1 + 0x2fc0) == 0) {
      *(undefined4 *)(param_1 + 0x2fc0) = 0xac44;
      bVar1 = false;
    }
    else {
      bVar1 = false;
    }
  }
  FUN_0012c820(param_1,"4",&local_140);
  if (local_140 == 1) {
    FUN_0012c820(param_1,"4",&local_12c);
    FUN_0012b2d0(param_1,"    Type : %X    Size : %d\n",local_140,local_12c);
    if (0x1f < local_12c) goto LAB_00111170;
    FUN_0012c820(param_1,&DAT_00143e3f,auStack_120,local_12c,-local_12c & 7);
    auStack_120[local_12c] = 0;
  }
  else {
    if ((local_140 & 0xffff) != 1) {
      return 0x86;
    }
    local_12c = (int)local_140 >> 0x10;
    if (4 < local_12c) goto LAB_00111170;
    FUN_0012b2d0(param_1,"    Type : %X\n");
    FUN_0012c820(param_1,"4",auStack_120);
    auStack_120[local_12c] = 0;
  }
  FUN_0012b2d0(param_1,"    Name : %s\n",auStack_120);
  FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
  if (bVar1) {
    if (local_140 == 0x20004) {
      FUN_0012c820(param_1,&DAT_00143e6f,0xfffffffc,&local_128,2);
      FUN_0012b2d0(param_1,"    Val  : %u\n",local_128);
      uVar2 = (uint)local_128;
    }
    else if (local_140 == 0x40006) {
      FUN_0012b2d0(param_1,"    Val  : %u\n",local_12c);
      uVar2 = local_12c;
    }
    else {
      if (local_140 != 9) {
        FUN_0012b2d0(param_1,"    Type : %X    Size : %d  ***\n",local_140,local_12c);
        return 0x87;
      }
      FUN_0012c820(param_1,"d",&local_128);
      __snprintf_chk(CONCAT62(uStack_126,local_128),auStack_120,0x20,1,0x20,"%f\n");
      FUN_0012b2d0(param_1,"    Val  : %s\n",auStack_120);
      lVar6 = lrint((double)CONCAT62(uStack_126,local_128));
      uVar2 = (uint)lVar6;
    }
    *(uint *)(param_1 + 0x2fc0) = uVar2;
    FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
    FUN_0012b2d0(param_1," Type : %X    Size : %d\n",local_140,local_12c);
    if (local_140 != 0xe) {
      return 0x86;
    }
    FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
    FUN_0012b2d0(param_1,"    Type : %X    Size : %d\n",local_140,local_12c);
    if (local_140 != 6) {
      return 0x86;
    }
    FUN_0012c820(param_1,&DAT_001468ed,&local_13c,&uStack_138);
    FUN_0012b2d0(param_1,"    Flg1 : %X    Flg2 : %d\n",local_13c,uStack_138);
    FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
    FUN_0012b2d0(param_1,"    Type : %X    Size : %d\n",local_140,local_12c);
    if (local_140 != 5) {
      return 0x86;
    }
    FUN_0012c820(param_1,&DAT_001468ed,&local_134,&local_130);
    FUN_0012b2d0(param_1,"    Rows : %X    Cols : %d\n",local_134,local_130);
    FUN_0012c820(param_1,"4",&local_140);
    if (local_140 == 1) {
      FUN_0012c820(param_1,"4",&local_12c);
      FUN_0012b2d0(param_1,"    Type : %X    Size : %d\n",local_140,local_12c);
      if (0x1f < local_12c) {
LAB_00111170:
        FUN_0012b2d0(param_1,"Error : Bad name length.\n");
        return 0x86;
      }
      FUN_0012c820(param_1,&DAT_00143e3f,auStack_120,local_12c,-local_12c & 7);
    }
    else {
      if ((local_140 & 0xffff) != 1) {
        return 0x86;
      }
      local_12c = (int)local_140 >> 0x10;
      if (4 < local_12c) goto LAB_00111170;
      FUN_0012b2d0(param_1,"    Type : %X\n");
      FUN_0012c820(param_1,"4",auStack_120);
    }
    auStack_120[local_12c] = 0;
    FUN_0012b2d0(param_1,"    Name : %s\n",auStack_120);
    FUN_0012c820(param_1,&DAT_001468ed,&local_140,&local_12c);
    FUN_0012b2d0(param_1,"    Type : %X    Size : %d\n",local_140,local_12c);
  }
  if ((local_134 == 0) && (local_130 == 0)) {
    FUN_0012b2d0(param_1,"*** Error : zero channel count.\n");
    return 0x21;
  }
  *(long *)(param_1 + 0x2fb8) = (long)local_130;
  *(int *)(param_1 + 0x2fc4) = local_134;
  *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2f8c) | 0xd0000;
  switch(local_140) {
  case 2:
    FUN_0012b2d0(param_1,"Data type : unsigned 8 bit PCM\n");
    *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 5;
    uVar3 = 1;
    break;
  case 3:
    FUN_0012b2d0(param_1,"Data type : 16 bit PCM\n");
    *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 2;
    uVar3 = 2;
    break;
  default:
    FUN_0012b2d0(param_1,"*** Error : Bad marker %08X\n");
    return 0x12;
  case 5:
    FUN_0012b2d0(param_1,"Data type : 32 bit PCM\n");
    uVar2 = *(uint *)(param_1 + 0x2fc8) | 4;
    goto LAB_001115d0;
  case 7:
    FUN_0012b2d0(param_1,"Data type : float\n");
    uVar2 = *(uint *)(param_1 + 0x2fc8) | 6;
LAB_001115d0:
    *(uint *)(param_1 + 0x2fc8) = uVar2;
    uVar3 = 4;
    break;
  case 9:
    FUN_0012b2d0(param_1,"Data type : double\n");
    *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 7;
    uVar3 = 8;
  }
  *(undefined4 *)(param_1 + 0x304c) = uVar3;
  lVar6 = FUN_0012ea78(param_1);
  *(long *)(param_1 + 0x3030) = lVar6;
  *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3018) - lVar6;
  return 0;
}

