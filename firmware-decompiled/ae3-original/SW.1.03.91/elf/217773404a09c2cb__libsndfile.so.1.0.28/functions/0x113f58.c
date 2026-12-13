// 功能：功能未能确认；可见对 calloc、strtol 的调用。
// rea decompile_all
// name: FUN_00113f58
// address: 0x113f58
// body: available
// range: 0x113f58-0x114767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00113f58(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  size_t __size;
  uint uVar15;
  undefined1 auStack_88 [32];
  char acStack_68 [32];
  void *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3028))))) {
    FUN_0012ed58(param_1,1);
    iVar2 = FUN_0012e8ac(param_1);
    FUN_0012ed58(param_1,0);
    if (iVar2 == 0) {
      FUN_0012b2d0(param_1,"sd2_open : psf->rsrc.filedes < 0\n");
      return 0x98;
    }
    FUN_0012ed58(param_1,1);
    local_48 = (void *)0x0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    uVar3 = FUN_0012e770(param_1);
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    FUN_0012b2d0(param_1,"Resource length : %d (0x%04X)\n",uVar3,uVar3);
    __size = (size_t)(int)local_40;
    if (*(long *)(param_1 + 0x2d50) < (long)__size) {
      local_48 = calloc(1,__size);
      local_40 = CONCAT44(1,(int)local_40);
    }
    else {
      local_48 = *(void **)(param_1 + 0x2d38);
      local_40 = local_40 & 0xffffffff;
    }
    FUN_0012e8bc(local_48,__size,1,param_1);
    *(long *)(param_1 + 0x2d40) = (long)(int)local_40;
    *(long *)(param_1 + 0x2d48) = (long)(int)local_40;
    iVar2 = FUN_00113a48(&local_48,0);
    local_38 = CONCAT44(local_38._4_4_,iVar2);
    iVar4 = FUN_00113a48(&local_48,4);
    local_30 = CONCAT44(local_30._4_4_,iVar4);
    uVar3 = FUN_00113a48(&local_48,8);
    local_38 = CONCAT44(uVar3,(int)local_38);
    uVar3 = FUN_00113a48(&local_48,0xc);
    local_30 = CONCAT44(uVar3,(int)local_30);
    if ((iVar2 == 0x51607) && (iVar4 == 0x20000)) {
      FUN_0012b2d0(param_1,"Trying offset of 0x52 bytes.\n");
      iVar2 = FUN_00113a48(&local_48,0x52);
      local_38 = CONCAT44(local_38._4_4_,iVar2 + 0x52);
      iVar2 = FUN_00113a48(&local_48,0x56);
      local_30 = CONCAT44(local_30._4_4_,iVar2 + 0x52);
      uVar3 = FUN_00113a48(&local_48,0x5a);
      local_38 = CONCAT44(uVar3,(int)local_38);
      uVar3 = FUN_00113a48(&local_48,0x5e);
      local_30 = CONCAT44(uVar3,(int)local_30);
    }
    FUN_0012b2d0(param_1,
                 "  data offset : 0x%04X\n  map  offset : 0x%04X\n  data length : 0x%04X\n  map  length : 0x%04X\n"
                 ,local_38 & 0xffffffff,local_30 & 0xffffffff,local_38._4_4_,local_30._4_4_);
    if ((int)local_40 < (int)local_38) {
      iVar2 = 0x94;
      FUN_0012b2d0(param_1,"Error : rsrc.data_offset (%d, 0x%x) > len\n",local_38 & 0xffffffff);
    }
    else if ((int)local_40 < (int)local_30) {
      iVar2 = 0x95;
      FUN_0012b2d0(param_1,"Error : rsrc.map_offset > len\n");
    }
    else if ((int)local_40 < local_38._4_4_) {
      iVar2 = 0x96;
      FUN_0012b2d0(param_1,"Error : rsrc.data_length > len\n");
    }
    else if ((int)local_40 < local_30._4_4_) {
      iVar2 = 0x97;
      FUN_0012b2d0(param_1,"Error : rsrc.map_length > len\n");
    }
    else {
      if (((int)local_30 != (int)local_38 + local_38._4_4_) ||
         ((int)local_40 != (int)local_30 + local_30._4_4_)) {
        pcVar9 = "Error : This does not look like a MacOSX resource fork.\n";
        goto LAB_001142e8;
      }
      uVar14 = (ulong)((int)local_30 + 0x1cU);
      if ((int)((int)local_30 + 0x1cU) < (int)local_40) {
        iVar4 = (int)local_30;
        iVar6 = (int)local_40;
        iVar2 = FUN_00113a10(&local_48,(int)local_30 + 0x1a);
        iVar2 = iVar4 + iVar2;
        local_18 = CONCAT44(iVar2,(undefined4)local_18);
        if (iVar6 < iVar2) {
          pcVar9 = "Bad string offset (%d).\n";
LAB_00114344:
          FUN_0012b2d0(param_1,pcVar9,iVar2);
        }
        else {
          uVar12 = (ulong)(iVar4 + 0x1eU);
          local_28._4_4_ = iVar4 + 0x1eU;
          iVar4 = FUN_00113a10(&local_48,uVar14 & 0xffffffff);
          iVar4 = iVar4 + 1;
          local_28 = CONCAT44(local_28._4_4_,iVar4);
          if (iVar4 < 1) {
            pcVar9 = "Bad type count.\n";
          }
          else {
            iVar2 = (int)uVar12 + iVar4 * 8;
            local_20 = CONCAT44(local_20._4_4_,iVar2);
            if ((iVar2 < 0) || (iVar6 < iVar2)) {
              pcVar9 = "Bad item offset (%d).\n";
              goto LAB_00114344;
            }
            local_20 = CONCAT44(0xffffffff,iVar2);
            iVar7 = 0;
            piVar10 = (int *)((long)local_48 + (long)(int)uVar12);
            do {
              iVar5 = (int)uVar12;
              if (iVar6 < iVar5) {
                pcVar9 = "Bad rsrc marker.\n";
                goto LAB_001143cc;
              }
              if (((-1 < iVar5) && (iVar5 + 3 < iVar6)) && (*piVar10 == 0x20525453)) {
                local_20 = CONCAT44(iVar7,iVar2);
                iVar2 = FUN_00113a10(&local_48,iVar5 + 4);
                local_18 = CONCAT44(local_18._4_4_,iVar2 + 1);
                FUN_0012b2d0(param_1,"Finding parameters :\n");
                iVar2 = 0;
                iVar7 = 0;
                iVar6 = 0;
                iVar4 = local_18._4_4_;
                FUN_0012b2d0(param_1,"  Offset    RsrcId    dlen    slen    Value\n");
                goto LAB_00114468;
              }
              iVar7 = iVar7 + 1;
              uVar12 = (ulong)(iVar5 + 8);
              piVar10 = piVar10 + 2;
            } while (iVar7 < iVar4);
            pcVar9 = "No \'STR \' resource.\n";
          }
LAB_001142e8:
          FUN_0012b2d0(param_1,pcVar9);
        }
      }
      else {
        FUN_0012b2d0(param_1,"Bad map offset (%d + 28 > %d).\n",local_30 & 0xffffffff,
                     local_40 & 0xffffffff);
      }
      iVar2 = 0x98;
    }
LAB_00114220:
    FUN_0012ed58(param_1,0);
    if (local_40._4_4_ != 0) {
      free(local_48);
    }
    if (iVar2 != 0) goto LAB_00114240;
  }
  uVar15 = *(uint *)(param_1 + 0x2fc8);
  if ((uVar15 & 0xfff0000) == 0x160000) {
    *(undefined8 *)(param_1 + 0x3030) = 0;
    iVar2 = *(int *)(param_1 + 0x121c);
    if ((iVar2 == 0x20) || ((iVar2 == 0x30 && (*(long *)(param_1 + 0x3028) == 0)))) {
      *(int *)(param_1 + 0x242c) = iVar2;
      FUN_0012e608(param_1);
      iVar2 = FUN_00113b20(param_1);
      if (iVar2 != 0) goto LAB_00114240;
      *(undefined8 *)(param_1 + 0x3110) = 0;
    }
    *(undefined1 **)(param_1 + 0x3130) = &LAB_00113a08;
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    if ((uVar15 & 0xffff) - 1 < 4) {
      iVar2 = FUN_00133680(param_1);
    }
    else {
      iVar2 = 0x12;
    }
    FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
  }
  else {
    iVar2 = 1;
  }
