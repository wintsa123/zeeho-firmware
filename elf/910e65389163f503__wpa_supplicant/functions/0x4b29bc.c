// 功能：功能未能确认；可见对 nl_cb_alloc、nl_cb_set 的调用。
// rea decompile_all
// name: FUN_004b29bc
// address: 0x4b29bc
// body: available
// range: 0x4b29bc-0x4b37f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b29bc(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined **__ptr;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  undefined **ppuVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  undefined **ppuVar17;
  undefined8 uVar18;
  long lVar19;
  byte bVar20;
  undefined4 uVar21;
  long *plVar22;
  ulong uVar23;
  undefined1 local_48 [32];
  ulong local_28 [5];
  
  lVar19 = *param_1;
  if (*(int *)(param_2 + 0x1a) == 0) {
    bVar20 = *(byte *)((long)param_1 + 0x41) & 1;
  }
  else {
    bVar20 = 0;
  }
  FUN_004161dc(2,"nl80211: Set beacon (beacon_set=%d)",bVar20);
  if (bVar20 == 0) {
    if (((*(ushort *)(lVar19 + 0x300) & 0x108) == 0) && (param_1[0x10] == 0)) {
      iVar5 = FUN_004b2958(param_1);
      for (__ptr = (undefined **)PTR_LOOP_0051cb50; __ptr != &PTR_LOOP_0051cb50;
          __ptr = (undefined **)*__ptr) {
        if (iVar5 == *(int *)(__ptr + 8)) goto LAB_004b3798;
      }
      __ptr = (undefined **)FUN_0041b438(0x48);
      if (__ptr == (undefined **)0x0) {
        return -0x69;
      }
      __ptr[2] = (undefined *)(__ptr + 2);
      __ptr[3] = (undefined *)(__ptr + 2);
      __ptr[4] = (undefined *)(__ptr + 4);
      __ptr[5] = (undefined *)(__ptr + 4);
      uVar21 = *(undefined4 *)((long)param_1 + 0x4c);
      *(int *)(__ptr + 8) = iVar5;
      iVar5 = FUN_00493190(uVar21,local_28);
      if (iVar5 != 3) {
        puVar8 = (undefined *)nl_cb_alloc(0);
        __ptr[7] = puVar8;
        if (puVar8 == (undefined *)0x0) goto LAB_004b2ab8;
        nl_cb_set(puVar8,8,3,&LAB_004aa97c,0);
        nl_cb_set(__ptr[7],0,3,&LAB_004ab784,__ptr);
        puVar8 = (undefined *)
                 FUN_004adb58(*(undefined8 *)(*(long *)*param_1 + 0x38),"wiphy beacons");
        __ptr[6] = puVar8;
        if (puVar8 == (undefined *)0x0) goto LAB_004b2ab8;
        plVar22 = (long *)*param_1;
        lVar9 = nlmsg_alloc();
        if (lVar9 != 0) {
          lVar10 = FUN_004ae96c(plVar22,lVar9,0,0x55);
          if ((lVar10 == 0) || (iVar5 = nla_put_u32(lVar9,1,*(undefined4 *)(__ptr + 8)), iVar5 != 0)
             ) {
            nlmsg_free(lVar9);
          }
          else {
            iVar5 = FUN_004ad234(*plVar22 + 0x38,__ptr[6],lVar9,0,0);
            if (iVar5 == 0) {
              FUN_004ac234(__ptr + 6,FUN_004aad24,__ptr,0);
              goto LAB_004b3778;
            }
            pcVar11 = strerror(-iVar5);
            FUN_004161dc(2,"nl80211: Register beacons command failed: ret=%d (%s)",iVar5,pcVar11);
          }
        }
        FUN_004ac200(__ptr + 6);
LAB_004b2ab8:
        free(__ptr);
        return -0x69;
      }
LAB_004b3778:
      *__ptr = PTR_LOOP_0051cb50;
      __ptr[1] = (undefined *)&PTR_LOOP_0051cb50;
      puVar1 = (undefined8 *)(PTR_LOOP_0051cb50 + 8);
      PTR_LOOP_0051cb50 = (undefined *)__ptr;
      *puVar1 = __ptr;
LAB_004b3798:
      puVar8 = (undefined *)*param_1;
      ppuVar17 = __ptr + 2;
      for (ppuVar13 = (undefined **)*ppuVar17; ppuVar13 != ppuVar17;
          ppuVar13 = (undefined **)*ppuVar13) {
        if (ppuVar13[-0x11] == puVar8) goto LAB_004b37d0;
      }
      *(undefined **)(puVar8 + 0x18) = __ptr[4];
      *(undefined ***)(puVar8 + 0x20) = __ptr + 4;
      *(undefined **)(__ptr[4] + 8) = puVar8 + 0x18;
      __ptr[4] = puVar8 + 0x18;
LAB_004b37d0:
      param_1[0x11] = (long)__ptr[2];
      param_1[0x12] = (long)ppuVar17;
      *(long **)(__ptr[2] + 8) = param_1 + 0x11;
      __ptr[2] = (undefined *)(param_1 + 0x11);
      param_1[0x10] = (long)__ptr;
    }
    uVar18 = 0xf;
  }
  else {
    uVar18 = 0xe;
  }
  FUN_004162a8(2,"nl80211: Beacon head",*param_2,param_2[1]);
  FUN_004162a8(2,"nl80211: Beacon tail",param_2[2],param_2[3]);
  FUN_004161dc(2,"nl80211: ifindex=%d",(int)param_1[2]);
  FUN_004161dc(2,"nl80211: beacon_int=%d",*(undefined4 *)((long)param_2 + 0x24));
  FUN_004161dc(2,"nl80211: beacon_rate=%u",*(undefined4 *)(param_2 + 6));
  FUN_004161dc(2,"nl80211: rate_type=%d",*(undefined4 *)((long)param_2 + 0x34));
  FUN_004161dc(2,"nl80211: dtim_period=%d",*(undefined4 *)(param_2 + 4));
  FUN_00416304(2,"nl80211: ssid",param_2[9],param_2[10]);
  lVar9 = FUN_004b1004(param_1,0,uVar18);
  if (((lVar9 == 0) ||
      (iVar5 = nla_put(lVar9,0xe,*(undefined4 *)(param_2 + 1),*param_2), iVar5 != 0)) ||
     (iVar5 = nla_put(lVar9,0xf,*(undefined4 *)(param_2 + 3),param_2[2]), iVar5 != 0))
  goto LAB_004b2df0;
  iVar5 = *(int *)((long)param_2 + 0x24);
  if (0 < iVar5) {
    FUN_004161dc(2,"  * beacon_int=%d",iVar5);
    iVar5 = nla_put_u32(lVar9,0xc,iVar5);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  if ((param_2[0x19] != 0) && (param_2[6] != 0)) {
    uVar23 = *(ulong *)(lVar19 + 0x88);
    lVar10 = nla_nest_start(lVar9,0x5a);
    if (lVar10 == 0) goto LAB_004b2df0;
    switch(*(undefined4 *)param_2[0x19]) {
    case 0:
    case 1:
      uVar18 = 0;
      break;
    case 2:
      uVar18 = 1;
      break;
    case 3:
      uVar18 = 2;
      break;
    default:
      goto switchD_004b2e40_default;
    }
    lVar12 = nla_nest_start(lVar9,uVar18);
    if (lVar12 == 0) goto LAB_004b2df0;
    iVar5 = *(int *)((long)param_2 + 0x34);
    local_28[0] = 0;
    local_28[1] = 0;
    if (iVar5 == 1) {
      if ((uVar23 >> 0x2c & 1) == 0) {
        pcVar11 = "nl80211: Driver does not support setting Beacon frame rate (HT)";
LAB_004b2eac:
        FUN_004161dc(3,pcVar11);
        goto LAB_004b2df0;
      }
      iVar5 = nla_put(lVar9,1,0,0);
      if (((iVar5 != 0) || (iVar5 = nla_put_u8(lVar9,2,*(undefined1 *)(param_2 + 6)), iVar5 != 0))
         || ((*(int *)(param_2[0x19] + 0x14) != 0 &&
             (iVar5 = nla_put(lVar9,3,0x10,local_28), iVar5 != 0)))) goto LAB_004b2df0;
      pcVar11 = " * beacon_rate = HT-MCS %u";
      uVar21 = *(undefined4 *)(param_2 + 6);
LAB_004b2f08:
      FUN_004161dc(2,pcVar11,uVar21);
    }
    else {
      if (iVar5 == 0) {
        if ((uVar23 >> 0x2b & 1) == 0) {
          pcVar11 = "nl80211: Driver does not support setting Beacon frame rate (legacy)";
          goto LAB_004b2eac;
        }
        iVar5 = nla_put_u8(lVar9,1,*(byte *)(param_2 + 6) / 5);
        if (((iVar5 != 0) || (iVar5 = nla_put(lVar9,2,0,0), iVar5 != 0)) ||
           ((*(int *)(param_2[0x19] + 0x14) != 0 &&
            (iVar5 = nla_put(lVar9,3,0x10,local_28), iVar5 != 0)))) goto LAB_004b2df0;
        uVar21 = *(undefined4 *)(param_2 + 6);
        pcVar11 = " * beacon_rate = legacy:%u (* 100 kbps)";
        goto LAB_004b2f08;
      }
      if (iVar5 == 2) {
        if ((uVar23 >> 0x2d & 1) == 0) {
          pcVar11 = "nl80211: Driver does not support setting Beacon frame rate (VHT)";
          goto LAB_004b2eac;
        }
        local_28[0] = (ulong)(ushort)(1 << (ulong)(*(uint *)(param_2 + 6) & 0x1f));
        iVar5 = nla_put(lVar9,1,0,0);
        if (((iVar5 != 0) || (iVar5 = nla_put(lVar9,2,0,0), iVar5 != 0)) ||
           (iVar5 = nla_put(lVar9,3,0x10,local_28), iVar5 != 0)) goto LAB_004b2df0;
        pcVar11 = " * beacon_rate = VHT-MCS %u";
        uVar21 = *(undefined4 *)(param_2 + 6);
        goto LAB_004b2f08;
      }
    }
    nla_nest_end(lVar9,lVar12);
    nla_nest_end(lVar9,lVar10);
  }
switchD_004b2e40_default:
  iVar5 = *(int *)(param_2 + 4);
  if (0 < iVar5) {
    FUN_004161dc(2,"  * dtim_period=%d",iVar5);
    iVar5 = nla_put_u32(lVar9,0xd,iVar5);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  iVar5 = nla_put(lVar9,0x34,*(undefined4 *)(param_2 + 10),param_2[9]);
  if (iVar5 != 0) goto LAB_004b2df0;
  if ((param_2[7] != 0) && (param_2[8] != 0)) {
    FUN_004162a8(2,"nl80211: proberesp (offload)");
    iVar5 = nla_put(lVar9,0x91,*(undefined4 *)(param_2 + 8),param_2[7]);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  iVar5 = *(int *)(param_2 + 0xb);
  if (iVar5 == 1) {
    pcVar11 = "nl80211: hidden SSID zero len";
LAB_004b30ac:
    FUN_004161dc(2,pcVar11);
LAB_004b308c:
    iVar5 = nla_put_u32(lVar9,0x7e,iVar5);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  else {
    if (iVar5 == 0) {
      FUN_004161dc(2,"nl80211: hidden SSID not in use");
      iVar5 = 0;
      goto LAB_004b308c;
    }
    if (iVar5 == 2) {
      pcVar11 = "nl80211: hidden SSID zero contents";
      goto LAB_004b30ac;
    }
  }
  FUN_004161dc(2,"nl80211: privacy=%d",*(undefined4 *)(param_2 + 0xe));
  if ((*(int *)(param_2 + 0xe) != 0) && (iVar5 = nla_put_flag(lVar9,0x46), iVar5 != 0))
  goto LAB_004b2df0;
  FUN_004161dc(2,"nl80211: auth_algs=0x%x",*(undefined4 *)(param_2 + 0xd));
  if (((*(uint *)(param_2 + 0xd) & 3) != 3) &&
     (iVar5 = nla_put_u32(lVar9,0x35,(*(uint *)(param_2 + 0xd) >> 1 & 1) != 0), iVar5 != 0))
  goto LAB_004b2df0;
  FUN_004161dc(2,"nl80211: wpa_version=0x%x",*(undefined4 *)((long)param_2 + 0x6c));
  uVar15 = *(uint *)((long)param_2 + 0x6c) & 1;
  if ((*(uint *)((long)param_2 + 0x6c) >> 1 & 1) == 0) {
    if (uVar15 != 0) goto LAB_004b3104;
  }
  else {
    uVar15 = uVar15 | 2;
LAB_004b3104:
    iVar5 = nla_put_u32(lVar9,0x4b,uVar15);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  FUN_004161dc(2,"nl80211: key_mgmt_suites=0x%x",*(undefined4 *)((long)param_2 + 100));
  bVar2 = (*(uint *)((long)param_2 + 100) & 1) != 0;
  if (bVar2) {
    local_28[0] = CONCAT44(local_28[0]._4_4_,0xfac01);
  }
  uVar15 = (uint)bVar2;
  if ((*(uint *)((long)param_2 + 100) >> 1 & 1) == 0) {
    if (uVar15 != 0) goto LAB_004b2dac;
  }
  else {
    *(undefined4 *)((long)local_28 + (long)(int)uVar15 * 4) = 0xfac02;
    uVar15 = uVar15 + 1;
LAB_004b2dac:
    iVar5 = nla_put(lVar9,0x4c,uVar15 << 2,local_28);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  if ((((*(uint *)((long)param_2 + 100) >> 3 & 1) != 0) &&
      ((*(uint *)((long)param_2 + 0x5c) == 0 || ((*(uint *)((long)param_2 + 0x5c) & 6) != 0)))) &&
     ((iVar5 = nla_put_u16(lVar9,0x66,0xffff888e), iVar5 != 0 ||
      (iVar5 = nla_put_flag(lVar9,0x67), iVar5 != 0)))) goto LAB_004b2df0;
  FUN_004161dc(2,"nl80211: pairwise_ciphers=0x%x",*(undefined4 *)((long)param_2 + 0x5c));
  uVar15 = *(uint *)((long)param_2 + 0x5c);
  bVar2 = (uVar15 >> 9 & 1) != 0;
  if (bVar2) {
    local_28[0] = CONCAT44(local_28[0]._4_4_,0xfac0a);
  }
  uVar16 = (uint)bVar2;
  if ((uVar15 >> 8 & 1) != 0) {
    *(undefined4 *)((long)local_28 + (long)(int)(uint)bVar2 * 4) = 0xfac09;
    uVar16 = bVar2 + 1;
  }
  if ((uVar15 >> 4 & 1) != 0) {
    *(undefined4 *)((long)local_28 + (long)(int)uVar16 * 4) = 0xfac04;
    uVar16 = uVar16 + 1;
  }
  if ((uVar15 >> 6 & 1) != 0) {
    *(undefined4 *)((long)local_28 + (long)(int)uVar16 * 4) = 0xfac08;
    uVar16 = uVar16 + 1;
  }
  if ((uVar15 >> 3 & 1) != 0) {
    *(undefined4 *)((long)local_28 + (long)(int)uVar16 * 4) = 0xfac02;
    uVar16 = uVar16 + 1;
  }
  if ((uVar15 >> 2 & 1) != 0) {
    *(undefined4 *)((long)local_28 + (long)(int)uVar16 * 4) = 0xfac05;
    uVar16 = uVar16 + 1;
  }
  if ((uVar15 >> 1 & 1) == 0) {
    if (uVar16 != 0) goto LAB_004b332c;
  }
  else {
    *(undefined4 *)((long)local_28 + (long)(int)uVar16 * 4) = 0xfac01;
    uVar16 = uVar16 + 1;
LAB_004b332c:
    iVar5 = nla_put(lVar9,0x49,uVar16 << 2,local_28);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  FUN_004161dc(2,"nl80211: group_cipher=0x%x",*(undefined4 *)(param_2 + 0xc));
  iVar5 = FUN_004aa990(*(undefined4 *)(param_2 + 0xc));
  if ((iVar5 != 0) && (iVar5 = nla_put_u32(lVar9,0x4a,iVar5), iVar5 != 0)) {
LAB_004b2df0:
    nlmsg_free(lVar9);
    return -0x69;
  }
  if (*(int *)(param_2 + 0x14) != -1) {
    if (*(int *)((long)param_2 + 0xbc) == 0) {
      uVar21 = 1;
      FUN_004161dc(2,"nl80211: SMPS mode - static");
    }
    else if (*(int *)((long)param_2 + 0xbc) == 4) {
      uVar21 = 2;
      FUN_004161dc(2,"nl80211: SMPS mode - dynamic");
    }
    else {
      FUN_004161dc(2,"nl80211: SMPS mode - off");
      uVar21 = 0;
    }
    iVar5 = nla_put_u8(lVar9,0xd5,uVar21);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  if (param_2[0xf] != 0) {
    FUN_004ae1f4("nl80211: beacon_ies");
    iVar5 = nla_put(lVar9,0x2a,*(undefined4 *)(param_2[0xf] + 8),
                    *(undefined8 *)(param_2[0xf] + 0x10));
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  if (param_2[0x10] != 0) {
    FUN_004ae1f4("nl80211: proberesp_ies");
    iVar5 = nla_put(lVar9,0x7f,*(undefined4 *)(param_2[0x10] + 8),
                    *(undefined8 *)(param_2[0x10] + 0x10));
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  if (param_2[0x11] != 0) {
    FUN_004ae1f4("nl80211: assocresp_ies");
    iVar5 = nla_put(lVar9,0x80,*(undefined4 *)(param_2[0x11] + 8),
                    *(undefined8 *)(param_2[0x11] + 0x10));
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  if (((uint)*(undefined8 *)(lVar19 + 0x88) >> 0x17 & 1) != 0) {
    FUN_004161dc(2,"nl80211: ap_max_inactivity=%d",*(undefined4 *)((long)param_2 + 0xb4));
    iVar5 = nla_put_u16(lVar9,0x96,*(undefined2 *)((long)param_2 + 0xb4));
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  if (*(char *)(param_2 + 0x17) != '\0') {
    if ((*(byte *)(lVar19 + 0x303) & 1) == 0) {
      FUN_004161dc(3,
                   "nl80211: Driver does not support CTWindow configuration - ignore this parameter"
                  );
    }
    else {
      FUN_004161dc(2,"nl80211: P2P GO ctwindow=%d");
      iVar5 = nla_put_u8(lVar9,0xa2,*(undefined1 *)(param_2 + 0x17));
      if (iVar5 != 0) goto LAB_004b2df0;
    }
  }
  if (*(int *)((long)param_2 + 0xd4) != 0) {
    FUN_004161dc(2,"nl80211: PBSS");
    iVar5 = nla_put_flag(lVar9,0xe2);
    if (iVar5 != 0) goto LAB_004b2df0;
  }
  iVar5 = FUN_004ae950(lVar19,lVar9,0,0);
  if (iVar5 != 0) {
    pcVar11 = strerror(-iVar5);
    pcVar14 = "nl80211: Beacon set failed: %d (%s)";
    goto LAB_004b32a4;
  }
  *(byte *)((long)param_1 + 0x41) = *(byte *)((long)param_1 + 0x41) | 1;
  lVar19 = *param_1;
  iVar5 = *(int *)(param_2 + 0x12);
  iVar6 = *(int *)((long)param_2 + 0x94);
  iVar7 = *(int *)(param_2 + 0x13);
  iVar3 = *(int *)((long)param_2 + 0x9c);
  iVar4 = *(int *)(param_2 + 0x14);
  lVar10 = param_2[5];
  lVar9 = FUN_004b1004(param_1,0,0x19);
  if (((lVar9 == 0) || ((-1 < iVar6 && (iVar6 = nla_put_u8(lVar9,0x1c,iVar6), iVar6 != 0)))) ||
     (((-1 < iVar7 && (iVar7 = nla_put_u8(lVar9,0x1d,iVar7), iVar7 != 0)) ||
      ((((-1 < iVar3 && (iVar7 = nla_put_u8(lVar9,0x1e,iVar3), iVar7 != 0)) ||
        ((-1 < iVar4 && (iVar7 = nla_put_u16(lVar9,0x6d,iVar4), iVar7 != 0)))) ||
       ((-1 < iVar5 && (iVar5 = nla_put_u8(lVar9,0x60,iVar5), iVar5 != 0)))))))) {
LAB_004b34e0:
    nlmsg_free(lVar9);
  }
  else {
    if (lVar10 != 0) {
      lVar12 = 0;
      do {
        iVar5 = *(int *)(lVar10 + lVar12 * 4);
        uVar15 = (uint)lVar12 & 0xff;
        if (iVar5 < 0) break;
        uVar15 = uVar15 + 1 & 0xff;
        local_48[lVar12] = (char)(iVar5 / 5);
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x20);
      iVar5 = nla_put(lVar9,0x24,uVar15);
      if (iVar5 != 0) goto LAB_004b34e0;
    }
    FUN_004ae950(lVar19,lVar9,0,0);
  }
  iVar5 = *(int *)(param_2 + 0x1b);
  lVar9 = *param_1;
  lVar19 = FUN_004b1004(param_1,0,0x79);
  if ((lVar19 == 0) || ((iVar5 != 0 && (iVar7 = nla_put_flag(lVar19,0xf4), iVar7 != 0)))) {
    FUN_004161dc(5,"nl80211: Failed to build NL80211_CMD_SET_MULTICAST_TO_UNICAST msg for %s",
                 param_1 + 4);
    nlmsg_free(lVar19);
  }
  else {
    iVar7 = FUN_004ae950(lVar9,lVar19,0,0);
    if (iVar7 == -0x5f) {
      if (iVar5 != 0) {
        FUN_004161dc(3,"nl80211: multicast to unicast not supported on interface %s",param_1 + 4);
      }
    }
    else if (iVar7 == 0) {
      pcVar11 = "disabled";
      if (iVar5 != 0) {
        pcVar11 = "enabled";
      }
      FUN_004161dc(2,"nl80211: multicast to unicast %s on interface %s",pcVar11,param_1 + 4);
    }
    else {
      pcVar11 = "disabling";
      if (iVar5 != 0) {
        pcVar11 = "enabling";
      }
      pcVar14 = strerror(-iVar7);
      FUN_004161dc(5,"nl80211: %s multicast to unicast failed with %d (%s) on interface %s",pcVar11,
                   iVar7,pcVar14,param_1 + 4);
    }
  }
  lVar19 = param_2[0x19];
  if (bVar20 == 0) {
    if (lVar19 != 0) {
      *(undefined4 *)(param_1 + 10) = *(undefined4 *)(lVar19 + 0x20);
    }
    return 0;
  }
  if (lVar19 == 0) {
    return 0;
  }
  if (*(int *)(lVar19 + 0x20) == (int)param_1[10]) {
    return 0;
  }
  FUN_004161dc(2,"nl80211: Update BSS %s bandwidth: %d -> %d",param_1 + 4);
  iVar5 = FUN_004b0414(param_1,param_2[0x19],1);
  if (iVar5 == 0) {
    FUN_004161dc(2,"nl80211: Frequency set succeeded for ht2040 coex");
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2[0x19] + 0x20);
    return 0;
  }
  pcVar11 = strerror(-iVar5);
  pcVar14 = "nl80211: Frequency set failed: %d (%s)";
LAB_004b32a4:
  FUN_004161dc(2,pcVar14,iVar5,pcVar11);
  return iVar5;
}

