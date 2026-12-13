// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00115a48
// address: 0x115a48
// body: available
// range: 0x115a48-0x115fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00115a48(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  char *pcVar10;
  code *pcVar11;
  undefined1 local_18;
  byte local_17;
  undefined1 local_16;
  char local_15;
  ushort local_14;
  short local_12;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  *(undefined8 *)(param_1 + 0x2fb8) = 0;
  puVar9 = calloc(1,0x330);
  if (puVar9 == (uint *)0x0) {
    return 0x11;
  }
  *(uint **)(param_1 + 0x3080) = puVar9;
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    iVar2 = FUN_0012c820(param_1,&DAT_00144aa8,0,&local_12,&local_18,&local_15);
    if ((local_12 != -0xf82) || (local_15 != '\x01')) {
      return 0x91;
    }
    iVar4 = FUN_0012c820(param_1,&DAT_00146e54,&local_14);
    local_14 = (ushort)((int)(uint)local_14 >> 1) & 0x3f80 | local_14 & 0x7f;
    FUN_0012b2d0(param_1,
                 "Midi Sample Dump Standard (.sds)\nF07E\n Midi Channel  : %d\n Sample Number : %d\n"
                 ,local_18);
    iVar5 = FUN_0012c820(param_1,&DAT_00144afd,&local_17,&local_10);
    local_10 = local_10 >> 1 & 0x3f80 | local_10 >> 2 & 0x1fc000 | local_10 & 0x7f;
    *puVar9 = (uint)local_17;
    if (local_17 < 2) {
      pcVar10 = " Bit Width     : %d (should be > 1)\n";
LAB_00115bc8:
      FUN_0012b2d0(param_1,pcVar10);
      return 0x92;
    }
    FUN_0012b2d0(param_1," Bit Width     : %d\n");
    if (local_10 == 0) {
      pcVar10 = " Sample Period : %d (should be > 0)\n Sample Rate   : %d (guessed)\n";
      *(undefined4 *)(param_1 + 0x2fc0) = 16000;
      uVar8 = 0;
    }
    else {
      pcVar10 = " Sample Period : %d\n Sample Rate   : %d\n";
      uVar8 = 0;
      if (local_10 != 0) {
        uVar8 = 1000000000 / local_10;
      }
      *(uint *)(param_1 + 0x2fc0) = uVar8;
      uVar8 = local_10;
    }
    FUN_0012b2d0(param_1,pcVar10,uVar8);
    iVar6 = FUN_0012c820(param_1,"e3331",&local_c,&local_8,&local_4,&local_16);
    local_c = local_c >> 1 & 0x3f80 | local_c >> 2 & 0x1fc000 | local_c & 0x7f;
    *(ulong *)(param_1 + 0x2fb8) = (ulong)local_c;
    puVar9[1] = local_c;
    local_8 = local_8 >> 1 & 0x3f80 | local_8 >> 2 & 0x1fc000 | local_8 & 0x7f;
    local_4 = local_4 >> 1 & 0x3f80 | local_4 >> 2 & 0x1fc000 | local_4 & 0x7f;
    FUN_0012b2d0(param_1,
                 " Sustain Loop\n     Start     : %d\n     End       : %d\n     Loop Type : %d\n",
                 local_8,local_4,local_16);
    *(undefined8 *)(param_1 + 0x3030) = 0x15;
    *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3018) + -0x15;
    iVar7 = FUN_0012c820(param_1,"1",&local_15);
    iVar7 = iVar2 + iVar4 + iVar5 + iVar6 + iVar7;
    if (local_15 != -9) {
      FUN_0012b2d0(param_1,"bad end : %X\n");
    }
    uVar8 = 0;
    for (; (long)iVar7 < *(long *)(param_1 + 0x3018); iVar7 = iVar7 + iVar2 + 0x7d) {
      iVar2 = FUN_0012e8bc(&local_12,1,2,param_1);
      if (local_12 == 0) break;
      FUN_0012eaf4(param_1,0x7d,1);
      uVar8 = uVar8 + 1;
    }
    FUN_0012b2d0(param_1,"\nBlocks         : %d\n",uVar8);
    iVar2 = (int)(*puVar9 + 6) / 7;
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 0x78 / iVar2;
    }
    puVar9[2] = uVar1;
    puVar9[3] = uVar8;
    FUN_0012b2d0(param_1,"Samples/Block  : %d\n");
    FUN_0012b2d0(param_1,"Frames         : %d\n",uVar8 * puVar9[2]);
    uVar8 = *puVar9;
    *(undefined4 *)(param_1 + 0x2fc4) = 1;
    *(undefined4 *)(param_1 + 0x2fcc) = 1;
    switch((int)(uVar8 + 7) / 8) {
    case 1:
      uVar8 = 1;
      break;
    case 2:
      uVar8 = 2;
      break;
    case 3:
      uVar8 = 3;
      break;
    case 4:
      uVar8 = 4;
      break;
    default:
      pcVar10 = "*** Weird byte width (%d)\n";
      goto LAB_00115bc8;
    }
    *(uint *)(param_1 + 0x2fc8) = uVar8 | 0x110000;
    FUN_0012eaf4(param_1,0x15,0);
  }
  if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) == 0x110000) {
    if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
      iVar2 = FUN_001148ec(param_1,0);
      if (iVar2 != 0) {
        return *(undefined4 *)(param_1 + 0x2f88);
      }
      *(code **)(param_1 + 0x3110) = FUN_001148ec;
      FUN_0012eaf4(param_1,0x15,0);
    }
    uVar8 = *puVar9;
    if (uVar8 - 8 < 0x15) {
      if ((int)uVar8 < 0xe) {
        *(code **)(puVar9 + 4) = FUN_00115860;
        *(code **)(puVar9 + 6) = FUN_00114d1c;
        uVar8 = 0x3c;
      }
      else if ((int)uVar8 < 0x15) {
        *(code **)(puVar9 + 4) = FUN_00115708;
        *(code **)(puVar9 + 6) = FUN_00114c08;
        uVar8 = 0x28;
      }
      else {
        *(code **)(puVar9 + 4) = FUN_001155a8;
        *(code **)(puVar9 + 6) = FUN_00114af0;
        uVar8 = 0x1e;
      }
      puVar9[2] = uVar8;
      if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) == 0x10) {
        pcVar11 = *(code **)(puVar9 + 4);
        *(undefined1 **)(param_1 + 0x30c8) = &LAB_00115134;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_00115100;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_00114ffc;
        *(undefined1 **)(param_1 + 0x30e0) = &LAB_00114ef8;
        (*pcVar11)(param_1,puVar9);
      }
      if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
        *(undefined1 **)(param_1 + 0x30e8) = &LAB_001154dc;
        *(undefined1 **)(param_1 + 0x30f0) = &LAB_0011549c;
        *(undefined1 **)(param_1 + 0x30f8) = &LAB_001153a0;
        *(undefined1 **)(param_1 + 0x3100) = &LAB_001152a0;
      }
      *(undefined1 **)(param_1 + 0x3130) = &LAB_001159ac;
      *(code **)(param_1 + 0x3108) = FUN_00114794;
      *(undefined4 *)(param_1 + 0x3048) = 0;
      *(undefined1 **)(param_1 + 0x3120) = &LAB_00114768;
      uVar3 = 0;
    }
    else {
      uVar3 = 0x92;
      *(undefined4 *)(param_1 + 0x2f88) = 0x92;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

