// 功能：功能未能确认；可见对 if_nametoindex 的调用。
// rea decompile_all
// name: FUN_004b6910
// address: 0x4b6910
// body: available
// range: 0x4b6910-0x4b6d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b6910(long *param_1,long param_2,int param_3,long param_4)

{
  long *__ifname;
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *__ptr;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined8 local_10;
  long lStack_8;
  
  plVar8 = (long *)param_1[0x7b];
  __ifname = plVar8 + 4;
  uVar2 = if_nametoindex((char *)__ifname);
  lVar6 = *param_1;
  lVar7 = *(long *)(lVar6 + 0x20);
  *(uint *)(param_1 + 0xc) = uVar2;
  plVar8[3] = lVar7;
  uVar3 = *(uint *)(lVar6 + 0x28);
  *(uint *)(plVar8 + 2) = uVar2;
  *(byte *)((long)plVar8 + 0x41) =
       *(byte *)((long)plVar8 + 0x41) & 0xc0 |
       *(byte *)((long)plVar8 + 0x41) & 0x1f | (byte)((uVar3 & 1) << 5);
  if (uVar2 == *(uint *)(lVar6 + 0x18)) {
    uVar3 = 1;
  }
  else {
    uVar3 = (uint)(uVar3 != 0);
  }
  *(uint *)((long)plVar8 + 0x54) = uVar3;
  *(undefined4 *)(lVar6 + 0x28) = 0;
  if ((uVar3 == 0) && (iVar4 = FUN_004aee30(plVar8), iVar4 == 3)) {
    *(byte *)((long)plVar8 + 0x41) = *(byte *)((long)plVar8 + 0x41) | 0x80;
  }
  if (((param_3 != 0) && (iVar4 = FUN_004aee30(plVar8), iVar4 != 10)) &&
     (iVar4 = FUN_004bf650(*(undefined4 *)(*param_1 + 0x4c),__ifname), 0 < iVar4)) {
    *(byte *)((long)param_1 + 0x301) = *(byte *)((long)param_1 + 0x301) | 0x20;
  }
  iVar4 = FUN_004b9f90(param_1);
  if (((iVar4 == 0) && ((param_4 == 0 || (iVar4 = FUN_004ad0e8(plVar8,param_4), -1 < iVar4)))) &&
     ((FUN_004161dc(2,"nl80211: interface %s in phy %s",__ifname,param_1 + 5), param_2 == 0 ||
      ((iVar4 = FUN_004bf52c(*(undefined4 *)(*param_1 + 0x4c),__ifname,0), iVar4 == 0 &&
       (iVar4 = FUN_004bf7a0(*(undefined4 *)(*param_1 + 0x4c),__ifname,param_2), iVar4 == 0)))))) {
    if ((param_3 != 0) && (iVar4 = FUN_004aee30(plVar8), iVar4 == 3)) {
      *(byte *)((long)param_1 + 0x301) = *(byte *)((long)param_1 + 0x301) | 0x10;
    }
    if (((*(byte *)((long)param_1 + 0x301) >> 3 & 1) == 0) && (-1 < *(char *)((long)plVar8 + 0x41)))
    {
      if ((*(int *)((long)plVar8 + 0x54) == 0) && (iVar4 = FUN_004aee30(plVar8), iVar4 != 7)) {
        iVar4 = 2;
      }
      else {
        iVar4 = FUN_004aee30(plVar8);
      }
    }
    else {
      iVar4 = 3;
    }
    iVar5 = FUN_004b5be0(plVar8,iVar4);
    if (iVar5 < 0) {
      FUN_004161dc(5,"nl80211: Could not configure driver mode");
      return -1;
    }
    if (iVar4 == 10) {
      lStack_8 = (long)plVar8 + 0x43;
      local_10 = 0;
      lVar6 = FUN_004aed9c(plVar8,0,5);
      if (lVar6 != 0) {
        FUN_004ae950(*plVar8,lVar6,&LAB_004ab0d8,&local_10);
      }
    }
    if ((param_1[0xe] == 0) && (__ptr = (long *)FUN_0041b438(0x28), __ptr != (long *)0x0)) {
      lVar6 = param_1[0x5d];
      *__ptr = (long)param_1;
      if ((int)lVar6 == 10) {
        for (plVar9 = (long *)((long *)*param_1)[1]; (long *)*param_1 != plVar9 + -1;
            plVar9 = (long *)*plVar9) {
          if (((param_1 != plVar9 + -1) && ((int)param_1[9] == *(int *)(plVar9 + 8))) &&
             (plVar9[0xd] != 0)) {
            FUN_004161dc(2,"nl80211: Use (%s) to initialize P2P Device rfkill",plVar9[0x7a] + 0x20);
            lVar6 = plVar9[0x7a];
            goto LAB_004b6c40;
          }
        }
      }
      else {
        lVar6 = param_1[0x7b];
LAB_004b6c40:
        FUN_0041b444(__ptr + 1,lVar6 + 0x20,0x10);
      }
      __ptr[3] = (long)FUN_004adb08;
      __ptr[4] = (long)FUN_004aefd0;
      lVar6 = FUN_004bfc5c(__ptr);
      param_1[0xe] = lVar6;
      if (lVar6 == 0) {
        FUN_004161dc(2,"nl80211: RFKILL status not available");
        free(__ptr);
      }
    }
    iVar5 = FUN_004bfef0(param_1[0xe]);
    if (iVar5 == 0) {
      iVar5 = FUN_004aee88(plVar8,1);
      if (iVar5 != 0) {
        FUN_004161dc(5,"nl80211: Could not set interface \'%s\' UP",__ifname);
        return iVar5;
      }
      bVar1 = false;
      if (iVar4 - 8U < 2) {
        FUN_004aea1c(*plVar8,*(undefined4 *)(*plVar8 + 0x60),1);
      }
      else if (iVar4 == 10) {
        return 0;
      }
    }
    else {
      FUN_004161dc(2,"nl80211: Could not yet enable interface \'%s\' due to rfkill",__ifname);
      bVar1 = true;
      if (iVar4 != 10) {
        *(undefined4 *)(param_1 + 0xd) = 1;
      }
    }
    if ((*(byte *)((long)param_1 + 0x301) >> 3 & 1) == 0) {
      if (iVar4 == 10) goto LAB_004b6d0c;
      FUN_004bf3b0(*(undefined8 *)(*param_1 + 0x30),(int)param_1[0xc],1,5);
    }
    else if (iVar4 == 10) goto LAB_004b6d0c;
    iVar4 = FUN_004bf6e8(*(undefined4 *)(*param_1 + 0x4c),__ifname,(long)plVar8 + 0x43);
    if (iVar4 == 0) {
      *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)plVar8 + 0x43);
      *(undefined4 *)((long)param_1 + 0x4e) = *(undefined4 *)((long)plVar8 + 0x45);
LAB_004b6d0c:
      if (bVar1) {
        FUN_0041bba8(0,0,&LAB_004ab774,param_1,param_1[0xb]);
      }
      if (plVar8[0xe] != 0) {
        FUN_004161dc(2,"nl80211: Connect handle already created (nl_connect=%p)");
        return 0;
      }
      lVar6 = FUN_004adb58(plVar8[0xf],"connect");
      plVar8[0xe] = lVar6;
      if (lVar6 == 0) {
        return 0;
      }
      FUN_004ac234(plVar8 + 0xe,FUN_004aacbc,plVar8[0xf],1);
      return 0;
    }
  }
  return -1;
}