LAB_00114240:
  FUN_0012e824(param_1);
  return iVar2;
LAB_00114468:
  if ((int)local_40 <= iVar6 + iVar7) goto LAB_00114500;
  if ((iVar4 < 0) || ((int)local_40 <= iVar4)) {
    uVar15 = 0;
  }
  else {
    uVar15 = (uint)*(byte *)((long)local_48 + (long)iVar4);
  }
  uVar15 = uVar15 + 1;
  iVar6 = iVar4 + 1;
  uVar11 = uVar15;
  if (0x20 < uVar15) {
    uVar11 = 0x20;
  }
  iVar4 = iVar4 + uVar15;
  FUN_00113a94(&local_48,iVar6,auStack_88,uVar11);
  iVar6 = iVar2 + (int)local_20;
  iVar5 = FUN_00113a10(&local_48,iVar6);
  iVar6 = FUN_00113a48(&local_48,iVar6 + 4);
  iVar6 = (int)local_38 + iVar6;
  if ((iVar6 < 0) || ((int)local_40 < iVar6)) {
    pcVar9 = "Exiting parser on data offset of %d.\n";
    iVar7 = iVar6;
LAB_001144f8:
    FUN_0012b2d0(param_1,pcVar9,iVar7);
    goto LAB_00114500;
  }
  iVar13 = (int)local_40;
  iVar7 = FUN_00113a48(&local_48,iVar6);
  if ((iVar7 < 0) || (iVar13 < iVar7)) {
    pcVar9 = "Exiting parser on data length of %d.\n";
    goto LAB_001144f8;
  }
  iVar1 = iVar6 + 4;
  if ((iVar1 < 0) || (iVar13 <= iVar1)) {
    uVar15 = 0;
  }
  else {
    uVar15 = (uint)*(byte *)((long)local_48 + (long)iVar1);
  }
  uVar11 = uVar15 + 1;
  if (0x20 < uVar11) {
    uVar11 = 0x20;
  }
  FUN_00113a94(&local_48,iVar6 + 5,acStack_68,uVar11);
  FUN_0012b2d0(param_1,"  0x%04x     %4d     %4d     %3d    \'%s\'\n",iVar6,iVar5,iVar7,uVar15,
               acStack_68);
  if (iVar5 == 1000) {
    if ((int)local_10 == 0) {
      lVar8 = strtol(acStack_68,(char **)0x0,10);
      local_10 = CONCAT44(local_10._4_4_,(int)lVar8);
    }
  }
  else if (iVar5 == 0x3e9) {
    if (local_10._4_4_ == 0) {
      lVar8 = strtol(acStack_68,(char **)0x0,10);
      local_10 = CONCAT44((int)lVar8,(int)local_10);
    }
  }
  else if ((iVar5 == 0x3ea) && ((int)local_8 == 0)) {
    lVar8 = strtol(acStack_68,(char **)0x0,10);
    local_8 = CONCAT44(local_8._4_4_,(int)lVar8);
  }
  iVar2 = iVar2 + 0xc;
  goto LAB_00114468;
