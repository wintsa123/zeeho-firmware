// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004729c4
// address: 0x4729c4
// body: available
// range: 0x4729c4-0x473177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004729c4(long param_1,long param_2,char *param_3,size_t param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  code *pcVar7;
  size_t sVar8;
  long lVar9;
  size_t sVar10;
  uint local_68;
  undefined4 uStack_64;
  ulong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  char local_8;
  char local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  byte local_3;
  byte local_2;
  byte local_1;
  
  snprintf(param_3,param_4,"%02x:%02x:%02x:%02x:%02x:%02x\nflags=",(uint)*(byte *)(param_2 + 0x10),
           (uint)*(byte *)(param_2 + 0x11),(uint)*(byte *)(param_2 + 0x12),
           (uint)*(byte *)(param_2 + 0x13),(uint)*(byte *)(param_2 + 0x14),
           (uint)*(byte *)(param_2 + 0x15));
  if (param_4 < 0x19) {
    return 0;
  }
  iVar2 = FUN_004678e0(*(undefined4 *)(param_2 + 0x34),param_3 + 0x18,param_4 - 0x18);
  if (iVar2 < 0) {
    return 0x18;
  }
  iVar2 = iVar2 + 0x18;
  sVar8 = param_4 - (long)iVar2;
  iVar3 = snprintf(param_3 + iVar2,sVar8,
                   "\naid=%d\ncapability=0x%x\nlisten_interval=%d\nsupported_rates=",
                   (uint)*(ushort *)(param_2 + 0x30),(uint)*(ushort *)(param_2 + 0x38),
                   (uint)*(ushort *)(param_2 + 0x3a));
  if (sVar8 <= (ulong)(long)iVar3) {
    return iVar2;
  }
  iVar2 = iVar2 + iVar3;
  lVar9 = 0;
  while( true ) {
    sVar8 = param_4 - (long)iVar2;
    iVar3 = (int)lVar9;
    if (*(int *)(param_2 + 0x5c) <= iVar3) break;
    lVar1 = param_2 + lVar9;
    lVar9 = lVar9 + 1;
    pcVar6 = " ";
    if (*(int *)(param_2 + 0x5c) <= iVar3 + 1) {
      pcVar6 = "";
    }
    iVar3 = snprintf(param_3 + iVar2,sVar8,"%02x%s",(uint)*(byte *)(lVar1 + 0x3c),pcVar6);
    if (sVar8 <= (ulong)(long)iVar3) {
      return iVar2;
    }
    iVar2 = iVar2 + iVar3;
  }
  if (*(uint *)(param_2 + 0x68) < 5) {
    pcVar6 = *(char **)(&DAT_004ec0a8 + (ulong)*(uint *)(param_2 + 0x68) * 8);
  }
  else {
    pcVar6 = "?";
  }
  iVar3 = snprintf(param_3 + iVar2,sVar8,"\ntimeout_next=%s\n",pcVar6);
  if (iVar3 < 0) {
    return iVar2;
  }
  if (sVar8 <= (ulong)(long)iVar3) {
    return iVar2;
  }
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_00479f60(param_1,param_2,param_3 + iVar2,param_4 - (long)iVar2);
  if (-1 < iVar3) {
    iVar2 = iVar2 + iVar3;
  }
  iVar3 = FUN_00483b38(*(undefined8 *)(param_2 + 0xc0),param_3 + iVar2,param_4 - (long)iVar2);
  if (-1 < iVar3) {
    iVar2 = iVar2 + iVar3;
  }
  iVar3 = FUN_00469d30(param_1,param_2,param_3 + iVar2,param_4 - (long)iVar2);
  if (-1 < iVar3) {
    iVar2 = iVar2 + iVar3;
  }
  iVar3 = FUN_0047ede4(param_1,param_2 + 0x10,param_3 + iVar2,param_4 - (long)iVar2);
  if (-1 < iVar3) {
    iVar2 = iVar2 + iVar3;
  }
  iVar3 = FUN_0044b6f0(param_1,param_2,param_3 + iVar2,param_4 - (long)iVar2);
  if (-1 < iVar3) {
    iVar2 = iVar2 + iVar3;
  }
  if (((*(long *)(param_1 + 0x930) == 0) ||
      (pcVar7 = *(code **)(*(long *)(param_1 + 0x930) + 0x150), pcVar7 == (code *)0x0)) ||
     (iVar3 = (*pcVar7)(*(undefined8 *)(param_1 + 0x938),&local_68,param_2 + 0x10), iVar3 < 0)) {
LAB_00472b88:
    iVar3 = 0;
  }
  else {
    pcVar6 = param_3 + iVar2;
    sVar8 = param_4 - (long)iVar2;
    iVar3 = snprintf(pcVar6,sVar8,
                     "rx_packets=%lu\ntx_packets=%lu\nrx_bytes=%llu\ntx_bytes=%llu\ninactive_msec=%lu\nsignal=%d\n"
                     ,CONCAT44(uStack_64,local_68),uStack_60,local_58,uStack_50,local_30,
                     (int)local_7);
    uVar5 = (ulong)iVar3;
    if (sVar8 <= uVar5) goto LAB_00472b88;
    iVar4 = snprintf(pcVar6 + uVar5,sVar8 - uVar5,"rx_rate_info=%lu",local_38);
    if ((ulong)(long)iVar4 < sVar8 - uVar5) {
      iVar3 = iVar3 + iVar4;
      if ((((uint)local_28 >> 1 & 1) != 0) &&
         (sVar10 = sVar8 - (long)iVar3,
         iVar4 = snprintf(pcVar6 + iVar3,sVar10," mcs %u",(uint)local_4),
         (ulong)(long)iVar4 < sVar10)) {
        iVar3 = iVar3 + iVar4;
      }
      if ((((uint)local_28 >> 3 & 1) != 0) &&
         (sVar10 = sVar8 - (long)iVar3,
         iVar4 = snprintf(pcVar6 + iVar3,sVar10," vhtmcs %u",(uint)local_6),
         (ulong)(long)iVar4 < sVar10)) {
        iVar3 = iVar3 + iVar4;
      }
      if ((((uint)local_28 >> 5 & 1) != 0) &&
         (sVar10 = sVar8 - (long)iVar3,
         iVar4 = snprintf(pcVar6 + iVar3,sVar10," vhtnss %u",(uint)local_2),
         (ulong)(long)iVar4 < sVar10)) {
        iVar3 = iVar3 + iVar4;
      }
      if ((((uint)local_28 >> 7 & 1) != 0) &&
         (uVar5 = sVar8 - (long)iVar3, snprintf(pcVar6 + iVar3,uVar5," shortGI"), 8 < uVar5)) {
        iVar3 = iVar3 + 8;
      }
      uVar5 = sVar8 - (long)iVar3;
      snprintf(pcVar6 + iVar3,uVar5,"\n");
      if (1 < uVar5) {
        iVar3 = iVar3 + 1;
      }
      sVar10 = sVar8 - (long)iVar3;
      iVar4 = snprintf(pcVar6 + iVar3,sVar10,"tx_rate_info=%lu",local_40);
      if ((ulong)(long)iVar4 < sVar10) {
        iVar3 = iVar3 + iVar4;
        if (((local_28 & 1) != 0) &&
           (sVar10 = sVar8 - (long)iVar3,
           iVar4 = snprintf(pcVar6 + iVar3,sVar10," mcs %u",(uint)local_3),
           (ulong)(long)iVar4 < sVar10)) {
          iVar3 = iVar3 + iVar4;
        }
        if ((((uint)local_28 >> 2 & 1) != 0) &&
           (sVar10 = sVar8 - (long)iVar3,
           iVar4 = snprintf(pcVar6 + iVar3,sVar10," vhtmcs %u",(uint)local_5),
           (ulong)(long)iVar4 < sVar10)) {
          iVar3 = iVar3 + iVar4;
        }
        if ((((uint)local_28 >> 4 & 1) != 0) &&
           (sVar10 = sVar8 - (long)iVar3,
           iVar4 = snprintf(pcVar6 + iVar3,sVar10," vhtnss %u",(uint)local_1),
           (ulong)(long)iVar4 < sVar10)) {
          iVar3 = iVar3 + iVar4;
        }
        if ((((uint)local_28 >> 6 & 1) != 0) &&
           (uVar5 = sVar8 - (long)iVar3, snprintf(pcVar6 + iVar3,uVar5," shortGI"), 8 < uVar5)) {
          iVar3 = iVar3 + 8;
        }
        uVar5 = sVar8 - (long)iVar3;
        snprintf(pcVar6 + iVar3,uVar5,"\n");
        if (1 < uVar5) {
          iVar3 = iVar3 + 1;
        }
        if ((((*(uint *)(param_2 + 0x34) >> 0x12 & 1) != 0) &&
            (lVar9 = *(long *)(param_2 + 0x108), lVar9 != 0)) &&
           (sVar10 = sVar8 - (long)iVar3,
           snprintf(pcVar6 + iVar3,sVar10,"rx_vht_mcs_map=%04x\ntx_vht_mcs_map=%04x\n",
                    (uint)*(ushort *)(lVar9 + 4),(uint)*(ushort *)(lVar9 + 8)), 0x28 < sVar10)) {
          iVar3 = iVar3 + 0x28;
        }
        if (((*(uint *)(param_2 + 0x34) >> 0xb & 1) != 0) && (*(long *)(param_2 + 0x100) != 0)) {
          iVar3 = FUN_004728d4(pcVar6,sVar8,(long)iVar3,*(long *)(param_2 + 0x100) + 3);
        }
        if ((((uint)local_28 >> 8 & 1) != 0) &&
           (sVar8 = sVar8 - (long)iVar3,
           iVar4 = snprintf(pcVar6 + iVar3,sVar8,"last_ack_signal=%d\n",(int)local_8),
           (ulong)(long)iVar4 < sVar8)) {
          iVar3 = iVar3 + iVar4;
        }
      }
    }
  }
  iVar2 = iVar2 + iVar3;
  if (*(long *)(param_2 + 0x168) != 0) {
    FUN_00472970(param_2 + 0x168,&local_68);
    sVar8 = param_4 - (long)iVar2;
    iVar3 = snprintf(param_3 + iVar2,sVar8,"connected_time=%u\n",local_68);
    if ((ulong)(long)iVar3 < sVar8) goto LAB_00472bd0;
  }
  iVar3 = 0;
