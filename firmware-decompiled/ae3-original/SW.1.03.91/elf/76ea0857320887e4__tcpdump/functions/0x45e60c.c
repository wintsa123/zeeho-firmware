// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045e60c
// address: 0x45e60c
// body: available
// range: 0x45e60c-0x45fb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e60c(long param_1,long param_2,int param_3,int param_4,undefined4 param_5,long param_6)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  code *pcVar13;
  uint *puVar14;
  ulong uVar15;
  int local_8;
  int iStack_4;
  
  pcVar13 = *(code **)(param_1 + 0x98);
  if (*(long *)(param_1 + 0x80) - param_2 < 0x1c) {
    (*pcVar13)(param_1," [|rx] (%d)");
    return;
  }
  uVar5 = FUN_0046c6ac(&DAT_004a2608,"type %d",*(undefined1 *)(param_2 + 0x14));
  (*pcVar13)(param_1," rx %s",uVar5);
  if (*(int *)(param_1 + 0x28) != 0) {
    if (1 < *(int *)(param_1 + 0x28)) {
      uVar8 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      uVar2 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1," cid %08x call# %d",uVar2 >> 0x10 | uVar2 << 0x10,
                 uVar8 >> 0x10 | uVar8 << 0x10);
    }
    uVar8 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
    uVar2 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1," seq %d ser %d",uVar2 >> 0x10 | uVar2 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10)
    ;
    if (2 < *(int *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x98))
                (param_1," secindex %d serviceid %hu",*(undefined1 *)(param_2 + 0x17),
                 CONCAT11(*(undefined1 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 0x1b)));
    }
    if (1 < *(int *)(param_1 + 0x28)) {
      puVar14 = &DAT_004a26b8;
      bVar3 = false;
      do {
        if ((((uint)*(byte *)(param_2 + 0x15) & *puVar14) != 0) &&
           ((puVar14[1] == 0 || (puVar14[1] == (uint)*(byte *)(param_2 + 0x14))))) {
          if (bVar3) {
            pcVar6 = ",";
          }
          else {
            pcVar6 = " ";
          }
          (**(code **)(param_1 + 0x98))(param_1,pcVar6);
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004957b8,*(undefined8 *)(puVar14 + 2));
          bVar3 = true;
        }
        puVar14 = puVar14 + 4;
      } while (puVar14 != (uint *)&DAT_004a2728);
    }
  }
  if (*(char *)(param_2 + 0x14) != '\x01') {
    if (*(char *)(param_2 + 0x14) == '\x04') {
LAB_0045f308:
      if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
        memcpy(&local_8,(void *)(param_6 + 0x10),4);
        memcpy(&iStack_4,(void *)(param_6 + 0xc),4);
        uVar8 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
        iVar4 = DAT_00608590;
        do {
          lVar9 = (long)iVar4;
          if (((((&DAT_00607f90)[lVar9 * 6] == (uVar8 >> 0x10 | uVar8 << 0x10)) &&
               ((&DAT_00607f94)[lVar9 * 6] == local_8)) && ((&DAT_00607f98)[lVar9 * 6] == iStack_4))
             && ((uVar2 = (*(uint *)(param_2 + 0x1a) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x1a) & 0xff00ff) << 8,
                 (uint)(ushort)(&DAT_00607fa0)[lVar9 * 0xc] == (uVar2 >> 0x10 | uVar2 << 0x10) &&
                 (param_4 == *(int *)(&DAT_00607f9c + lVar9 * 0x18))))) {
            iVar11 = *(int *)(&DAT_00607fa4 + lVar9 * 0x18);
            DAT_00608590 = iVar4;
            switch(param_4) {
            case 7000:
              FUN_0040b360(param_1,param_2,param_3,iVar11);
              goto switchD_0045e89c_caseD_1b5e;
            case 0x1b59:
              if (param_3 < 0x1d) goto switchD_0045e89c_caseD_1b5e;
              pcVar13 = *(code **)(param_1 + 0x98);
              uVar5 = FUN_0046c6ac(&DAT_004a1990,"op#%d",iVar11);
              (*pcVar13)(param_1," cb reply %s",uVar5);
              if (*(char *)(param_2 + 0x14) == '\x01') {
                if (iVar11 != 0xd5) goto switchD_0045e89c_caseD_1b5e;
                if ((0x2b < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x1cU <= *(ulong *)(param_1 + 0x80) - 0x2c)) {
                  uVar8 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %08x",uVar8 >> 0x10 | uVar8 << 0x10);
                  uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_004957ad,uVar8 >> 0x10 | uVar8 << 0x10)
                  ;
                  lVar9 = 0;
                  uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_004957ad,uVar8 >> 0x10 | uVar8 << 0x10)
                  ;
                  do {
                    puVar14 = (uint *)(param_2 + 0x28 + lVar9);
                    lVar9 = lVar9 + 4;
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*puVar14 >> 0x18);
                  } while (lVar9 != 0x20);
                  goto switchD_0045e89c_caseD_1b5e;
                }
              }
              else {
                (**(code **)(param_1 + 0x98))(param_1," errcode");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (pcVar13 = *(code **)(param_1 + 0x98),
                   param_2 + 0x1cU <= *(ulong *)(param_1 + 0x80) - 4)) break;
              }
              pcVar6 = " [|cb]";
              pcVar13 = *(code **)(param_1 + 0x98);
              goto LAB_0045eca4;
            case 0x1b5a:
              FUN_0040c7e8(param_1,param_2,param_3,iVar11);
              goto switchD_0045e89c_caseD_1b5e;
            case 0x1b5b:
              FUN_0040a51c(param_1,param_2,param_3,iVar11);
              goto switchD_0045e89c_caseD_1b5e;
            case 0x1b5c:
              if (param_3 < 0x1d) goto switchD_0045e89c_caseD_1b5e;
              (**(code **)(param_1 + 0x98))(param_1," kauth");
              iVar4 = FUN_00407344(iVar11);
              if (iVar4 != 0) {
                FUN_0040a35c(param_1,param_2,iVar11);
                goto switchD_0045e89c_caseD_1b5e;
              }
              pcVar13 = *(code **)(param_1 + 0x98);
              uVar5 = FUN_0046c6ac(&DAT_004a2728,"op#%d",iVar11);
              (*pcVar13)(param_1," reply %s",uVar5);
              if (*(char *)(param_2 + 0x14) == '\x01') goto switchD_0045e89c_caseD_1b5e;
              (**(code **)(param_1 + 0x98))(param_1," errcode");
              pcVar13 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x1cU)) {
                pcVar6 = " [|kauth]";
                goto LAB_0045f934;
              }
              break;
            case 0x1b5d:
              FUN_004099b8(param_1,param_2,param_3,iVar11);
            default:
              goto switchD_0045e89c_caseD_1b5e;
            case 0x1b5f:
              if (param_3 < 0x1d) goto switchD_0045e89c_caseD_1b5e;
              pcVar13 = *(code **)(param_1 + 0x98);
              uVar5 = FUN_0046c6ac(&DAT_004a2858,"op#%d",iVar11);
              (*pcVar13)(param_1," bos reply %s",uVar5);
              if (*(char *)(param_2 + 0x14) == '\x01') goto switchD_0045e89c_caseD_1b5e;
              (**(code **)(param_1 + 0x98))(param_1," errcode");
              pcVar13 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x1cU)) {
                pcVar6 = " [|bos]";
LAB_0045f934:
                (*pcVar13)(param_1,pcVar6);
                goto switchD_0045e89c_caseD_1b5e;
              }
            }
            uVar8 = *(uint *)(param_2 + 0x1c);
            goto LAB_0045ede4;
          }
          iVar4 = iVar4 + 1;
          if (0x3f < iVar4) {
            iVar4 = 0;
          }
        } while (DAT_00608590 != iVar4);
      }
    }
