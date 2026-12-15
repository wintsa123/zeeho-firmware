// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00490d38
// address: 0x490d38
// body: available
// range: 0x490d38-0x49170b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00490d38(long param_1,int param_2)

{
  undefined1 *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  void *pvVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  char *pcVar19;
  uint uVar20;
  long *plVar21;
  byte *pbVar22;
  size_t sVar23;
  void *__src;
  size_t __n;
  undefined2 *__s1;
  byte bVar24;
  int local_b4;
  undefined1 auStack_b0 [24];
  int local_98;
  undefined1 auStack_94 [4];
  undefined1 *local_90;
  void *local_88;
  size_t local_80;
  int local_78;
  long local_70;
  long local_68;
  long local_60 [4];
  long local_40 [4];
  undefined4 local_20;
  int local_18;
  
  plVar21 = *(long **)(param_1 + 0x20);
  pbVar22 = *(byte **)(param_1 + 0x30);
  if (param_2 != 0) {
    if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
      plVar21[0x1db] = 0;
    }
    FUN_00499568(pbVar22);
    return;
  }
  plVar21[0x1db] = param_1;
  if ((((*pbVar22 >> 1 & 1) == 0) &&
      (iVar12 = FUN_0049951c(plVar21,*(undefined8 *)(pbVar22 + 8),*(undefined8 *)(pbVar22 + 0x10)),
      iVar12 != 0)) && (iVar12 = FUN_0049bbe4(plVar21,*(undefined8 *)(pbVar22 + 0x10)), iVar12 == 0)
     ) {
    FUN_00422464(plVar21[0x4a],0,0);
    lVar16 = *(long *)(pbVar22 + 8);
    lVar4 = *(long *)(pbVar22 + 0x10);
    if (lVar16 == 0) {
      pcVar19 = "SME: No scan result available for the network";
      uVar17 = 5;
    }
    else {
      bVar24 = 0;
      if (*(int *)(plVar21[0x1c] + 0x364) != 0) {
        bVar24 = *(byte *)(plVar21 + 0x22) & 1;
      }
      plVar21[0x25] = lVar16;
      memset(auStack_94,0,0x94);
      sVar23 = *(size_t *)(lVar16 + 0x60);
      local_18 = *(int *)(lVar4 + 0x3d0);
      puVar1 = (undefined1 *)(lVar16 + 0x30);
      iVar12 = *(int *)(lVar16 + 0x68);
      pvVar2 = (void *)(lVar16 + 0x3c);
      *(undefined4 *)((long)plVar21 + 0x10c) = 0;
      local_98 = iVar12;
      local_90 = puVar1;
      local_88 = pvVar2;
      local_80 = sVar23;
      if ((sVar23 != plVar21[0x98]) || (iVar13 = memcmp(plVar21 + 0x94,pvVar2,sVar23), iVar13 != 0))
      {
        *(undefined4 *)(plVar21 + 0x15b) = 0;
      }
      *(int *)(plVar21 + 0x99) = iVar12;
      memcpy(plVar21 + 0x94,pvVar2,sVar23);
      plVar21[0x98] = sVar23;
      local_78 = 1;
      if ((((*(uint *)(lVar4 + 0xc0) >> 3 & 1) != 0) && (*(int *)(lVar4 + 0x32c) != 0)) &&
         (local_78 = 4, *(int *)(lVar4 + 0x330) != 0)) {
        local_78 = 5;
      }
      FUN_0041654c(plVar21,2,"Automatic auth_alg selection: 0x%x",local_78);
      if (*(int *)(lVar4 + 0xcc) != 0) {
        local_78 = *(int *)(lVar4 + 0xcc);
        FUN_0041654c(plVar21,2,"Overriding auth_alg selection: 0x%x");
      }
      lVar14 = 0;
      do {
        lVar18 = *(long *)(lVar4 + lVar14 + 0x300);
        if (lVar18 != 0) {
          *(long *)((long)local_60 + lVar14) = lVar4 + 0x2c0 + lVar14 * 2;
        }
        lVar3 = lVar14 + 8;
        *(long *)((long)local_40 + lVar14) = lVar18;
        lVar14 = lVar3;
      } while (lVar3 != 0x20);
      local_20 = *(undefined4 *)(lVar4 + 800);
      lVar14 = plVar21[0x20];
      *(undefined4 *)(plVar21 + 0x20) = 0;
      cVar5 = *(char *)((long)plVar21 + 0x104);
      *(undefined2 *)((long)plVar21 + 0x104) = 0;
      *(undefined4 *)((long)plVar21 + 0x106) = *(undefined4 *)(lVar16 + 0x30);
      *(undefined4 *)(plVar21 + 0x21) = *(undefined4 *)(lVar16 + 0x32);
      if (((*(char *)((long)plVar21 + 0x102) != '\0' || *(char *)((long)plVar21 + 0x103) != '\0') ||
          ((char)lVar14 != '\0' || *(char *)((long)plVar21 + 0x101) != '\0')) ||
          (cVar5 != '\0' || *(char *)((long)plVar21 + 0x105) != '\0')) {
        FUN_00412900(plVar21);
      }
      pvVar2 = (void *)((long)plVar21 + 0x4cc);
      lVar14 = FUN_00413720(lVar16,0x50f201);
      if (((lVar14 == 0) && (lVar14 = FUN_00413710(lVar16,0x30), lVar14 == 0)) ||
         (iVar12 = FUN_004903fc(*(undefined4 *)(lVar4 + 0xc0)), iVar12 == 0)) {
        uVar20 = *(uint *)(lVar4 + 0xc0);
        if (((uVar20 >> 3 & 1) == 0) || ((uVar20 & 0x13fc0a1) == 0)) {
          iVar12 = FUN_004903fc(uVar20);
          if ((iVar12 == 0) && ((uVar20 >> 4 & 1) == 0)) {
            if ((uVar20 >> 9 & 1) == 0) goto LAB_00490fdc;
            FUN_0044d318(lVar4);
            lVar14 = FUN_0044fb74();
            if ((lVar14 == 0) || (sVar23 = *(size_t *)(lVar14 + 8), 0x5dc < sVar23)) {
              plVar21[0x155] = 0;
            }
            else {
              pvVar15 = *(void **)(lVar14 + 0x10);
              plVar21[0x155] = sVar23;
              memcpy(pvVar2,pvVar15,sVar23);
            }
            FUN_0041711c(lVar14);
            FUN_00499098(plVar21,lVar4);
          }
          else {
            plVar21[0x155] = 0x5dc;
            iVar12 = FUN_0049bfa4(plVar21,0,lVar4,pvVar2,plVar21 + 0x155);
            if (iVar12 != 0) {
              pcVar19 = 
              "SME: Failed to set WPA key management and encryption suites (no scan results)";
              goto LAB_00491070;
            }
          }
        }
        else {
LAB_00490fdc:
          FUN_00499098(plVar21,lVar4);
          plVar21[0x155] = 0;
        }
LAB_004910e0:
        if (*(int *)((long)plVar21 + 0x154) == 1) {
          pvVar15 = (void *)FUN_0041b4cc(pvVar2,plVar21[0x155]);
          if (pvVar15 == (void *)0x0) {
            pcVar19 = "WPA: Failed copy WPA IE";
            goto LAB_00491070;
          }
          FUN_0041654c(plVar21,2,"WPA: Storing WPA IE");
          sVar23 = plVar21[0x155];
          plVar21[0x155] = 0;
        }
        else {
          sVar23 = 0;
          pvVar15 = (void *)0x0;
        }
        lVar14 = FUN_00413710(lVar16,0x36);
        if (lVar14 == 0) {
          __s1 = (undefined2 *)0x0;
        }
        else {
          __s1 = (undefined2 *)(lVar14 + 2);
          if (*(byte *)(lVar14 + 1) < 2) {
            __s1 = (undefined2 *)0x0;
          }
        }
        if (lVar14 == 0) {
          lVar18 = 0;
        }
        else {
          lVar18 = (ulong)*(byte *)(lVar14 + 1) + 2;
        }
        FUN_0041f248(plVar21[0x4a],lVar14,lVar18);
        if ((__s1 != (undefined2 *)0x0) &&
           (FUN_0041f798(plVar21[0x4a],lVar14), (*(uint *)(lVar4 + 0xc0) & 0x1300860) != 0)) {
          FUN_0041654c(plVar21,2,"SME: FT mobility domain %02x%02x",*(undefined1 *)__s1,
                       *(undefined1 *)((long)__s1 + 1));
          lVar14 = plVar21[0x155];
          if (lVar14 + 5U < 0x5dc) {
            *(undefined2 *)((long)pvVar2 + lVar14) = 0x336;
            *(undefined2 *)((long)pvVar2 + lVar14 + 2) = *__s1;
            *(undefined1 *)((long)pvVar2 + lVar14 + 4) = *(undefined1 *)(__s1 + 1);
            plVar21[0x155] = plVar21[0x155] + 5;
          }
          if (((*(int *)((long)plVar21 + 0xab4) != 0) &&
              (iVar12 = memcmp(__s1,plVar21 + 0x157,2), iVar12 == 0)) &&
             (iVar12 = FUN_00422958(plVar21[0x4a]), iVar12 != 0)) {
            FUN_0041654c(plVar21,2,"SME: Trying to use FT over-the-air");
            local_78 = 8;
            local_70 = plVar21[0x158];
            local_68 = plVar21[0x159];
          }
        }
        if ((*(long *)(*plVar21 + 0xb8) != 0) &&
           (iVar12 = FUN_00431684(plVar21,lVar16,(long)pvVar2 + plVar21[0x155],
                                  0x5dc - plVar21[0x155],*(undefined4 *)(lVar4 + 0x3d0)),
           -1 < iVar12)) {
          plVar21[0x155] = plVar21[0x155] + (long)iVar12;
        }
        *(byte *)(plVar21 + 0x1fd) = *(byte *)(plVar21 + 0x1fd) & 0xfe;
        FUN_004161dc(2,"RRM: Determining whether RRM can be used - device support: 0x%x",
                     (int)plVar21[0x78]);
        lVar14 = FUN_00413710(lVar16,0x46);
        if ((lVar14 == 0) || ((*(ushort *)(lVar16 + 0x6e) >> 0xc & 1) == 0)) {
          pcVar19 = "RRM: No RRM in network";
LAB_004912a0:
          uVar17 = 2;
LAB_004912a4:
          FUN_004161dc(uVar17,pcVar19);
        }
        else {
          if (((*(uint *)(plVar21 + 0x78) & 5) != 5) && ((*(uint *)(plVar21 + 0x78) >> 4 & 1) == 0))
          {
            pcVar19 = "RRM: Insufficient RRM support in driver - do not use RRM";
            goto LAB_004912a0;
          }
          if (0x5dc < plVar21[0x155] + 7U) {
            pcVar19 = "RRM: Unable to use RRM, no room for RRM IE";
            uVar17 = 3;
            goto LAB_004912a4;
          }
          FUN_004161dc(2,"RRM: Adding RRM IE to Association Request");
          lVar14 = plVar21[0x155];
          *(undefined4 *)((long)pvVar2 + lVar14) = 0;
          *(undefined2 *)((long)pvVar2 + lVar14 + 4) = 0;
          *(undefined1 *)((long)pvVar2 + lVar14 + 6) = 0;
          *(undefined2 *)((long)pvVar2 + lVar14) = 0x546;
          if ((*(uint *)(plVar21 + 0x78) >> 3 & 1) != 0) {
            *(byte *)((long)pvVar2 + lVar14 + 2) = *(byte *)((long)pvVar2 + lVar14 + 2) | 1;
          }
          *(byte *)((long)pvVar2 + lVar14 + 2) = *(byte *)((long)pvVar2 + lVar14 + 2) | 0x70;
          if (plVar21[0x23b] != 0) {
            *(byte *)((long)pvVar2 + lVar14 + 3) = *(byte *)((long)pvVar2 + lVar14 + 3) | 0x10;
          }
          plVar21[0x155] = plVar21[0x155] + 7;
          *(byte *)(plVar21 + 0x1fd) = *(byte *)(plVar21 + 0x1fd) | 1;
        }
        lVar16 = FUN_0041795c(plVar21,*(undefined4 *)(lVar16 + 0x68),(long)pvVar2 + plVar21[0x155],
                              0x5dc - plVar21[0x155]);
        plVar21[0x155] = plVar21[0x155] + lVar16;
        if (local_18 == 0) {
          uVar17 = 0;
        }
        else {
          uVar17 = 4;
        }
        FUN_00490374(plVar21,uVar17);
        iVar12 = FUN_004993e4(plVar21,auStack_b0,0x12);
        if (0 < iVar12) {
          if ((plVar21[0x155] == 0) || (*(char *)((long)plVar21 + 0x4cc) != '0')) {
            __src = pvVar2;
          }
          else {
            __src = (void *)((long)pvVar2 + (ulong)*(byte *)((long)plVar21 + 0x4cd) + 2);
          }
          __n = (size_t)iVar12;
          memmove((void *)((long)__src + __n),__src,plVar21[0x155] - ((long)__src - (long)pvVar2));
          plVar21[0x155] = plVar21[0x155] + __n;
          memcpy(__src,auStack_b0,__n);
        }
        if (pvVar15 != (void *)0x0) {
          FUN_0041654c(plVar21,2,"WPA: Reinsert WPA IE");
          if (sVar23 < 0x5dcU - plVar21[0x155]) {
            memcpy((void *)((long)pvVar2 + plVar21[0x155]),pvVar15,sVar23);
            plVar21[0x155] = plVar21[0x155] + sVar23;
          }
          else {
            FUN_0041654c(plVar21,2,"WPA: Failed to add WPA IE");
          }
          free(pvVar15);
        }
        lVar16 = plVar21[0x1ea];
        if (lVar16 != 0) {
          if (*(ulong *)(lVar16 + 8) <= 0x5dcU - plVar21[0x155]) {
            memcpy((void *)((long)pvVar2 + plVar21[0x155]),*(void **)(lVar16 + 0x10),
                   *(ulong *)(lVar16 + 8));
            plVar21[0x155] = plVar21[0x155] + *(long *)(lVar16 + 8);
          }
        }
        lVar16 = plVar21[0x23];
        plVar21[0x23] = lVar4;
        FUN_004a5f44(plVar21,lVar4);
        FUN_00498f4c(plVar21);
        FUN_004a6840(plVar21);
        FUN_004a67bc(plVar21);
        uVar6 = local_90[5];
        uVar7 = *local_90;
        uVar8 = local_90[1];
        uVar9 = local_90[2];
        uVar10 = local_90[3];
        uVar11 = local_90[4];
        uVar17 = FUN_004151ec(local_88,local_80);
        FUN_0041654c(plVar21,3,
                     "SME: Trying to authenticate with %02x:%02x:%02x:%02x:%02x:%02x (SSID=\'%s\' freq=%d MHz)"
                     ,uVar7,uVar8,uVar9,uVar10,uVar11,uVar6,uVar17,local_98);
        FUN_0045b290(plVar21[0x4b],0);
        FUN_00499258(plVar21,puVar1);
        FUN_0049ca30(plVar21,4);
        if (lVar16 != plVar21[0x23]) {
          FUN_004128f8(plVar21);
        }
        if ((((*(uint *)(plVar21 + 0x1da) < 2) &&
             (iVar12 = FUN_0049e8a4(plVar21,&local_b4,1), 0 < iVar12)) && (0 < local_b4)) &&
           (local_b4 != local_98)) {
          FUN_004161dc(2,"Conflicting frequency found (%d != %d)");
          iVar12 = FUN_00434fc4(plVar21,local_98,lVar4);
          if (-1 < iVar12) goto LAB_00491670;
        }
        else {
LAB_00491670:
          if (bVar24 != 0) {
            FUN_0041654c(plVar21,2,"SME: Skip authentication step on reassoc-to-same-BSS");
            FUN_0041711c(0);
            FUN_004908ac(plVar21,*(undefined4 *)(lVar4 + 0x338),puVar1,0);
            return;
          }
          *(int *)((long)plVar21 + 0xadc) = local_78;
          if ((*(code **)(plVar21[0x48] + 0x100) != (code *)0x0) &&
             (iVar12 = (**(code **)(plVar21[0x48] + 0x100))(plVar21[0x2c],&local_98), -1 < iVar12))
          {
            FUN_0041bba8(5,0,&LAB_00490724,plVar21,0);
            FUN_0041711c(0);
            return;
          }
          FUN_0041654c(plVar21,3,"SME: Authentication request to the driver failed");
        }
        FUN_0049c7bc(plVar21,puVar1);
        FUN_004a02ec(plVar21);
        FUN_0041711c(0);
        goto LAB_00490db8;
      }
      iVar12 = *(int *)(lVar4 + 0x324);
      if (iVar12 < 0) {
        iVar12 = *(int *)(plVar21[0x1c] + 0x2e8);
      }
      uVar20 = 0;
      if (iVar12 != 0) {
        uVar20 = *(uint *)(lVar4 + 200) >> 1 & 1;
      }
      iVar12 = FUN_00423f20(plVar21[0x4a],0,puVar1,plVar21[0x23],uVar20,0,0);
      if (iVar12 == 0) {
        FUN_0045a2b4(plVar21[0x4b]);
      }
      plVar21[0x155] = 0x5dc;
      iVar12 = FUN_0049bfa4(plVar21,lVar16,lVar4,pvVar2,plVar21 + 0x155);
      if (iVar12 == 0) goto LAB_004910e0;
      pcVar19 = "SME: Failed to set WPA key management and encryption suites";
LAB_00491070:
      uVar17 = 4;
    }
  }
  else {
    pcVar19 = "SME: BSS/SSID entry for authentication not valid anymore - drop connection attempt";
    uVar17 = 2;
  }
  FUN_0041654c(plVar21,uVar17,pcVar19);
LAB_00490db8:
  FUN_0049a888(plVar21);
  return;
}