LAB_00472bd0:
  iVar2 = iVar2 + iVar3;
  if ((0 < *(int *)(param_2 + 0xd0)) &&
     (sVar8 = param_4 - (long)iVar2,
     iVar3 = snprintf(param_3 + iVar2,sVar8,"vlan_id=%d\n",*(int *)(param_2 + 0xd0)),
     (ulong)(long)iVar3 < sVar8)) {
    iVar2 = iVar2 + iVar3;
  }
  if (*(byte **)(param_2 + 400) != (byte *)0x0) {
    uVar5 = param_4 - (long)iVar2;
    if ((ulong)(long)(int)((uint)**(byte **)(param_2 + 400) * 2 + 0x11) < uVar5) {
      snprintf(param_3 + iVar2,uVar5,"supp_op_classes=");
      iVar2 = iVar2 + 0x10;
      iVar3 = FUN_00414e3c(param_3 + iVar2,param_4 - (long)iVar2,*(undefined1 **)(param_2 + 400) + 1
                           ,**(undefined1 **)(param_2 + 400));
      iVar3 = iVar2 + iVar3;
      iVar2 = iVar3 + 1;
      snprintf(param_3 + iVar3,param_4 - (long)iVar3,"\n");
    }
  }
  if (((*(byte *)(param_2 + 99) & 1) != 0) &&
     (sVar8 = param_4 - (long)iVar2,
     iVar3 = snprintf(param_3 + iVar2,sVar8,"min_txpower=%d\nmax_txpower=%d\n",
                      (int)*(char *)(param_2 + 0x19d),(int)*(char *)(param_2 + 0x19e)),
     (ulong)(long)iVar3 < sVar8)) {
    iVar2 = iVar2 + iVar3;
  }
  if ((((*(uint *)(param_2 + 0x34) >> 0x12 & 1) != 0) &&
      (*(uint **)(param_2 + 0x108) != (uint *)0x0)) &&
     (sVar8 = param_4 - (long)iVar2,
     snprintf(param_3 + iVar2,sVar8,"vht_caps_info=0x%08x\n",**(uint **)(param_2 + 0x108)),
     0x19 < sVar8)) {
    iVar2 = iVar2 + 0x19;
  }
  if ((((*(uint *)(param_2 + 0x34) >> 0xb & 1) != 0) &&
      (*(ushort **)(param_2 + 0x100) != (ushort *)0x0)) &&
     (sVar8 = param_4 - (long)iVar2,
     snprintf(param_3 + iVar2,sVar8,"ht_caps_info=0x%04x\n",(uint)**(ushort **)(param_2 + 0x100)),
     0x14 < sVar8)) {
    iVar2 = iVar2 + 0x14;
  }
  if (*(byte **)(param_2 + 0x1a0) != (byte *)0x0) {
    uVar5 = param_4 - (long)iVar2;
    if ((ulong)(long)(int)((uint)**(byte **)(param_2 + 0x1a0) * 2 + 0xb) < uVar5) {
      snprintf(param_3 + iVar2,uVar5,"ext_capab=");
      iVar2 = iVar2 + 10;
      iVar3 = FUN_00414e3c(param_3 + iVar2,param_4 - (long)iVar2,
                           *(undefined1 **)(param_2 + 0x1a0) + 1,**(undefined1 **)(param_2 + 0x1a0))
      ;
      iVar3 = iVar2 + iVar3;
      iVar2 = iVar3 + 1;
      snprintf(param_3 + iVar3,param_4 - (long)iVar3,"\n");
    }
  }
  if (((*(uint *)(param_2 + 0x34) >> 0xe & 1) != 0) && (*(char **)(param_2 + 0x1a8) != (char *)0x0))
  {
    param_4 = param_4 - (long)iVar2;
    iVar3 = snprintf(param_3 + iVar2,param_4,"wds_sta_ifname=%s\n",*(char **)(param_2 + 0x1a8));
    if ((-1 < iVar3) && ((ulong)(long)iVar3 < param_4)) {
      iVar2 = iVar2 + iVar3;
    }
  }
  return iVar2;
}