LAB_0045f3e8:
    if ((*(char *)(param_2 + 0x14) != '\x02') || (param_3 < 0x1c)) goto switchD_0045e89c_caseD_1b5e;
    if ((0x14 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 0x1cU <= *(ulong *)(param_1 + 0x80) - 0x15)) {
      puVar14 = (uint *)(param_2 + 0x31);
      if (2 < *(int *)(param_1 + 0x28)) {
        (**(code **)(param_1 + 0x98))
                  (param_1," bufspace %d maxskew %d",
                   CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)),
                   CONCAT11(*(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f)));
      }
      pcVar13 = *(code **)(param_1 + 0x98);
      uVar8 = *(uint *)(param_2 + 0x20);
      uVar2 = *(uint *)(param_2 + 0x28);
      uVar5 = FUN_0046c6ac(&DAT_004a2ab8,"#%d",*(undefined1 *)(param_2 + 0x2c));
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      (*pcVar13)(param_1," first %d serial %d reason %s",uVar8,uVar2 >> 0x10 | uVar2 << 0x10,uVar5);
      bVar1 = *(byte *)(param_2 + 0x2d);
      if (bVar1 != 0) {
        if ((*(ulong *)(param_1 + 0x80) < (ulong)bVar1) ||
           ((uint *)(*(ulong *)(param_1 + 0x80) - (ulong)bVar1) < puVar14)) goto LAB_0045faf8;
        uVar12 = 0xfffffffe;
        uVar10 = 0xfffffffe;
        uVar15 = 0;
        while( true ) {
          iVar4 = (int)uVar15;
          pcVar13 = *(code **)(param_1 + 0x98);
          iVar11 = (int)uVar12;
          if ((int)(uint)*(byte *)(param_2 + 0x2d) <= iVar4) break;
          if (*(char *)(param_2 + uVar15 + 0x2e) == '\x01') {
            if (iVar11 == -2) {
              pcVar6 = " acked %d";
            }
            else {
              if (iVar4 + -1 == iVar11) {
                uVar12 = uVar15 & 0xffffffff;
                goto LAB_0045fa10;
              }
              pcVar6 = ",%d";
            }
            (*pcVar13)(param_1,pcVar6,uVar8 + iVar4);
            uVar12 = uVar15 & 0xffffffff;
            uVar10 = uVar15 & 0xffffffff;
          }
          else if ((iVar4 + -1 == iVar11) && (iVar11 != (int)uVar10)) {
            (*pcVar13)(param_1,"-%d",(uVar8 - 1) + iVar4);
          }
LAB_0045fa10:
          uVar15 = uVar15 + 1;
        }
        if ((iVar11 == iVar4 + -1) && (iVar11 != (int)uVar10)) {
          (*pcVar13)(param_1,"-%d",(uVar8 - 1) + iVar4);
        }
        uVar12 = 0xfffffffe;
        uVar10 = 0xfffffffe;
        uVar15 = 0;
        while( true ) {
          iVar4 = (int)uVar15;
          pcVar13 = *(code **)(param_1 + 0x98);
          iVar11 = (int)uVar12;
          if ((int)(uint)*(byte *)(param_2 + 0x2d) <= iVar4) break;
          if (*(char *)(param_2 + uVar15 + 0x2e) == '\0') {
            if (iVar11 == -2) {
              pcVar6 = " nacked %d";
            }
            else {
              if (iVar4 + -1 == iVar11) {
                uVar12 = uVar15 & 0xffffffff;
                goto LAB_0045fa9c;
              }
              pcVar6 = ",%d";
            }
            (*pcVar13)(param_1,pcVar6,uVar8 + iVar4);
            uVar12 = uVar15 & 0xffffffff;
            uVar10 = uVar15 & 0xffffffff;
          }
          else if ((iVar4 + -1 == iVar11) && (iVar11 != (int)uVar10)) {
            (*pcVar13)(param_1,"-%d",(uVar8 - 1) + iVar4);
          }
LAB_0045fa9c:
          uVar15 = uVar15 + 1;
        }
        if ((iVar11 == iVar4 + -1) && (iVar11 != (int)uVar10)) {
          (*pcVar13)(param_1,"-%d",(uVar8 - 1) + iVar4);
        }
        puVar14 = (uint *)((long)puVar14 + (ulong)*(byte *)(param_2 + 0x2d));
      }
      if ((*(int *)(param_1 + 0x28) < 2) || (*(long *)(param_1 + 0x80) - (long)puVar14 < 4))
      goto switchD_0045e89c_caseD_1b5e;
      (**(code **)(param_1 + 0x98))(param_1," ifmtu");
      if ((3 < *(ulong *)(param_1 + 0x80)) && (puVar14 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4)))
      {
        uVar8 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %d",uVar8 >> 0x10 | uVar8 << 0x10);
        if (*(long *)(param_1 + 0x80) - (long)(puVar14 + 1) < 4) goto switchD_0045e89c_caseD_1b5e;
        (**(code **)(param_1 + 0x98))(param_1," maxmtu");
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (puVar14 + 1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar8 = (puVar14[1] & 0xff00ff00) >> 8 | (puVar14[1] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %d",uVar8 >> 0x10 | uVar8 << 0x10);
          if (*(long *)(param_1 + 0x80) - (long)(puVar14 + 2) < 4) goto switchD_0045e89c_caseD_1b5e;
          (**(code **)(param_1 + 0x98))(param_1," rwind");
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (puVar14 + 2 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
            uVar8 = (puVar14[2] & 0xff00ff00) >> 8 | (puVar14[2] & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %d",uVar8 >> 0x10 | uVar8 << 0x10);
            if (*(long *)(param_1 + 0x80) - (long)(puVar14 + 3) < 4)
            goto switchD_0045e89c_caseD_1b5e;
            (**(code **)(param_1 + 0x98))(param_1," maxpackets");
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (pcVar13 = *(code **)(param_1 + 0x98),
               puVar14 + 3 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
              uVar8 = (puVar14[3] & 0xff00ff00) >> 8 | (puVar14[3] & 0xff00ff) << 8;
              uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
              goto LAB_0045f2f4;
            }
          }
        }
      }
    }
LAB_0045faf8:
    pcVar6 = " [|ack]";
    pcVar13 = *(code **)(param_1 + 0x98);
    goto LAB_0045eca4;
  }
  uVar8 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
  if ((uVar8 >> 0x10 | uVar8 << 0x10) != 1) goto LAB_0045f3e8;
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) goto LAB_0045f308;
  if (0x1f < *(long *)(param_1 + 0x80) - param_2) {
    iVar4 = DAT_00607f8c + 1;
    uVar8 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
    if (0x3f < iVar4) {
      iVar4 = 0;
    }
    lVar7 = (long)DAT_00607f8c;
    lVar9 = (long)DAT_00607f8c;
    DAT_00607f8c = iVar4;
    (&DAT_00607f90)[lVar7 * 6] = uVar8 >> 0x10 | uVar8 << 0x10;
    memcpy(&DAT_00607f94 + lVar9 * 6,(void *)(param_6 + 0xc),4);
    memcpy(&DAT_00607f98 + lVar9 * 6,(void *)(param_6 + 0x10),4);
    *(undefined4 *)(&DAT_00607f9c + lVar7 * 0x18) = param_5;
    (&DAT_00607fa0)[lVar7 * 0xc] =
         *(ushort *)(param_2 + 0x1c) >> 8 | *(ushort *)(param_2 + 0x1c) << 8;
    uVar8 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
    *(uint *)(&DAT_00607fa4 + lVar7 * 0x18) = uVar8 >> 0x10 | uVar8 << 0x10;
  }
  switch(param_5) {
  case 7000:
    FUN_0040b634(param_1,param_2,param_3);
    break;
  case 0x1b59:
    FUN_00407364(param_1,param_2,param_3);
    break;
  case 0x1b5a:
    FUN_00408ea8(param_1,param_2,param_3);
    break;
  case 0x1b5b:
    FUN_0040963c(param_1,param_2,param_3);
    break;
  case 0x1b5c:
    if (param_3 < 0x1d) break;
    if (0x1f < *(long *)(param_1 + 0x80) - param_2) {
      uVar8 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      (**(code **)(param_1 + 0x98))(param_1," kauth");
      iVar4 = FUN_00407344(uVar8);
      if (iVar4 != 0) {
        FUN_004076dc(param_1,param_2);
        break;
      }
      pcVar13 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_0046c6ac(&DAT_004a2728,"op#%d",uVar8);
      (*pcVar13)(param_1," call %s",uVar5);
      uVar15 = param_2 + 0x20;
      if (0x16 < uVar8 - 1) break;
      pcVar13 = *(code **)(param_1 + 0x98);
      switch(uVar8) {
      default:
        (*pcVar13)(param_1," principal");
        if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
           (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8,
           uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)) {
          param_2 = param_2 + 0x24;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
          iVar4 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
          if (iVar4 == 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
            uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
            uVar15 = param_2 + uVar10;
            if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
               (uVar8 = *(uint *)(param_2 + uVar10),
               uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8,
               uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
              iVar4 = FUN_0046c14c(param_1,uVar15 + 4,uVar8,*(undefined8 *)(param_1 + 0x80));
              if (iVar4 == 0) goto LAB_0045ea9c;
            }
          }
        }
        break;
      case 3:
      case 0x17:
        (*pcVar13)(param_1," kvno");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) {
          uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %d",uVar8 >> 0x10 | uVar8 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," domain");
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             ((param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4 &&
              (uVar8 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8,
              uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)))) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
            param_2 = param_2 + 0x28;
            iVar4 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
            if (iVar4 == 0) {
              uVar12 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
              uVar10 = *(ulong *)(param_1 + 0x80);
              uVar15 = param_2 + uVar12;
              if ((3 < uVar10) && (uVar15 <= uVar10 - 4)) {
                uVar8 = *(uint *)(param_2 + uVar12);
                uVar15 = uVar15 + 4;
                uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
                uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
                if ((-1 < (int)uVar8) &&
                   ((uVar12 = (ulong)(int)uVar8, uVar12 <= uVar10 && (uVar15 <= uVar10 - uVar12))))
                {
                  (**(code **)(param_1 + 0x98))(param_1," principal");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     ((uVar15 + uVar12 <= *(ulong *)(param_1 + 0x80) - 4 &&
                      (uVar8 = (*(uint *)(uVar15 + uVar12) & 0xff00ff00) >> 8 |
                               (*(uint *)(uVar15 + uVar12) & 0xff00ff) << 8,
                      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)))) {
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
                    lVar9 = uVar15 + uVar12 + 4;
                    iVar4 = FUN_0046c14c(param_1,lVar9,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80))
                    ;
                    if (iVar4 == 0) {
                      uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
                      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                      uVar15 = lVar9 + uVar10;
                      if (((3 < *(ulong *)(param_1 + 0x80)) &&
                          (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
                         (uVar8 = *(uint *)(lVar9 + uVar10),
                         uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8,
                         uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)) {
                        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
                        iVar4 = FUN_0046c14c(param_1,uVar15 + 4,uVar8,
                                             *(undefined8 *)(param_1 + 0x80));
                        if (iVar4 == 0) {
                          pcVar13 = *(code **)(param_1 + 0x98);
                          pcVar6 = "\"";
                          goto LAB_0045eca4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      case 4:
        (*pcVar13)(param_1," principal");
        if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
           (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8,
           uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
          param_2 = param_2 + 0x24;
          iVar4 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
          if (iVar4 == 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
            uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
            uVar15 = param_2 + uVar10;
            if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
               (uVar8 = *(uint *)(param_2 + uVar10),
               uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8,
               uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)) {
              uVar15 = uVar15 + 4;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
              iVar4 = FUN_0046c14c(param_1,uVar15,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
              if (iVar4 == 0) {
                uVar12 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                (**(code **)(param_1 + 0x98))(param_1," kvno");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (pcVar13 = *(code **)(param_1 + 0x98),
                   uVar15 + uVar12 <= *(ulong *)(param_1 + 0x80) - 4)) goto LAB_0045ede0;
              }
            }
          }
        }
        break;
      case 9:
      case 10:
      case 0xb:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
        goto switchD_0045e89c_caseD_1b5e;
      case 0xc:
        (*pcVar13)(param_1," name");
        if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
           (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8,
           uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x41)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
          iVar4 = FUN_0046c14c(param_1,param_2 + 0x24,uVar8,*(undefined8 *)(param_1 + 0x80));
          if (iVar4 == 0) goto LAB_0045ee58;
        }
      }
    }
    pcVar6 = " [|kauth]";
    pcVar13 = *(code **)(param_1 + 0x98);
    goto LAB_0045eca4;
  case 0x1b5d:
    FUN_00407ec4(param_1,param_2,param_3);
    break;
  case 0x1b5f:
    if (param_3 < 0x1d) break;
    if (*(long *)(param_1 + 0x80) - param_2 < 0x20) goto LAB_0045effc;
    pcVar13 = *(code **)(param_1 + 0x98);
    uVar8 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar5 = FUN_0046c6ac(&DAT_004a2858,"op#%d",uVar8);
    (*pcVar13)(param_1," bos call %s",uVar5);
    uVar15 = param_2 + 0x20;
    if (0x22 < uVar8 - 0x50) break;
    pcVar13 = *(code **)(param_1 + 0x98);
    switch(uVar8) {
    case 0x50:
      (*pcVar13)(param_1," type");
      if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
         (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar8 = uVar8 >> 0x10 | uVar8 << 0x10
         , uVar8 < 0x101)) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        param_2 = param_2 + 0x24;
        iVar4 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
        if (iVar4 == 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
          uVar15 = param_2 + uVar10;
          (**(code **)(param_1 + 0x98))(param_1," instance");
          if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
             (uVar8 = *(uint *)(param_2 + uVar10),
             uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8,
             uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x101)) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
            iVar4 = FUN_0046c14c(param_1,uVar15 + 4,uVar8,*(undefined8 *)(param_1 + 0x80));
            if (iVar4 == 0) {
LAB_0045ea9c:
              pcVar6 = "\"";
              pcVar13 = *(code **)(param_1 + 0x98);
              goto LAB_0045eca4;
            }
          }
        }
      }
      break;
    default:
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         ((uVar15 <= *(ulong *)(param_1 + 0x80) - 4 &&
          (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8,
          uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, uVar8 < 0x101)))) {
        (*pcVar13)(param_1,&DAT_004833f2);
        iVar4 = FUN_0046c14c(param_1,param_2 + 0x24,uVar8,*(undefined8 *)(param_1 + 0x80));
        if (iVar4 == 0) {
LAB_0045ee58:
          pcVar6 = "\"";
          pcVar13 = *(code **)(param_1 + 0x98);
          goto LAB_0045eca4;
        }
      }
      break;
    case 0x52:
    case 0x62:
      if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
         (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar8 = uVar8 >> 0x10 | uVar8 << 0x10
         , uVar8 < 0x101)) {
        (*pcVar13)(param_1,&DAT_004833f2);
        iVar4 = FUN_0046c14c(param_1,param_2 + 0x24,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
        if (iVar4 == 0) {
          uVar15 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          uVar10 = param_2 + 0x24 + uVar15;
          pcVar13 = *(code **)(param_1 + 0x98);
          pcVar6 = " status";
LAB_0045f0e0:
          uVar12 = param_2 + 0x24;
          (*pcVar13)(param_1,pcVar6);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (pcVar13 = *(code **)(param_1 + 0x98), uVar10 <= *(ulong *)(param_1 + 0x80) - 4)) {
LAB_0045ede0:
            uVar8 = *(uint *)(uVar12 + uVar15);
            goto LAB_0045ede4;
          }
        }
      }
      break;
    case 0x54:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5f:
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar15)) break;
      uVar8 = *(uint *)(param_2 + 0x20);
