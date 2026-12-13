// 功能：功能未能确认；可见对 strncmp、snprintf 的调用。
// rea decompile_all
// name: FUN_00453940
// address: 0x453940
// body: available
// range: 0x453940-0x453c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00453940(long *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  long lVar14;
  undefined4 local_2c;
  char acStack_28 [15];
  undefined1 local_19;
  undefined1 local_18 [18];
  undefined2 local_6;
  
  if (-1 < (int)param_1[0x5f]) {
    *(int *)((long)param_1 + 0x2fc) = *(int *)((long)param_1 + 0x2fc) + 1;
    FUN_00427ff0(2,"nl80211: Re-use existing monitor interface: refcount=%d");
    return 0;
  }
  lVar14 = param_1[0x7b];
  pcVar5 = (char *)(lVar14 + 0x20);
  iVar3 = strncmp(pcVar5,"p2p-",4);
  if (iVar3 == 0) {
    snprintf(acStack_28,0x10,"mon-%s",(char *)(lVar14 + 0x24));
  }
  else {
    iVar3 = snprintf(acStack_28,0x10,"mon.%s",pcVar5);
    if (0xf < iVar3) {
      FUN_00427ff0(2,"nl80211: Monitor interface name has been truncated to %s",acStack_28);
    }
  }
  local_19 = 0;
  iVar3 = FUN_0044b438(param_1,acStack_28,6,0,0,0,0,0);
  *(int *)(param_1 + 0x5f) = iVar3;
  if (iVar3 == -0x5f) {
    FUN_00427ff0(2,"nl80211: Driver does not support monitor interface type - try to run without it"
                );
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) | 8;
  }
  if ((int)param_1[0x5f] < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_00455544(*(undefined4 *)(*param_1 + 0x4c),acStack_28,1);
  if (iVar3 == 0) {
    local_6 = 0;
    local_18._10_8_ = 0;
    local_18._0_2_ = 0x11;
    local_18._2_8_ = (ulong)*(uint *)(param_1 + 0x5f) << 0x10;
    iVar3 = socket(0x11,3,0x300);
    *(int *)((long)param_1 + 0x2f4) = iVar3;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      pcVar8 = "nl80211: socket[PF_PACKET,SOCK_RAW] failed: %s";
    }
    else {
      uVar10 = (uint)DAT_004a1d40;
      cVar1 = (char)DAT_004a1d40 + -3;
      cVar2 = (char)DAT_004a1d40 + -2;
      uVar11 = (uint)DAT_004a1d40;
      for (lVar14 = 0; iVar7 = (int)lVar14, iVar7 < (int)uVar11; lVar14 = lVar14 + 1) {
        lVar9 = lVar14 * 8;
        if (((&DAT_004a1d50)[lVar14 * 4] & 7) == 5) {
          if ((&DAT_004a1d50)[lVar14 * 4] == 5) {
            if ((&DAT_004a1d54)[lVar14 * 2] == 0xff) {
              iVar7 = (uVar11 - 2) - iVar7;
            }
            else {
              if ((&DAT_004a1d54)[lVar14 * 2] != 0xfe) goto LAB_00453bb4;
              iVar7 = (uVar10 - 3) - iVar7;
            }
            (&DAT_004a1d54)[lVar14 * 2] = iVar7;
          }
LAB_00453bb4:
          cVar13 = (char)lVar14;
          if ((&DAT_004a1d52)[lVar9] == -1) {
            cVar12 = cVar2 - cVar13;
LAB_00453bc8:
            (&DAT_004a1d52)[lVar9] = cVar12;
          }
          else if ((&DAT_004a1d52)[lVar9] == -2) {
            cVar12 = cVar1 - cVar13;
            goto LAB_00453bc8;
          }
          if ((&DAT_004a1d53)[lVar9] == -1) {
            cVar13 = cVar2 - cVar13;
          }
          else {
            if ((&DAT_004a1d53)[lVar9] != -2) goto LAB_00453be0;
            cVar13 = cVar1 - cVar13;
          }
          (&DAT_004a1d53)[lVar9] = cVar13;
        }
LAB_00453be0:
      }
      iVar3 = setsockopt(iVar3,1,0x1a,&DAT_004a1d40,0x10);
      if (iVar3 != 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_00427ff0(5,"nl80211: setsockopt(SO_ATTACH_FILTER) failed: %s",pcVar5);
        FUN_00427ff0(3,
                     "Failed to set socket filter for monitor interface; do filtering in user space"
                    );
      }
      iVar3 = bind(*(int *)((long)param_1 + 0x2f4),(sockaddr *)local_18,0x14);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        pcVar8 = "nl80211: monitor socket bind failed: %s";
      }
      else {
        local_2c = 0x14;
        iVar3 = setsockopt(*(int *)((long)param_1 + 0x2f4),1,0xc,&local_2c,4);
        if (iVar3 == 0) {
          uVar6 = FUN_00425dfc(*(undefined4 *)((long)param_1 + 0x2f4),&LAB_00453680,param_1,0);
          if ((int)uVar6 == 0) {
            *(int *)((long)param_1 + 0x2fc) = *(int *)((long)param_1 + 0x2fc) + 1;
            return uVar6;
          }
          FUN_00427ff0(3,"nl80211: Could not register monitor read socket");
          goto LAB_00453b70;
        }
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        pcVar8 = "nl80211: Failed to set socket priority: %s";
      }
    }
    FUN_00427ff0(5,pcVar8,pcVar5);
  }
LAB_00453b70:
  FUN_004538bc(param_1);
  return 0xffffffff;
}

