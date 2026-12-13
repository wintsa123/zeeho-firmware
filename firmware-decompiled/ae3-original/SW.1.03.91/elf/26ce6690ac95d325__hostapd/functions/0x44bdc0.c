// 功能：功能未能确认；可见对 nla_nest_start、nla_put_flag 的调用。
// rea decompile_all
// name: FUN_0044bdc0
// address: 0x44bdc0
// body: available
// range: 0x44bdc0-0x44c3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044bdc0(long *param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  char *pcVar10;
  void *__dest;
  undefined4 *puVar11;
  long lVar12;
  undefined8 uVar13;
  size_t sVar14;
  void *pvVar15;
  long *plVar16;
  undefined8 uVar17;
  ulong uVar18;
  int local_18c;
  int local_180 [2];
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_78;
  int *local_60;
  
  lVar12 = *param_1;
  FUN_00444b80();
  bVar2 = *(byte *)(lVar12 + 0x300);
  *(byte *)(lVar12 + 0x300) = bVar2 & 0x7f;
  *(byte *)(lVar12 + 0x301) = *(byte *)(lVar12 + 0x301) & 0x7f;
  FUN_0044494c(lVar12);
  *(undefined4 *)(lVar12 + 0x2a4) = 0;
  *(undefined2 *)(lVar12 + 0x2a8) = 0;
  puVar11 = *(undefined4 **)(param_2 + 2);
  if (puVar11 == (undefined4 *)0x0) {
    *(undefined4 *)(lVar12 + 0x2aa) = 0;
    *(undefined2 *)(lVar12 + 0x2ae) = 0;
  }
  else {
    *(undefined4 *)(lVar12 + 0x2aa) = *puVar11;
    *(undefined4 *)(lVar12 + 0x2ac) = *(undefined4 *)((long)puVar11 + 2);
  }
  iVar5 = 2;
  if (param_2[0x20] != 0) {
    iVar5 = 8;
  }
  if ((*(int *)(lVar12 + 0x2e8) != iVar5) && (iVar5 = FUN_0044bbf8(param_1), iVar5 < 0)) {
    return -1;
  }
  uVar17 = 0;
  local_18c = 2;
  iVar5 = -1;
  while( true ) {
    FUN_00427ff0(2,"nl80211: Authenticate (ifindex=%d)",*(undefined4 *)(lVar12 + 0x60));
    lVar6 = FUN_00445e9c(lVar12,0,0x25);
    if (lVar6 == 0) goto LAB_0044c0d0;
    plVar16 = (long *)(param_2 + 0xe);
    iVar4 = 0;
    do {
      if ((*plVar16 != 0) &&
         (FUN_00445eac(param_1 + 4,*param_1,1,0,iVar4,param_2[0x1e] == iVar4,0,0,*plVar16,plVar16[4]
                      ), param_2[0x1e] == iVar4)) {
        lVar7 = *plVar16;
        uVar18 = plVar16[4];
        lVar8 = nla_nest_start(lVar6,0x50);
        if (lVar8 == 0) goto LAB_0044c0d0;
        uVar1 = 0xfac05;
        if (uVar18 == 5) {
          uVar1 = 0xfac01;
        }
        iVar3 = nla_put_flag(lVar6,5);
        if ((((iVar3 != 0) || (iVar3 = nla_put_u8(lVar6,2,iVar4), iVar3 != 0)) ||
            (iVar3 = nla_put_u32(lVar6,3,uVar1), iVar3 != 0)) ||
           (iVar3 = nla_put(lVar6,1,uVar18 & 0xffffffff,lVar7), iVar3 != 0)) goto LAB_0044c0d0;
        nla_nest_end(lVar6,lVar8);
      }
      iVar4 = iVar4 + 1;
      plVar16 = plVar16 + 1;
    } while (iVar4 != 4);
    puVar9 = *(undefined1 **)(param_2 + 2);
    if (puVar9 != (undefined1 *)0x0) {
      FUN_00427ff0(2,"  * bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar9,puVar9[1],puVar9[2],puVar9[3]
                   ,puVar9[4],puVar9[5]);
      iVar4 = nla_put(lVar6,6,6,*(undefined8 *)(param_2 + 2));
      if (iVar4 != 0) goto LAB_0044c0d0;
    }
    if (*param_2 != 0) {
      FUN_00427ff0(2,"  * freq=%d");
      iVar4 = nla_put_u32(lVar6,0x26,*param_2);
      if (iVar4 != 0) goto LAB_0044c0d0;
    }
    if (*(long *)(param_2 + 4) != 0) {
      FUN_004280ec(2,"  * SSID",*(long *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
      iVar4 = nla_put(lVar6,0x34,param_2[6],*(undefined8 *)(param_2 + 4));
      if (iVar4 != 0) goto LAB_0044c0d0;
    }
    FUN_00428090(2,&DAT_004815a6,*(undefined8 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc));
    if ((*(long *)(param_2 + 10) != 0) && (iVar4 = nla_put(lVar6,0x2a,param_2[0xc]), iVar4 != 0))
    goto LAB_0044c0d0;
    if (*(long *)(param_2 + 0x22) != 0) {
      FUN_00428090(2,"  * auth_data",*(long *)(param_2 + 0x22),*(undefined8 *)(param_2 + 0x24));
      iVar4 = nla_put(lVar6,0x9c,param_2[0x24],*(undefined8 *)(param_2 + 0x22));
      if (iVar4 != 0) goto LAB_0044c0d0;
    }
    iVar4 = FUN_00440a84(param_2[8]);
    FUN_00427ff0(2,"  * Auth Type %d",iVar4);
    if ((iVar4 == 7) || (iVar4 = nla_put_u32(lVar6,0x35,iVar4), iVar4 != 0)) goto LAB_0044c0d0;
    if (param_2[0x1f] != 0) {
      FUN_00427ff0(2,"  * Local state change only");
      iVar4 = nla_put_flag(lVar6,0x5f);
      if (iVar4 != 0) goto LAB_0044c0d0;
    }
    iVar5 = FUN_0044497c(lVar12,lVar6,0,0);
    if (iVar5 == 0) {
      FUN_00427ff0(2,"nl80211: Authentication request send successfully");
      goto LAB_0044c388;
    }
    uVar13 = *(undefined8 *)(lVar12 + 0x58);
    pcVar10 = strerror(-iVar5);
    FUN_00428244(uVar13,2,"nl80211: MLME command failed (auth): count=%d ret=%d (%s)",uVar17,iVar5,
                 pcVar10);
    if ((((iVar5 != -0x72 && iVar5 != -0x11) || (local_18c == 1)) || (*(long *)(param_2 + 2) == 0))
       || (param_2[0x1f] != 0)) break;
    FUN_00427ff0(2,"nl80211: Retry authentication after forced deauthentication");
    uVar17 = 1;
    *(byte *)(lVar12 + 0x301) = *(byte *)(lVar12 + 0x301) | 0x80;
    FUN_0044bcac(param_1,*(undefined8 *)(param_2 + 2),2);
    nlmsg_free(0);
    local_18c = 1;
  }
  if ((iVar5 == -2) && (iVar4 = *param_2, iVar4 != 0)) {
    if (-1 < (char)bVar2) {
      memset(&local_178,0,0x178);
      local_78 = 1;
      if (*(long *)(param_2 + 4) != 0) {
        local_170 = *(undefined8 *)(param_2 + 6);
        local_178 = *(long *)(param_2 + 4);
      }
      local_60 = local_180;
      local_180[1] = 0;
      local_180[0] = iVar4;
      FUN_00427ff0(2,"nl80211: Trigger single channel scan to refresh cfg80211 BSS entry");
      iVar5 = FUN_004548f0(param_1,&local_178);
      if (iVar5 == 0) {
        *(int *)(lVar12 + 0x484) = *param_2;
        *(int *)(lVar12 + 0x4b8) = param_2[8];
        *(int *)(lVar12 + 0x530) = param_2[0x1e];
        *(int *)(lVar12 + 0x534) = param_2[0x1f];
        *(int *)(lVar12 + 0x538) = param_2[0x20];
        puVar11 = *(undefined4 **)(param_2 + 2);
        if (puVar11 == (undefined4 *)0x0) {
          *(undefined4 *)(lVar12 + 0x488) = 0;
          *(undefined2 *)(lVar12 + 0x48c) = 0;
        }
        else {
          *(undefined4 *)(lVar12 + 0x488) = *puVar11;
          *(undefined4 *)(lVar12 + 0x48a) = *(undefined4 *)((long)puVar11 + 2);
        }
        if (*(void **)(param_2 + 4) == (void *)0x0) {
          *(undefined8 *)(lVar12 + 0x4b0) = 0;
        }
        else {
          memcpy((void *)(lVar12 + 0x48e),*(void **)(param_2 + 4),*(size_t *)(param_2 + 6));
          *(undefined8 *)(lVar12 + 0x4b0) = *(undefined8 *)(param_2 + 6);
        }
        free(*(void **)(lVar12 + 0x4c0));
        pvVar15 = *(void **)(param_2 + 10);
        *(undefined8 *)(lVar12 + 0x4c0) = 0;
        *(undefined8 *)(lVar12 + 0x4c8) = 0;
        if (pvVar15 != (void *)0x0) {
          sVar14 = *(size_t *)(param_2 + 0xc);
          __dest = malloc(sVar14);
          *(void **)(lVar12 + 0x4c0) = __dest;
          if (__dest != (void *)0x0) {
            memcpy(__dest,pvVar15,sVar14);
            *(size_t *)(lVar12 + 0x4c8) = sVar14;
          }
        }
        lVar6 = 0;
        do {
          pvVar15 = *(void **)((long)param_2 + lVar6 + 0x38);
          if ((pvVar15 == (void *)0x0) ||
             (sVar14 = *(size_t *)((long)param_2 + lVar6 + 0x58), 0xf < sVar14 - 1)) {
            *(undefined8 *)(lVar12 + lVar6 + 0x510) = 0;
          }
          else {
            memcpy((void *)(lVar12 + 0x4d0 + lVar6 * 2),pvVar15,sVar14);
            *(undefined8 *)(lVar12 + lVar6 + 0x510) = *(undefined8 *)((long)param_2 + lVar6 + 0x58);
          }
          lVar6 = lVar6 + 8;
        } while (lVar6 != 0x20);
        *(byte *)(lVar12 + 0x300) = *(byte *)(lVar12 + 0x300) | 0x40;
      }
LAB_0044c388:
      lVar6 = 0;
LAB_0044c0d0:
      nlmsg_free(lVar6);
      return iVar5;
    }
  }
  else if (-1 < (char)bVar2) goto LAB_0044c388;
  FUN_00427ff0(2,"nl80211: Authentication retry failed");
  memset(&local_178,0,0x138);
  local_178._0_6_ = CONCAT42(*(undefined4 *)(lVar12 + 0x48a),(short)*(undefined4 *)(lVar12 + 0x488))
  ;
  FUN_00413040(*(undefined8 *)(lVar12 + 0x58),0xd,&local_178);
  goto LAB_0044c388;
}

