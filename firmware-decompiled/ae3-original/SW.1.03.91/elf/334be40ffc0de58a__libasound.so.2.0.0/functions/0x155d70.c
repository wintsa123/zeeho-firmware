// 功能：功能未能确认；可见对 calloc、snprintf 的调用。
// rea decompile_all
// name: pcm_fmode_open
// address: 0x155d70
// body: available
// range: 0x155d70-0x1562b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * pcm_fmode_open(uint param_1,uint param_2,uint param_3,int *param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  uchar param5;
  undefined4 local_50c;
  undefined8 local_508;
  undefined1 auStack_500 [8];
  ulong local_4f8;
  ulong local_4f0;
  ulong local_4e8;
  ulong local_4e0;
  ulong local_4d8;
  ulong local_4d0;
  ulong local_4c8;
  char acStack_480 [256];
  undefined1 auStack_380 [4];
  int local_37c;
  uint local_260;
  undefined8 local_25c [4];
  undefined8 local_23c;
  undefined8 local_21c;
  undefined4 local_15c;
  undefined4 local_158;
  byte local_154;
  int local_150;
  int local_14c;
  byte local_148;
  int local_144;
  int local_140;
  byte local_13c;
  uint local_138;
  uint local_134;
  byte local_130;
  int local_120;
  int local_11c;
  byte local_118;
  int local_108;
  int local_104;
  byte local_100;
  
  if ((param_4 == (int *)0x0) || (piVar6 = calloc(1,0xf0), piVar6 == (int *)0x0)) {
    return (int *)&DAT_001dcd90;
  }
  uVar1 = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(piVar6 + 0x26) = *(undefined8 *)param_4;
  *(undefined8 *)(piVar6 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(piVar6 + 0x2a) = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(piVar6 + 0x2c) = uVar1;
  *(undefined8 *)(piVar6 + 0x2e) = *(undefined8 *)(param_4 + 8);
  param5 = 'p';
  if ((param_3 & 0x10000000) != 0) {
    param5 = 'c';
  }
  snprintf(acStack_480,0x100,"/dev/snd/pcmC%uD%u%c",param_1,param_2,param5);
  piVar6[1] = param_3;
  iVar2 = open64(acStack_480,param_5);
  *piVar6 = iVar2;
  if (iVar2 < 0) {
    piVar7 = __errno_location();
    FUN_00155468(piVar6,*piVar7,"cannot open device \'%s\'",acStack_480);
    return piVar6;
  }
  uVar3 = fcntl(iVar2,3);
  iVar2 = fcntl(iVar2,4,(ulong)(uVar3 & 0xfffff7ff));
  if (iVar2 < 0) {
    piVar7 = __errno_location();
    FUN_00155468(piVar6,*piVar7,"failed to reset blocking mode \'%s\'",acStack_480);
    goto LAB_00155e9c;
  }
  iVar2 = ioctl(*piVar6,0x81204101,auStack_380);
  if (iVar2 == 0) {
    piVar6[0x3a] = local_37c;
    FUN_0015553c(&local_260);
    if (param_4[4] - 1U < 4) {
      uVar11 = (ulong)(byte)(&DAT_001b54b0)[param_4[4] - 1U];
    }
    else {
      uVar11 = 2;
    }
    local_23c = 0;
    lVar9 = ((uVar11 >> 5) + 8) * 4;
    *(uint *)((long)local_25c + lVar9) =
         1 << (ulong)((uint)uVar11 & 0x1f) | *(uint *)((long)local_25c + lVar9);
    local_21c = 1;
    local_120 = param_4[2];
    local_15c = pcm_format_to_bits();
    local_154 = local_154 | 4;
    local_158 = local_15c;
    local_150 = pcm_format_to_bits(param_4[4]);
    local_144 = *param_4;
    local_150 = local_150 * local_144;
    local_130 = local_130 | 4;
    local_148 = local_148 | 4;
    local_13c = local_13c | 4;
    local_108 = param_4[3];
    local_100 = local_100 | 4;
    local_138 = param_4[1];
    local_14c = local_150;
    local_140 = local_144;
    local_134 = local_138;
    local_104 = local_108;
    if ((param_3 >> 1 & 1) == 0) {
      if ((param_3 & 1) != 0) goto LAB_00156018;
      local_25c[0] = 8;
LAB_0015601c:
      iVar2 = ioctl(*piVar6,0xc2604111,&local_260);
      if (iVar2 == 0) {
        if ((local_118 & 4) == 0) {
          local_11c = 0;
        }
        iVar2 = local_104;
        if ((local_100 & 4) == 0) {
          iVar2 = 0;
        }
        param_4[2] = local_11c;
        param_4[3] = iVar2;
        piVar6[4] = iVar2 * local_11c;
        if ((param_3 & 1) != 0) {
          uVar11 = pcm_frames_to_bytes(piVar6);
          pvVar8 = mmap64((void *)0x0,uVar11 & 0xffffffff,3,1,*piVar6,0);
          *(void **)(piVar6 + 0x36) = pvVar8;
          if (pvVar8 == (void *)0xffffffffffffffff) {
            piVar7 = __errno_location();
            iVar2 = *piVar7;
            uVar4 = pcm_frames_to_bytes(piVar6,piVar6[4]);
            FUN_00155468(piVar6,iVar2,"failed to mmap buffer %d bytes\n",uVar4);
            goto LAB_00155e9c;
          }
        }
        memset(auStack_500,0,0x80);
        local_508 = 0x100000001;
        uVar3 = param_4[2];
        if (param_4[5] == 0) {
          if (((uint)piVar6[1] >> 0x1c & 1) == 0) {
            uVar5 = param_4[3] * uVar3 >> 1;
            local_4e8 = (ulong)uVar5;
          }
          else {
            uVar5 = 1;
            local_4e8 = 1;
          }
          piVar6[0x2b] = uVar5;
        }
        else {
          local_4e8 = (ulong)(uint)param_4[5];
        }
        uVar5 = param_4[6];
        if (uVar5 == 0) {
          uVar5 = uVar3 * param_4[3];
          if (((uint)piVar6[1] >> 0x1c & 1) != 0) {
            uVar5 = uVar5 * 10;
          }
          piVar6[0x2c] = uVar5;
        }
        local_4e0 = (ulong)uVar5;
        if (piVar6[0x2f] == 0) {
          if ((piVar6[1] & 1U) == 0) {
            uVar5 = 1;
            local_4f8 = 1;
          }
          else {
            uVar5 = piVar6[0x28];
            local_4f8 = (ulong)uVar5;
          }
          piVar6[0x2f] = uVar5;
        }
        else {
          local_4f8 = (ulong)param_4[9];
        }
        local_4d8 = (ulong)(uint)param_4[7];
        local_4f0 = (ulong)(uVar3 >> 1);
        local_4d0 = (ulong)(uint)param_4[8];
        uVar3 = piVar6[4];
        piVar6[5] = uVar3;
        local_4c8 = (ulong)uVar3;
        while ((uint)(piVar6[5] * 2) <= 0x7fffffff - uVar3) {
          piVar6[5] = piVar6[5] * 2;
        }
        iVar2 = ioctl(*piVar6,0xc0884113,&local_508);
        if (iVar2 == 0) {
          iVar2 = FUN_00155590(piVar6);
          if (iVar2 < 0) {
            piVar7 = __errno_location();
            pcVar10 = "mmap status failed";
          }
          else {
            if (((uint)piVar6[1] >> 3 & 1) == 0) {
LAB_001562b0:
              piVar6[3] = 0;
              return piVar6;
            }
            local_50c = 1;
            iVar2 = ioctl(*piVar6,0x40044103,&local_50c);
            if (-1 < iVar2) goto LAB_001562b0;
            piVar7 = __errno_location();
            pcVar10 = "cannot set timestamp type";
          }
        }
        else {
          piVar7 = __errno_location();
          pcVar10 = "cannot set sw params";
        }
        FUN_00155468(piVar6,*piVar7,pcVar10);
        if ((param_3 & 1) != 0) {
          pvVar8 = *(void **)(piVar6 + 0x36);
          uVar11 = pcm_frames_to_bytes(piVar6,piVar6[4]);
          munmap(pvVar8,uVar11 & 0xffffffff);
        }
        goto LAB_00155e9c;
      }
      piVar7 = __errno_location();
      pcVar10 = "cannot set hw params";
      goto LAB_00155ed4;
    }
    if ((param_3 & 1) != 0) {
      local_260 = local_260 | 4;
      piVar6[0x38] = local_138 / 1000;
LAB_00156018:
      local_25c[0] = 1;
      goto LAB_0015601c;
    }
    pcVar10 = "noirq only currently supported with mmap().";
    iVar2 = 0x16;
  }
  else {
    piVar7 = __errno_location();
    pcVar10 = "cannot get info";
LAB_00155ed4:
    iVar2 = *piVar7;
  }
  FUN_00155468(piVar6,iVar2,pcVar10);
LAB_00155e9c:
  close(*piVar6);
  *piVar6 = -1;
  return piVar6;
}