LAB_0045ede4:
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
LAB_0045f2f4:
      (*pcVar13)(param_1," %d",uVar8);
      goto switchD_0045e89c_caseD_1b5e;
    case 0x56:
      if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
         (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar8 = uVar8 >> 0x10 | uVar8 << 0x10
         , uVar8 < 0x101)) {
        (*pcVar13)(param_1,&DAT_004833f2);
        iVar4 = FUN_0046c14c(param_1,param_2 + 0x24,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
        if (iVar4 == 0) {
          uVar15 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
          uVar10 = param_2 + 0x24 + uVar15;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          pcVar6 = " num";
          pcVar13 = *(code **)(param_1 + 0x98);
          goto LAB_0045f0e0;
        }
      }
      break;
    case 0x5e:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x6b:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x71:
      goto switchD_0045e89c_caseD_1b5e;
    case 0x69:
      if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) &&
         (uVar8 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar8 = uVar8 >> 0x10 | uVar8 << 0x10
         , uVar8 < 0x101)) {
        (*pcVar13)(param_1,&DAT_004833f2);
        param_2 = param_2 + 0x24;
        iVar4 = FUN_0046c14c(param_1,param_2,(ulong)uVar8,*(undefined8 *)(param_1 + 0x80));
        if (iVar4 == 0) {
          uVar10 = (ulong)uVar8 + 3 & 0xfffffffffffffffc;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          uVar15 = param_2 + uVar10;
          (**(code **)(param_1 + 0x98))(param_1," size");
          if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar8 = *(uint *)(param_2 + uVar10);
            uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %d",uVar8 >> 0x10 | uVar8 << 0x10);
            (**(code **)(param_1 + 0x98))(param_1," flags");
            if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar15 + 4 <= *(ulong *)(param_1 + 0x80) - 4))
            {
              uVar8 = (*(uint *)(uVar15 + 4) & 0xff00ff00) >> 8 |
                      (*(uint *)(uVar15 + 4) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %d",uVar8 >> 0x10 | uVar8 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," date");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (pcVar13 = *(code **)(param_1 + 0x98), uVar15 + 8 <= *(ulong *)(param_1 + 0x80) - 4
                 )) {
                uVar8 = (*(uint *)(uVar15 + 8) & 0xff00ff00) >> 8 |
                        (*(uint *)(uVar15 + 8) & 0xff00ff) << 8;
                uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
                goto LAB_0045f2f4;
              }
            }
          }
        }
      }
    }
LAB_0045effc:
    pcVar6 = " [|bos]";
    pcVar13 = *(code **)(param_1 + 0x98);
LAB_0045eca4:
    (*pcVar13)(param_1,pcVar6);
  }
switchD_0045e89c_caseD_1b5e:
  (**(code **)(param_1 + 0x98))(param_1," (%d)",param_3);
  return;
}

