// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0047785c
// address: 0x47785c
// body: available
// range: 0x47785c-0x4780f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047785c(long *param_1,ushort *param_2,ulong param_3)

{
  ushort *__s1;
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined2 *__ptr;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  short sVar12;
  ushort *puVar13;
  uint uVar14;
  size_t __n;
  long lVar15;
  ulong uVar16;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar18;
  void **ppvVar17;
  uint uVar19;
  undefined8 in_stack_fffffffffffffe38;
  ulong uVar20;
  char *pcVar21;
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
    FUN_004161dc(3,"handle_auth - too short payload (len=%lu)");
    return;
  }
  uVar2 = param_2[0xc];
  uVar3 = param_2[0xd];
  uVar4 = *param_2;
  uVar5 = param_2[0xb];
  if ((param_3 < 0xa0) || ((char)param_2[0xf] != '\x10')) {
    puVar13 = (ushort *)0x0;
  }
  else {
    puVar13 = param_2 + 0x10;
    if (*(char *)((long)param_2 + 0x1f) != -0x80) {
      puVar13 = (ushort *)0x0;
    }
  }
  __s1 = param_2 + 5;
  pcVar21 = " challenge";
  if (puVar13 == (ushort *)0x0) {
    pcVar21 = "";
  }
  pcVar22 = " retry";
  if ((uVar4 & 0x800) == 0) {
    pcVar22 = "";
  }
  uVar16 = (ulong)(uint)uVar2;
  uVar7 = CONCAT44((int)((ulong)in_stack_fffffffffffffe28 >> 0x20),(uint)uVar3);
  uVar9 = (uint)param_2[0xe];
  uVar20 = CONCAT44((int)((ulong)in_stack_fffffffffffffe38 >> 0x20),(uint)(uVar4 >> 0xe)) &
           0xffffffff00000001;
  uVar14 = (uint)uVar5;
  uVar19 = uVar14;
  FUN_004161dc(2,
               "authentication: STA=%02x:%02x:%02x:%02x:%02x:%02x auth_alg=%d auth_transaction=%d status_code=%d wep=%d%s seq_ctrl=0x%x%s"
               ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
               *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
               *(undefined1 *)((long)param_2 + 0xf),uVar16,uVar7,uVar9,uVar20,pcVar21,uVar14,pcVar22
              );
  uVar10 = (uint)uVar3;
  if (*(int *)((long)param_1 + 0x9b4) != 0) {
    FUN_004161dc(2,"Ongoing TKIP countermeasures (Michael MIC failure) - reject authentication");
    uVar18 = (undefined4)((ulong)uVar7 >> 0x20);
    goto LAB_00477998;
  }
  lVar15 = param_1[2];
  uVar1 = *(uint *)(lVar15 + 0x250);
  if ((((uVar1 & 1) == 0) || (uVar2 != 0)) && (((uVar1 >> 1 & 1) == 0 || (uVar2 != 1)))) {
    __n = 0;
    lVar15 = 0;
    sVar12 = 0xd;
    FUN_004161dc(3,"Unsupported authentication algorithm (%d)",uVar2);
    uVar18 = (undefined4)((ulong)uVar7 >> 0x20);
    goto LAB_004779ec;
  }
  if ((uVar3 != 1 && uVar2 != 3) && (uVar2 != 1 || uVar10 != 3)) {
    __n = 0;
    FUN_004161dc(3,"Unknown authentication transaction number (%d)",uVar3);
    uVar18 = (undefined4)((ulong)uVar7 >> 0x20);
    lVar15 = 0;
    sVar12 = 0xe;
    goto LAB_004779ec;
  }
  iVar6 = memcmp(__s1,(void *)((long)param_1 + 0x1d),6);
  if (iVar6 == 0) {
    FUN_004161dc(3,"Station %02x:%02x:%02x:%02x:%02x:%02x not allowed to authenticate",
                 (char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar16,uVar7,uVar9,uVar20,pcVar21,uVar19,
                 pcVar22);
    uVar18 = (undefined4)((ulong)uVar7 >> 0x20);
LAB_00477998:
    lVar15 = 0;
LAB_004779a0:
    __n = 0;
    sVar12 = 1;
    goto LAB_004779ec;
  }
  if ((*(long *)(lVar15 + 0x688) != 0) && (lVar15 = FUN_0046ef48(*param_1,__s1), lVar15 != 0)) {
    uVar7 = *(undefined8 *)(param_1[2] + 0x688);
    FUN_004161dc(2,
                 "%s: Reject authentication from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                 ,param_1[2],(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar7,uVar9,uVar20,pcVar21,uVar19,pcVar22);
    uVar18 = (undefined4)((ulong)uVar7 >> 0x20);
    local_110 = 0xd34;
    local_10e = (undefined2)*(undefined4 *)(lVar15 + 0x1d);
    uStack_10c = (undefined2)*(undefined4 *)(lVar15 + 0x1f);
    uStack_10a = (undefined2)((uint)*(undefined4 *)(lVar15 + 0x1f) >> 0x10);
    uStack_108 = 0;
    lVar8 = *(long *)(lVar15 + 8);
    iVar6 = *(int *)(lVar8 + 0x3c);
    if (iVar6 == 3) {
      cVar11 = '\b';
    }
    else if (*(int *)(lVar8 + 0x144) == 0) {
      if (*(int *)(lVar8 + 300) == 0) {
        if (iVar6 == 2) {
          cVar11 = '\x04';
        }
        else {
          cVar11 = (iVar6 == 1) + '\x05';
        }
      }
      else {
        cVar11 = '\a';
      }
    }
    else {
      cVar11 = '\t';
    }
    uVar7 = FUN_0047ae54(lVar15,*(undefined1 *)(lVar8 + 0x25));
    iVar6 = FUN_00492ee4(uVar7,*(undefined4 *)(*(long *)(lVar15 + 8) + 0x130),
                         *(undefined4 *)(*(long *)(lVar15 + 8) + 0x144),&local_12c,local_88);
    if (iVar6 == 5) {
      local_12c = local_12c & 0xffffff00;
      local_88[0] = *(undefined1 *)(*(long *)(lVar15 + 8) + 0x25);
    }
    __n = 0xf;
    local_104 = (undefined1)local_12c;
    lVar15 = 0;
    local_103 = local_88[0];
    sVar12 = 0x52;
    local_102 = cVar11;
    goto LAB_004779ec;
  }
  uVar19 = 0;
  ppvVar17 = &local_118;
  iVar6 = FUN_00477758(param_1,__s1,param_2,param_3,&local_130,&local_12c,local_88,&local_128,
                       &local_120,&local_118,0);
  uVar18 = (undefined4)((ulong)ppvVar17 >> 0x20);
  if (iVar6 == 0) {
    FUN_0041654c(param_1[0x129],2,
                 "Ignore Authentication frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject",
                 (char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf));
    goto LAB_00477998;
  }
  if (iVar6 == 2) {
    return;
  }
  lVar15 = FUN_00465d5c(param_1,__s1);
  if (lVar15 == 0) {
    lVar15 = FUN_0046694c(param_1,__s1);
    if (lVar15 != 0) goto LAB_00477de0;
    FUN_004161dc(2,"ap_sta_add() failed");
LAB_00477dd4:
    __n = 0;
    sVar12 = 0x11;
    goto LAB_004779ec;
  }
  *(uint *)(lVar15 + 0x34) = *(uint *)(lVar15 + 0x34) & 0xffbfffff;
  if (((((uVar4 & 0x800) != 0) && (*(ushort *)(lVar15 + 0x188) != 0xffff)) &&
      (*(ushort *)(lVar15 + 0x188) == uVar14)) && (*(char *)(lVar15 + 0x18a) == '\v')) {
    FUN_00416d54(param_1,lVar15 + 0x10,1,1,"Drop repeated authentication frame seq_ctrl=0x%x",uVar5)
    ;
    return;
  }
LAB_00477de0:
  *(undefined1 *)(lVar15 + 0x18a) = 0xb;
  *(ushort *)(lVar15 + 0x188) = uVar5;
  iVar6 = FUN_00476db4(param_1,lVar15,iVar6,local_130,local_12c,local_88,&local_128,&local_120,
                       &local_118);
  if (iVar6 != 0) {
    FUN_004161dc(2,"ieee802_11_set_radius_info() failed");
    goto LAB_004779a0;
  }
  *(uint *)(lVar15 + 0x34) = *(uint *)(lVar15 + 0x34) & 0xfffffeff;
  FUN_00469d08(*(undefined8 *)(lVar15 + 0x70),0);
  if ((((*(ulong *)(*param_1 + 0x858) >> 0x28 & 1) != 0) &&
      (((*(uint *)(lVar15 + 0x34) >> 10 & 1) == 0 || ((*(uint *)(lVar15 + 0x34) >> 5 & 1) == 0))))
     && (((*(uint *)(param_1[2] + 0x668) & 1) == 0 && ((*(byte *)(lVar15 + 0x62) >> 6 & 1) == 0))))
  {
    lVar8 = lVar15 + 0x10;
    FUN_00466150(param_1,lVar15,0);
    FUN_00476d90(param_1,lVar8);
    uVar9 = *(uint *)(lVar15 + 0x34);
    *(uint *)(lVar15 + 0x34) = uVar9 & 0xffffffdc;
    uVar16 = CONCAT44(uVar18,uVar9) & 0xffffffffffffffdc;
    iVar6 = FUN_0046d884(param_1,lVar8,0,0,0,0,0,0,0,uVar16,uVar19 & 0xffffff00,
                         uVar20 & 0xffffffffffffff00,(ulong)pcVar21 & 0xffffffff00000000,0);
    uVar18 = (undefined4)(uVar16 >> 0x20);
    if (iVar6 != 0) {
      FUN_00416d54(param_1,lVar8,1,3,"Could not add STA to kernel driver");
      goto LAB_00477dd4;
    }
    *(byte *)(lVar15 + 0x62) = *(byte *)(lVar15 + 0x62) | 0x40;
  }
  if (uVar2 == 0) {
    FUN_00416d54(param_1,lVar15 + 0x10,1,1,"authentication OK (open system)");
    sVar12 = 0;
    *(uint *)(lVar15 + 0x34) = *(uint *)(lVar15 + 0x34) | 1;
    FUN_00483724(*(undefined8 *)(lVar15 + 0xc0),0);
    *(undefined2 *)(lVar15 + 100) = 0;
    FUN_00467e40(param_1,lVar15);
  }
  else {
    if (uVar2 != 1) {
      __n = 0;
      sVar12 = 0;
      goto LAB_004779ec;
    }
    lVar8 = lVar15 + 0x10;
    FUN_00416d54(param_1,lVar8,1,1,"authentication (shared key, transaction %d)",uVar3);
    if (uVar10 == 1) {
      if (*(long *)(lVar15 + 0xb8) == 0) {
        lVar8 = FUN_0041b438(0x80);
        *(long *)(lVar15 + 0xb8) = lVar8;
        if (lVar8 != 0) {
          iVar6 = FUN_0041b158(&local_110,8);
          if (-1 < iVar6) {
            FUN_00485f18(&local_110,8,0,*(undefined8 *)(lVar15 + 0xb8),0x80);
            goto LAB_00478044;
          }
          free(*(void **)(lVar15 + 0xb8));
          *(undefined8 *)(lVar15 + 0xb8) = 0;
        }
        sVar12 = 1;
        goto LAB_00477fd8;
      }
LAB_00478044:
      sVar12 = 0;
    }
    else {
      if (uVar10 == 3) {
        if ((((uVar4 & 0x4000) != 0) && (*(long *)(lVar15 + 0xb8) != 0)) &&
           ((puVar13 != (ushort *)0x0 &&
            (iVar6 = FUN_0041b498(*(long *)(lVar15 + 0xb8),puVar13,0x80), iVar6 == 0)))) {
          FUN_00416d54(param_1,lVar8,1,1,"authentication OK (shared key)");
          *(uint *)(lVar15 + 0x34) = *(uint *)(lVar15 + 0x34) | 1;
          FUN_00483724(*(undefined8 *)(lVar15 + 0xc0),0);
          free(*(void **)(lVar15 + 0xb8));
          *(undefined8 *)(lVar15 + 0xb8) = 0;
          goto LAB_00478044;
        }
        sVar12 = 0xf;
        FUN_00416d54(param_1,lVar8,1,2,"shared key authentication - invalid challenge-response");
      }
      else {
        sVar12 = 1;
      }
LAB_00477fd8:
      FUN_004161dc(2,"auth_shared_key() failed: status=%d",sVar12);
    }
    *(undefined2 *)(lVar15 + 100) = 1;
    FUN_00467e40(param_1,lVar15);
    if ((*(void **)(lVar15 + 0xb8) != (void *)0x0) && (uVar10 == 1)) {
      local_110 = 0x8010;
      __n = 0x82;
      memcpy(&local_10e,*(void **)(lVar15 + 0xb8),0x80);
      goto LAB_004779ec;
    }
  }
  __n = 0;
LAB_004779ec:
  free(local_120);
  free(local_118);
  FUN_0046c0d8(local_128);
  __ptr = (undefined2 *)FUN_0041b438(__n + 0x1e);
  if (__ptr == (undefined2 *)0x0) {
    uVar19 = 0xffffffff;
  }
  else {
    *__ptr = 0xb0;
    *(undefined4 *)(__ptr + 2) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)(__ptr + 3) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(__ptr + 5) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(__ptr + 6) = *(undefined4 *)((long)param_1 + 0x1f);
    *(undefined4 *)(__ptr + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(__ptr + 9) = *(undefined4 *)(param_2 + 9);
    __ptr[0xc] = uVar2;
    __ptr[0xd] = (short)(uVar10 + 1);
    __ptr[0xe] = sVar12;
    if (__n != 0) {
      memcpy(__ptr + 0xf,&local_110,__n);
    }
    FUN_004161dc(2,
                 "authentication reply: STA=%02x:%02x:%02x:%02x:%02x:%02x auth_alg=%d auth_transaction=%d resp=%d (IE len=%lu) (dbg=%s)"
                 ,(char)param_2[5],*(undefined1 *)((long)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((long)param_2 + 0xd),(char)param_2[7],
                 *(undefined1 *)((long)param_2 + 0xf),uVar2,
                 CONCAT44(uVar18,uVar10 + 1) & 0xffffffff0000ffff,sVar12,__n,"handle-auth");
    iVar6 = FUN_0046de7c(param_1,__ptr,__n + 0x1e,0);
    if (iVar6 < 0) {
      FUN_004161dc(3,"send_auth_reply: send failed");
    }
    uVar19 = (uint)(iVar6 < 0);
    free(__ptr);
  }
  if (((lVar15 != 0) && ((*(byte *)(lVar15 + 0x62) >> 6 & 1) != 0)) && (sVar12 != 0 || uVar19 != 0))
  {
    FUN_00476d90(param_1,lVar15 + 0x10);
    *(byte *)(lVar15 + 0x62) = *(byte *)(lVar15 + 0x62) & 0xbf;
  }
  return;
}

