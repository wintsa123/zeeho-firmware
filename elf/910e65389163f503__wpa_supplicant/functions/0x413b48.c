// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00413b48
// address: 0x413b48
// body: available
// range: 0x413b48-0x414583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413b48(long param_1,uint *param_2,undefined8 param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  ushort uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  long *__ptr;
  undefined8 uVar21;
  void *pvVar22;
  char *pcVar23;
  size_t sVar24;
  long lVar25;
  long *plVar26;
  long *plVar27;
  ulong __n;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (*(int *)(*(long *)(param_1 + 0xe0) + 0x308) != 0) {
    FUN_004131e0(param_3,param_2[10],&local_10);
    iVar18 = FUN_00412da0(&local_10,param_1 + 0x2d8);
    if (iVar18 != 0) {
      lVar25 = *(long *)(param_1 + 0x2d8) - CONCAT44(uStack_c,local_10);
      lVar20 = *(long *)(param_1 + 0x2e0) - CONCAT44(uStack_4,local_8);
      if (lVar20 < 0) {
        lVar25 = lVar25 + -1;
        lVar20 = lVar20 + 1000000;
      }
      FUN_0041654c(param_1,2,
                   "BSS: Ignore driver BSS table entry that is %u.%06u seconds older than our scan trigger"
                   ,lVar25,lVar20);
      return;
    }
  }
  lVar20 = FUN_004a6fd4(param_2,0);
  if (lVar20 == 0) {
    uVar8 = *(undefined1 *)((long)param_2 + 9);
    pcVar23 = "BSS: No SSID IE included for %02x:%02x:%02x:%02x:%02x:%02x";
    uVar13 = (undefined1)param_2[2];
    uVar9 = *(undefined1 *)((long)param_2 + 7);
    uVar10 = *(undefined1 *)((long)param_2 + 6);
    uVar11 = *(undefined1 *)((long)param_2 + 5);
    uVar12 = (undefined1)param_2[1];
LAB_00413c30:
    FUN_0041654c(param_1,2,pcVar23,uVar12,uVar11,uVar10,uVar9,uVar13,uVar8);
    return;
  }
  if (0x20 < *(byte *)(lVar20 + 1)) {
    uVar8 = *(undefined1 *)((long)param_2 + 9);
    pcVar23 = "BSS: Too long SSID IE included for %02x:%02x:%02x:%02x:%02x:%02x";
    uVar13 = (undefined1)param_2[2];
    uVar9 = *(undefined1 *)((long)param_2 + 7);
    uVar10 = *(undefined1 *)((long)param_2 + 6);
    uVar11 = *(undefined1 *)((long)param_2 + 5);
    uVar12 = (undefined1)param_2[1];
    goto LAB_00413c30;
  }
  lVar25 = FUN_004a6fec(param_2,0x506f9a09);
  if (lVar25 == 0) {
    if (*(int *)(param_1 + 0xc28) != 0) {
      FUN_004161dc(2,
                   "BSS: No P2P IE - skipping BSS %02x:%02x:%02x:%02x:%02x:%02x update for P2P interface"
                   ,(char)param_2[1],*(undefined1 *)((long)param_2 + 5),
                   *(undefined1 *)((long)param_2 + 6),*(undefined1 *)((long)param_2 + 7),
                   (char)param_2[2],*(undefined1 *)((long)param_2 + 9));
      return;
    }
  }
  else if ((*(char *)(lVar20 + 1) == '\a') &&
          (iVar18 = memcmp((void *)(lVar20 + 2),"DIRECT-",7), iVar18 == 0)) {
    return;
  }
  lVar25 = FUN_004a6fd4(param_2,0x72);
  if ((lVar25 != 0) && (*(byte *)(lVar25 + 1) < 0x21)) {
    lVar20 = lVar25;
  }
  pvVar22 = (void *)(lVar20 + 2);
  __ptr = (long *)FUN_0041314c(param_1,param_2 + 1,pvVar22,*(undefined1 *)(lVar20 + 1));
  if (__ptr == (long *)0x0) {
    __n = (ulong)*(byte *)(lVar20 + 1);
    __ptr = (long *)FUN_0041b438(*(long *)(param_2 + 0x12) + *(long *)(param_2 + 0x14) + 0xb8);
    if (__ptr == (long *)0x0) {
      return;
    }
    iVar18 = *(int *)(param_1 + 0x21c);
    *(int *)(param_1 + 0x21c) = iVar18 + 1;
    *(int *)(__ptr + 4) = iVar18;
    *(undefined4 *)(__ptr + 5) = *(undefined4 *)(param_1 + 0x218);
    *(uint *)((long)__ptr + 0x2c) = *param_2;
    *(uint *)(__ptr + 6) = param_2[1];
    *(undefined4 *)((long)__ptr + 0x32) = *(undefined4 *)((long)param_2 + 6);
    uVar3 = param_2[10];
    *(uint *)(__ptr + 0xd) = param_2[3];
    *(short *)((long)__ptr + 0x6c) = (short)param_2[4];
    *(undefined2 *)((long)__ptr + 0x6e) = *(undefined2 *)((long)param_2 + 0x12);
    *(uint *)(__ptr + 0xe) = param_2[5];
    *(uint *)((long)__ptr + 0x74) = param_2[6];
    *(uint *)(__ptr + 0xf) = param_2[7];
    __ptr[0x10] = *(long *)(param_2 + 8);
    *(uint *)(__ptr + 0x13) = param_2[0xb];
    *(uint *)((long)__ptr + 0x9c) = param_2[0xc];
    FUN_004131e0(param_3,uVar3,__ptr + 0x11);
    memcpy((void *)((long)__ptr + 0x3c),pvVar22,__n);
    lVar20 = *(long *)(param_2 + 0x12);
    lVar25 = *(long *)(param_2 + 0x14);
    __ptr[0xc] = __n;
    __ptr[0x15] = lVar20;
    __ptr[0x16] = lVar25;
    memcpy(__ptr + 0x17,param_2 + 0x16,lVar20 + lVar25);
    if ((ulong)*(uint *)(*(long *)(param_1 + 0xe0) + 0x1ec) < *(long *)(param_1 + 0x210) + 1U) {
      for (plVar26 = *(long **)(param_1 + 0x1f0); plVar26 != (long *)(param_1 + 0x1f0);
          plVar26 = (long *)*plVar26) {
        for (plVar27 = (long *)**(long **)(param_1 + 0xe0); plVar27 != (long *)0x0;
            plVar27 = (long *)*plVar27) {
          if (((((void *)plVar27[3] != (void *)0x0) && (sVar24 = plVar27[4], sVar24 != 0)) &&
              (sVar24 == plVar26[0xc])) &&
             (iVar18 = memcmp((void *)plVar27[3],(void *)((long)plVar26 + 0x3c),sVar24), iVar18 == 0
             )) goto LAB_00414084;
        }
        lVar20 = FUN_0041389c(plVar26,0x50f204);
        if (lVar20 == 0) {
LAB_00413f40:
          pcVar23 = "wpa_bss_remove_oldest_unknown";
          goto LAB_00413f50;
        }
        iVar18 = FUN_0044f8a0();
        if (iVar18 == 0) {
          iVar18 = FUN_0044f960(lVar20,param_1 + 0x48,1);
          bVar1 = false;
          if (iVar18 == 0) {
LAB_00413ea0:
            FUN_0041711c(lVar20);
            goto LAB_00413f40;
          }
        }
        else {
          bVar1 = true;
        }
        plVar27 = (long *)**(long **)(param_1 + 0xe0);
        while( true ) {
          if (plVar27 == (long *)0x0) goto LAB_00413ea0;
          if (((*(uint *)(plVar27 + 0x18) >> 9 & 1) != 0) &&
             ((sVar24 = plVar27[4], sVar24 == 0 ||
              ((sVar24 == plVar26[0xc] &&
               (iVar18 = memcmp((void *)plVar27[3],(void *)((long)plVar26 + 0x3c),sVar24),
               iVar18 == 0)))))) break;
          plVar27 = (long *)*plVar27;
        }
        if (bVar1) {
          iVar18 = FUN_0045dbf4();
        }
        else {
          iVar18 = FUN_0045dc60(plVar27 + 0x1b);
        }
        FUN_0041711c(lVar20);
        if (iVar18 == 0) goto LAB_00413f40;
LAB_00414084:
      }
      plVar27 = *(long **)(param_1 + 0x1f0);
LAB_00413e24:
      if (plVar27 == plVar26) {
        FUN_004161dc(5,
                     "Increasing the MAX BSS count to %d because all BSSes are in use. We should normally not get here!"
                     ,(int)*(undefined8 *)(param_1 + 0x210) + 1);
        *(int *)(*(long *)(param_1 + 0xe0) + 0x1ec) = (int)*(undefined8 *)(param_1 + 0x210) + 1;
      }
      else {
        iVar18 = FUN_00412e80(param_1,plVar27);
        if (iVar18 != 0) goto LAB_004140b0;
        pcVar23 = "wpa_bss_remove_oldest";
        plVar26 = plVar27;
LAB_00413f50:
        FUN_00412fe8(param_1,plVar26,pcVar23);
      }
    }
    plVar26 = *(long **)(param_1 + 0x1f8);
    lVar20 = __ptr[4];
    *__ptr = *plVar26;
    __ptr[1] = (long)plVar26;
    *(long **)(*plVar26 + 8) = __ptr;
    *plVar26 = (long)__ptr;
    plVar26 = *(long **)(param_1 + 0x208);
    __ptr[2] = *plVar26;
    __ptr[3] = (long)plVar26;
    *(long **)(*plVar26 + 8) = __ptr + 2;
    *plVar26 = (long)(__ptr + 2);
    *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x210) + 1;
    uVar8 = *(undefined1 *)((long)__ptr + 0x34);
    uVar13 = *(undefined1 *)((long)__ptr + 0x35);
    lVar25 = __ptr[6];
    uVar9 = *(undefined1 *)((long)__ptr + 0x31);
    uVar10 = *(undefined1 *)((long)__ptr + 0x32);
    uVar11 = *(undefined1 *)((long)__ptr + 0x33);
    uVar21 = FUN_004151ec(pvVar22,__n);
    FUN_0041654c(param_1,2,
                 "BSS: Add new id %u BSSID %02x:%02x:%02x:%02x:%02x:%02x SSID \'%s\' freq %d",
                 (int)lVar20,(char)lVar25,uVar9,uVar10,uVar11,uVar8,uVar13,uVar21,(int)__ptr[0xd]);
    FUN_00412994(param_1,__ptr + 6,(int)__ptr[4]);
    goto LAB_0041401c;
  }
  if ((int)__ptr[5] == *(int *)(param_1 + 0x218)) {
    FUN_004161dc(2,
                 "BSS: %02x:%02x:%02x:%02x:%02x:%02x has multiple entries in the scan results - select the most current one"
                 ,(char)__ptr[6],*(undefined1 *)((long)__ptr + 0x31),
                 *(undefined1 *)((long)__ptr + 0x32),*(undefined1 *)((long)__ptr + 0x33),
                 *(undefined1 *)((long)__ptr + 0x34),*(undefined1 *)((long)__ptr + 0x35));
    FUN_004131e0(param_3,param_2[10],&local_10);
    pcVar23 = "";
    if ((*(uint *)((long)__ptr + 0x2c) & 0x20) != 0) {
      pcVar23 = " assoc";
    }
    FUN_004161dc(2,"Previous last_update: %u.%06u (freq %d%s)",(int)__ptr[0x11],(int)__ptr[0x12],
                 (int)__ptr[0xd],pcVar23);
    pcVar23 = "";
    if ((*param_2 & 0x20) != 0) {
      pcVar23 = " assoc";
    }
    FUN_004161dc(2,"New last_update: %u.%06u (freq %d%s)",local_10,local_8,param_2[3],pcVar23);
    if (((*(uint *)((long)__ptr + 0x2c) >> 5 & 1) == 0) &&
       (((*param_2 >> 5 & 1) != 0 || (iVar18 = FUN_00412da0(__ptr + 0x11,&local_10), iVar18 != 0))))
    {
      FUN_004161dc(2,"Accept this BSS entry since it looks more current than the previous update");
      goto LAB_004141d0;
    }
    FUN_004161dc(2,"Ignore this BSS entry since the previous update looks more current");
  }
  else {
LAB_004141d0:
    uVar3 = *(uint *)(__ptr + 0xd);
    uVar14 = *(ushort *)((long)__ptr + 0x6e) ^ *(ushort *)((long)param_2 + 0x12);
    uVar19 = param_2[3];
    uVar4 = *(uint *)(__ptr + 0xf);
    uVar5 = param_2[7];
    bVar16 = false;
    bVar15 = false;
    bVar2 = false;
    bVar1 = false;
    bVar17 = false;
    if ((__ptr[0x15] != *(size_t *)(param_2 + 0x12)) ||
       (iVar18 = memcmp(__ptr + 0x17,param_2 + 0x16,__ptr[0x15]), iVar18 != 0)) {
      iVar18 = FUN_00413978(__ptr,param_2,0x50f201);
      bVar17 = iVar18 == 0;
      iVar18 = FUN_00413978(__ptr,param_2,0x30);
      bVar1 = iVar18 == 0;
      iVar18 = FUN_00413978(__ptr,param_2,0x50f204);
      bVar2 = iVar18 == 0;
      bVar16 = false;
      bVar15 = true;
      iVar18 = FUN_00413978(__ptr,param_2,1);
      if ((iVar18 == 0) || (iVar18 = FUN_00413978(__ptr,param_2,0x32), iVar18 == 0)) {
        bVar16 = true;
        bVar15 = true;
      }
    }
    if (uVar3 != uVar19) {
      FUN_004161dc(2,"BSS: %02x:%02x:%02x:%02x:%02x:%02x changed freq %d --> %d",(char)__ptr[6],
                   *(undefined1 *)((long)__ptr + 0x31),*(undefined1 *)((long)__ptr + 0x32),
                   *(undefined1 *)((long)__ptr + 0x33),*(undefined1 *)((long)__ptr + 0x34),
                   *(undefined1 *)((long)__ptr + 0x35),(int)__ptr[0xd],param_2[3]);
    }
    uVar6 = *(undefined4 *)(param_1 + 0x218);
    *(undefined4 *)((long)__ptr + 0x24) = 0;
    *(undefined4 *)(__ptr + 5) = uVar6;
    *(uint *)((long)__ptr + 0x2c) = *param_2;
    *(uint *)(__ptr + 6) = param_2[1];
    *(undefined4 *)((long)__ptr + 0x32) = *(undefined4 *)((long)param_2 + 6);
    uVar7 = param_2[10];
    *(uint *)(__ptr + 0xd) = param_2[3];
    *(short *)((long)__ptr + 0x6c) = (short)param_2[4];
    *(undefined2 *)((long)__ptr + 0x6e) = *(undefined2 *)((long)param_2 + 0x12);
    *(uint *)(__ptr + 0xe) = param_2[5];
    *(uint *)((long)__ptr + 0x74) = param_2[6];
    *(uint *)(__ptr + 0xf) = param_2[7];
    __ptr[0x10] = *(long *)(param_2 + 8);
    *(uint *)(__ptr + 0x13) = param_2[0xb];
    *(uint *)((long)__ptr + 0x9c) = param_2[0xc];
    FUN_004131e0(param_3,uVar7,__ptr + 0x11);
    uVar21 = FUN_00412de4(__ptr);
    lVar20 = FUN_00413720(uVar21,0x506f9a09);
    if ((lVar20 == 0) || (lVar20 = FUN_004a6fec(param_2,0x506f9a09), lVar20 != 0)) {
      if ((ulong)(__ptr[0x15] + __ptr[0x16]) <
          (ulong)(*(long *)(param_2 + 0x12) + *(long *)(param_2 + 0x14))) {
        plVar27 = (long *)__ptr[3];
        FUN_00412de4(__ptr + 2);
        plVar26 = realloc(__ptr,*(long *)(param_2 + 0x12) + *(long *)(param_2 + 0x14) + 0xb8);
        if (plVar26 != (long *)0x0) {
          lVar20 = 0;
          do {
            if (*(uint *)(param_1 + 0x228) <= (uint)lVar20) goto LAB_00414520;
            lVar25 = lVar20 * 8;
            lVar20 = lVar20 + 1;
          } while (__ptr != *(long **)(*(long *)(param_1 + 0x220) + lVar25));
          *(long **)(*(long *)(param_1 + 0x220) + lVar25) = plVar26;
LAB_00414520:
          if (__ptr == *(long **)(param_1 + 0x128)) {
            *(long **)(param_1 + 0x128) = plVar26;
          }
          FUN_00412dfc(param_1,__ptr,plVar26);
          memcpy(plVar26 + 0x17,param_2 + 0x16,*(long *)(param_2 + 0x12) + *(long *)(param_2 + 0x14)
                );
          plVar26[0x15] = *(long *)(param_2 + 0x12);
          plVar26[0x16] = *(long *)(param_2 + 0x14);
          __ptr = plVar26;
        }
        __ptr[2] = *plVar27;
        __ptr[3] = (long)plVar27;
        *(long **)(*plVar27 + 8) = __ptr + 2;
        *plVar27 = (long)(__ptr + 2);
      }
      else {
        memcpy(__ptr + 0x17,param_2 + 0x16,*(long *)(param_2 + 0x12) + *(long *)(param_2 + 0x14));
        __ptr[0x15] = *(long *)(param_2 + 0x12);
        __ptr[0x16] = *(long *)(param_2 + 0x14);
      }
    }
    else {
      FUN_0041654c(param_1,2,
                   "BSS: Do not update scan IEs for %02x:%02x:%02x:%02x:%02x:%02x since that would remove P2P IE information"
                   ,(char)__ptr[6],*(undefined1 *)((long)__ptr + 0x31),
                   *(undefined1 *)((long)__ptr + 0x32),*(undefined1 *)((long)__ptr + 0x33),
                   *(undefined1 *)((long)__ptr + 0x34),*(undefined1 *)((long)__ptr + 0x35));
    }
    plVar26 = *(long **)(param_1 + 0x1f8);
    *__ptr = *plVar26;
    __ptr[1] = (long)plVar26;
    *(long **)(*plVar26 + 8) = __ptr;
    *plVar26 = (long)__ptr;
    if (uVar3 != uVar19) {
      FUN_00412a44(param_1,(int)__ptr[4]);
    }
    if (uVar4 != uVar5) {
      FUN_00412a48(param_1,(int)__ptr[4]);
    }
    if ((uVar14 >> 4 & 1) != 0) {
      FUN_00412a4c(param_1,(int)__ptr[4]);
    }
    if ((uVar14 >> 1 & 1) != 0) {
      FUN_00412a50(param_1,(int)__ptr[4]);
    }
    if (bVar17) {
      FUN_00412a54(param_1,(int)__ptr[4]);
    }
    if (bVar1) {
      FUN_00412a58(param_1,(int)__ptr[4]);
    }
    if (bVar2) {
      FUN_00412a5c(param_1,(int)__ptr[4]);
    }
    if (bVar15) {
      FUN_00412a60(param_1,(int)__ptr[4]);
    }
    if (bVar16) {
      FUN_00412a64(param_1,(int)__ptr[4]);
    }
    FUN_00412a68(param_1,(int)__ptr[4]);
  }
  if (*(long *)(param_1 + 0x220) != 0) {
    lVar20 = 0;
    while ((uint)lVar20 < *(uint *)(param_1 + 0x228)) {
      lVar20 = lVar20 + 1;
      if (*(long **)(*(long *)(param_1 + 0x220) + lVar20 * 8 + -8) == __ptr) {
        return;
      }
    }
  }
LAB_0041401c:
  uVar3 = *(uint *)(param_1 + 0x22c);
  if (uVar3 <= *(uint *)(param_1 + 0x228)) {
    uVar19 = uVar3 << 1;
    if (uVar3 == 0) {
      uVar19 = 0x20;
    }
    pvVar22 = realloc(*(void **)(param_1 + 0x220),(ulong)uVar19 << 3);
    if (pvVar22 == (void *)0x0) {
      return;
    }
    *(void **)(param_1 + 0x220) = pvVar22;
    *(uint *)(param_1 + 0x22c) = uVar19;
  }
  if (*(long *)(param_1 + 0x220) == 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x228);
  *(uint *)(param_1 + 0x228) = uVar3 + 1;
  *(long **)(*(long *)(param_1 + 0x220) + (ulong)uVar3 * 8) = __ptr;
  return;
LAB_004140b0:
  plVar27 = (long *)*plVar27;
  goto LAB_00413e24;
}