LAB_00114500:
  FUN_0012b2d0(param_1,"Found Parameters :\n");
  FUN_0012b2d0(param_1,"  sample-size : %d\n",local_10 & 0xffffffff);
  FUN_0012b2d0(param_1,"  sample-rate : %d\n",local_10._4_4_);
  FUN_0012b2d0(param_1,"  channels    : %d\n",local_8 & 0xffffffff);
  if ((local_10._4_4_ < 5) && (4 < (int)local_10)) {
    FUN_0012b2d0(param_1,
                 "Geez!! Looks like sample rate and sample size got switched.\nCorrecting this screw up.\n"
                );
    local_10 = CONCAT44((int)local_10,local_10._4_4_);
  }
  if ((long)local_10 < 0) {
    pcVar9 = "Bad sample rate (%d)\n";
    iVar2 = local_10._4_4_;
  }
  else {
    if (-1 < (int)local_8) {
      *(int *)(param_1 + 0x2fc0) = local_10._4_4_;
      *(int *)(param_1 + 0x2fc4) = (int)local_8;
      *(int *)(param_1 + 0x304c) = (int)local_10;
      switch((int)local_10) {
      case 1:
        uVar15 = 1;
        break;
      case 2:
        uVar15 = 2;
        break;
      case 3:
        uVar15 = 3;
        break;
      case 4:
        uVar15 = 4;
        break;
      default:
        iVar2 = 0x99;
        FUN_0012b2d0(param_1,"Bad sample size (%d)\n");
        goto LAB_00114220;
      }
      pcVar9 = "ok\n";
      *(uint *)(param_1 + 0x2fc8) = uVar15 | 0x160000;
LAB_001143cc:
      iVar2 = 0;
      FUN_0012b2d0(param_1,pcVar9);
      goto LAB_00114220;
    }
    pcVar9 = "Bad channel count (%d)\n";
    iVar2 = (int)local_8;
  }
  goto LAB_00114344;
}

