// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045e810
// address: 0x45e810
// body: available
// range: 0x45e810-0x45f063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e810(long *param_1,ushort *param_2,ulong param_3)

{
  ushort *__s1;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  ushort *puVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  void **ppvVar19;
  undefined4 uVar20;
  uint uVar21;
  char *pcVar22;
  undefined4 local_130;
  uint local_12c;
  undefined8 local_128;
  void *local_120;
  void *local_118;
  undefined2 local_110;
  undefined2 local_10e;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  undefined4 uStack_108;
  undefined1 local_104;
  undefined1 local_103;
  char local_102;
  undefined1 local_88 [136];
  
  local_128 = 0;
  local_120 = (void *)0x0;
  local_118 = (void *)0x0;
  if (param_3 < 0x1e) {
    FUN_00427ff0(3,"handle_auth - too short payload (len=%lu)");
    return;
  }
  uVar1 = param_2[0xc];
  uVar2 = param_2[0xd];
  uVar3 = *param_2;
  uVar4 = param_2[0xb];
  if ((param_3 < 0xa0) || ((char)param_2[0xf] != '\x10')) {
    puVar13 = (ushort *)0x0;
  }
  else {
    puVar13 = param_2 + 0x10;
    if (*(char *)((long)param_2 + 0x1f) != -0x80) {
      puVar13 = (ushort *)0x0;
    }
  }
  pcVar8 = "";
  if (puVar13 != (ushort *)0x0) {
    pcVar8 = " challenge";
  }
  uVar10 = uVar3 >> 0xe & 1;
  __s1 = param_2 + 5;
  pcVar22 = "";
  if ((uVar3 & 0x800) != 0) {
    pcVar22 = " retry";
  }
  uVar17 = (ulong)(uint)uVar1;
  uVar18 = (ulong)(uint)uVar2;
  uVar9 = (uint)param_2[0xe];
  uVar15 = (uint)uVar4;
  uVar21 = uVar15;
  FUN_00427ff0(2,
               "authentication: STA=%02x:%02x:%02x:%02x:%02x:%02x auth_alg=%d auth_transaction=%d status_code=%d wep=%d%s seq_ctrl=0x%x%s"
               ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
               *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
               *(undefined1 *)((long)param_2 + 0xf),uVar17,uVar18,uVar9,uVar10,pcVar8,uVar15,pcVar22
              );
  uVar11 = (uint)uVar2;
  if (*(int *)((long)param_1 + 0x9b4) != 0) {
    FUN_00427ff0(2,"Ongoing TKIP countermeasures (Michael MIC failure) - reject authentication");
    goto LAB_0045e94c;
  }
  lVar16 = param_1[2];
  if (((((*(uint *)(lVar16 + 600) & 1) == 0) || (uVar1 != 0)) &&
      ((*(int *)(lVar16 + 0x25c) == 0 ||
       (((*(uint *)(lVar16 + 0x260) & 0x1300860) == 0 || (uVar1 != 2)))))) &&
     (((*(uint *)(lVar16 + 600) >> 1 & 1) == 0 || (uVar1 != 1)))) {
    uVar14 = 0;
    lVar16 = 0;
    iVar6 = 0xd;
    FUN_00427ff0(3,"Unsupported authentication algorithm (%d)",uVar1);
    goto LAB_0045e9c4;
  }
  if ((uVar2 != 1 && uVar1 != 3) && (uVar1 != 1 || uVar2 != 3)) {
    uVar14 = 0;
    FUN_00427ff0(3,"Unknown authentication transaction number (%d)",uVar2);
    lVar16 = 0;
    iVar6 = 0xe;
    goto LAB_0045e9c4;
  }
  iVar6 = memcmp(__s1,(void *)((long)param_1 + 0x1d),6);
  if (iVar6 == 0) {
    FUN_00427ff0(3,"Station %02x:%02x:%02x:%02x:%02x:%02x not allowed to authenticate",
                 (char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar17,uVar18,uVar9,uVar10,pcVar8,uVar21,
                 pcVar22);
LAB_0045e94c:
    lVar16 = 0;
LAB_0045e954:
    uVar14 = 0;
    iVar6 = 1;
    goto LAB_0045e9c4;
  }
  if ((*(long *)(lVar16 + 0x668) != 0) && (lVar16 = FUN_00423480(*param_1,__s1), lVar16 != 0)) {
    FUN_00427ff0(2,
                 "%s: Reject authentication from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                 ,param_1[2],(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),*(undefined8 *)(param_1[2] + 0x668),uVar9,
                 uVar10,pcVar8,uVar21,pcVar22);
    local_110 = 0xd34;
    local_10e = (undefined2)*(undefined4 *)(lVar16 + 0x1d);
    uStack_10c = (undefined2)*(undefined4 *)(lVar16 + 0x1f);
    uStack_10a = (undefined2)((uint)*(undefined4 *)(lVar16 + 0x1f) >> 0x10);
    uStack_108 = 0;
    lVar7 = *(long *)(lVar16 + 8);
    iVar6 = *(int *)(lVar7 + 0x3c);
    if (iVar6 == 3) {
      cVar12 = '\b';
    }
    else if (*(int *)(lVar7 + 0x144) == 0) {
      if (*(int *)(lVar7 + 300) == 0) {
        if (iVar6 == 2) {
          cVar12 = '\x04';
        }
        else {
          cVar12 = (iVar6 == 1) + '\x05';
        }
      }
      else {
        cVar12 = '\a';
      }
    }
    else {
      cVar12 = '\t';
    }
    uVar14 = FUN_00461f5c(lVar16,*(undefined1 *)(lVar7 + 0x25));
    iVar6 = FUN_0042a70c(uVar14,*(undefined4 *)(*(long *)(lVar16 + 8) + 0x130),
                         *(undefined4 *)(*(long *)(lVar16 + 8) + 0x144),&local_12c,local_88);
    if (iVar6 == 5) {
      local_12c = local_12c & 0xffffff00;
      local_88[0] = *(undefined1 *)(*(long *)(lVar16 + 8) + 0x25);
    }
    uVar14 = 0xf;
    local_104 = (undefined1)local_12c;
    lVar16 = 0;
    local_103 = local_88[0];
    iVar6 = 0x52;
    local_102 = cVar12;
    goto LAB_0045e9c4;
  }
  ppvVar19 = &local_118;
  uVar21 = 0;
  iVar6 = FUN_0045e70c(param_1,__s1,param_2,param_3,&local_130,&local_12c,local_88,&local_128,
                       &local_120,ppvVar19,0);
  uVar20 = (undefined4)((ulong)ppvVar19 >> 0x20);
  if (iVar6 == 0) {
    FUN_00428244(param_1[0x129],2,
                 "Ignore Authentication frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject",
                 (char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf));
    goto LAB_0045e94c;
  }
  if (iVar6 == 2) {
    return;
  }
  lVar16 = FUN_00418690(param_1,__s1);
  if (lVar16 == 0) {
    lVar16 = FUN_004195e4(param_1,__s1);
    if (lVar16 != 0) goto LAB_0045ecf8;
    FUN_00427ff0(2,"ap_sta_add() failed");
LAB_0045ecec:
    uVar14 = 0;
    iVar6 = 0x11;
    goto LAB_0045e9c4;
  }
  *(uint *)(lVar16 + 0x34) = *(uint *)(lVar16 + 0x34) & 0xffbfffff;
  if (((((uVar3 & 0x800) != 0) && (*(ushort *)(lVar16 + 0x1b8) != 0xffff)) &&
      (*(ushort *)(lVar16 + 0x1b8) == uVar15)) && (*(char *)(lVar16 + 0x1ba) == '\v')) {
    FUN_00428a48(param_1,lVar16 + 0x10,1,1,"Drop repeated authentication frame seq_ctrl=0x%x",uVar4)
    ;
    return;
  }
LAB_0045ecf8:
  *(undefined1 *)(lVar16 + 0x1ba) = 0xb;
  *(ushort *)(lVar16 + 0x1b8) = uVar4;
  iVar6 = FUN_0045db10(param_1,lVar16,iVar6,local_130,local_12c,local_88,&local_128,&local_120,
                       &local_118);
  if (iVar6 != 0) {
    pcVar8 = "ieee802_11_set_radius_info() failed";
LAB_0045ed38:
    FUN_00427ff0(2,pcVar8);
    goto LAB_0045e954;
  }
  *(uint *)(lVar16 + 0x34) = *(uint *)(lVar16 + 0x34) & 0xfffffeff;
  FUN_00416a8c(*(undefined8 *)(lVar16 + 0x70),0);
  if ((((*(ulong *)(*param_1 + 0x858) >> 0x28 & 1) != 0) &&
      (((*(uint *)(lVar16 + 0x34) >> 10 & 1) == 0 || ((*(uint *)(lVar16 + 0x34) >> 5 & 1) == 0))))
     && (((*(uint *)(param_1[2] + 0x648) & 1) == 0 && ((*(byte *)(lVar16 + 0x62) >> 6 & 1) == 0))))
  {
    lVar7 = lVar16 + 0x10;
    FUN_00418f3c(param_1,lVar16,0);
    FUN_0045daec(param_1,lVar7);
    uVar9 = *(uint *)(lVar16 + 0x34);
    *(uint *)(lVar16 + 0x34) = uVar9 & 0xffffffdc;
    iVar6 = FUN_00413f40(param_1,lVar7,0,0,0,0,0,0,0,CONCAT44(uVar20,uVar9) & 0xffffffffffffffdc,
                         uVar21 & 0xffffff00,uVar10 & 0xffffff00,(ulong)pcVar8 & 0xffffffff00000000,
                         0);
    if (iVar6 != 0) {
      FUN_00428a48(param_1,lVar7,1,3,"Could not add STA to kernel driver");
      goto LAB_0045ecec;
    }
    *(byte *)(lVar16 + 0x62) = *(byte *)(lVar16 + 0x62) | 0x40;
  }
  if (uVar1 == 1) {
    lVar7 = lVar16 + 0x10;
    FUN_00428a48(param_1,lVar7,1,1,"authentication (shared key, transaction %d)",uVar2);
    if (uVar2 == 1) {
      if (*(long *)(lVar16 + 0xb8) == 0) {
        lVar7 = FUN_00429770(0x80);
        *(long *)(lVar16 + 0xb8) = lVar7;
        if (lVar7 != 0) {
          iVar6 = FUN_00429490(&local_110,8);
          if (-1 < iVar6) {
            FUN_0045a0a4(&local_110,8,0,*(undefined8 *)(lVar16 + 0xb8),0x80);
            goto LAB_0045ef68;
          }
          free(*(void **)(lVar16 + 0xb8));
          *(undefined8 *)(lVar16 + 0xb8) = 0;
        }
        iVar6 = 1;
        goto LAB_0045eefc;
      }
LAB_0045ef68:
      iVar6 = 0;
    }
    else {
      if (uVar11 == 3) {
        if ((((uVar3 & 0x4000) != 0) && (*(long *)(lVar16 + 0xb8) != 0)) &&
           ((puVar13 != (ushort *)0x0 &&
            (iVar6 = FUN_004297d0(*(long *)(lVar16 + 0xb8),puVar13,0x80), iVar6 == 0)))) {
          FUN_00428a48(param_1,lVar7,1,1,"authentication OK (shared key)");
          *(uint *)(lVar16 + 0x34) = *(uint *)(lVar16 + 0x34) | 1;
          FUN_0041e9f0(*(undefined8 *)(lVar16 + 0xc0),0);
          free(*(void **)(lVar16 + 0xb8));
          *(undefined8 *)(lVar16 + 0xb8) = 0;
          goto LAB_0045ef68;
        }
        iVar6 = 0xf;
        FUN_00428a48(param_1,lVar7,1,2,"shared key authentication - invalid challenge-response");
      }
      else {
        iVar6 = 1;
      }
LAB_0045eefc:
      FUN_00427ff0(2,"auth_shared_key() failed: status=%d",iVar6);
    }
    *(undefined2 *)(lVar16 + 100) = 1;
    FUN_0041fa34(param_1,lVar16);
    if ((*(void **)(lVar16 + 0xb8) != (void *)0x0) && (uVar11 == 1)) {
      local_110 = 0x8010;
      uVar14 = 0x82;
      memcpy(&local_10e,*(void **)(lVar16 + 0xb8),0x80);
      goto LAB_0045e9c4;
    }
  }
  else {
    if (uVar1 != 0) {
      if (uVar1 != 2) {
        uVar14 = 0;
        iVar6 = 0;
        goto LAB_0045e9c4;
      }
      *(undefined2 *)(lVar16 + 100) = 2;
      if (*(long *)(lVar16 + 0xc0) == 0) {
        uVar14 = FUN_0041c338(param_1[0x131],lVar16 + 0x10,0);
        *(undefined8 *)(lVar16 + 0xc0) = uVar14;
      }
      if (*(long *)(lVar16 + 0xc0) != 0) {
        FUN_0043d8e4(*(long *)(lVar16 + 0xc0),param_2 + 8,uVar11,param_2 + 0xf,param_3 - 0x1e,
                     &LAB_0045de10,param_1);
        return;
      }
      pcVar8 = "FT: Failed to initialize WPA state machine";
      goto LAB_0045ed38;
    }
    FUN_00428a48(param_1,lVar16 + 0x10,1,1,"authentication OK (open system)");
    iVar6 = 0;
    *(uint *)(lVar16 + 0x34) = *(uint *)(lVar16 + 0x34) | 1;
    FUN_0041e9f0(*(undefined8 *)(lVar16 + 0xc0),0);
    *(undefined2 *)(lVar16 + 100) = 0;
    FUN_0041fa34(param_1,lVar16);
  }
  uVar14 = 0;
LAB_0045e9c4:
  free(local_120);
  free(local_118);
  FUN_004183d8(local_128);
  iVar5 = FUN_0045dcb8(param_1,__s1,param_2 + 8,uVar1,uVar11 + 1,iVar6,&local_110,uVar14,
                       "handle-auth");
  if (((lVar16 != 0) && ((*(byte *)(lVar16 + 0x62) >> 6 & 1) != 0)) && (iVar6 != 0 || iVar5 != 0)) {
    FUN_0045daec(param_1,lVar16 + 0x10);
    *(byte *)(lVar16 + 0x62) = *(byte *)(lVar16 + 0x62) & 0xbf;
  }
  return;
}

