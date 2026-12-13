// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044ac6c
// address: 0x44ac6c
// body: available
// range: 0x44ac6c-0x44b92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044ac6c(long param_1,void *param_2,undefined4 param_3,byte *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  byte *__s1;
  ulong *puVar14;
  uint *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined *puVar18;
  char *pcVar19;
  uint uVar20;
  size_t __n;
  code *pcVar21;
  long lVar22;
  long lVar23;
  int local_4;
  
  DAT_00607348 = 0;
  if ((3 < *(ulong *)(param_1 + 0x80)) && ((long)param_2 + 8U <= *(ulong *)(param_1 + 0x80) - 4)) {
    pcVar21 = *(code **)(param_1 + 0x98);
    uVar20 = (*(uint *)((long)param_2 + 8) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_2 + 8) & 0xff00ff) << 8;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    if (uVar20 == 0) {
      (*pcVar21)(param_1,"reply ok %u");
      memcpy(&local_4,param_2,4);
      iVar13 = DAT_0060734c;
      do {
        lVar23 = (long)iVar13;
        uVar20 = (&DAT_00607354)[lVar23 * 0xc];
        if ((uVar20 == *param_4 >> 4) && ((&DAT_00607350)[lVar23 * 0xc] == local_4)) {
          if (uVar20 == 4) {
            lVar22 = (long)iVar13 * 0x30;
            iVar12 = memcmp(param_4 + 0xc,&DAT_00607368 + lVar22,4);
            if (iVar12 == 0) {
              __n = 4;
              __s1 = param_4 + 0x10;
LAB_0044adcc:
              iVar12 = memcmp(__s1,(void *)(lVar22 + 0x607358),__n);
              if (iVar12 == 0) {
                uVar20 = (&DAT_00607378)[lVar23 * 0xc];
                iVar12 = (&DAT_0060737c)[lVar23 * 0xc];
                if (iVar12 != 3 && uVar20 < 0x1a) {
                  uVar20 = *(uint *)(&DAT_00495370 + (ulong)uVar20 * 4);
                }
                pcVar21 = *(code **)(param_1 + 0x98);
                DAT_0060734c = iVar13;
                uVar17 = FUN_0046c6ac(&DAT_004953d8,"proc-%u",uVar20);
                (*pcVar21)(param_1,&DAT_00475c00,uVar17);
                switch(uVar20) {
                case 1:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    bVar11 = iVar12 == 3;
                    uVar20 = (uint)(*(int *)(param_1 + 0x18) == 0);
LAB_0044aec4:
                    iVar13 = FUN_0044a2a4(param_1,lVar23,uVar20,bVar11);
                    goto LAB_0044aecc;
                  }
                  break;
                case 2:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 == 0) {
                    return;
                  }
                  if (iVar12 != 3) {
                    bVar11 = false;
                    uVar20 = (uint)(*(int *)(param_1 + 0x18) == 0);
                    goto LAB_0044aec4;
                  }
LAB_0044aef0:
                  uVar4 = *(undefined4 *)(param_1 + 0x28);
LAB_0044aef4:
                  iVar13 = FUN_0044aa80(param_1,lVar23,uVar4);
LAB_0044aecc:
                  if (iVar13 != 0) {
                    return;
                  }
                  break;
                case 3:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 != 3) {
LAB_0044b2ac:
                      iVar13 = FUN_0044a5b4(param_1,lVar23);
                      goto LAB_0044aecc;
                    }
                    lVar23 = FUN_0044a200(param_1,lVar23,&local_4);
                    if ((lVar23 != 0) &&
                       ((local_4 != 0 ||
                        ((lVar23 = FUN_0044a3ec(param_1,lVar23,1), lVar23 != 0 &&
                         (lVar23 = FUN_0044a92c(param_1,lVar23,*(undefined4 *)(param_1 + 0x28)),
                         lVar23 != 0)))))) {
                      if (*(int *)(param_1 + 0x28) < 2) {
                        return;
                      }
                      (**(code **)(param_1 + 0x98))(param_1," post dattr:");
                      lVar23 = FUN_0044a92c(param_1,lVar23,*(undefined4 *)(param_1 + 0x28));
                      goto LAB_0044af7c;
                    }
                  }
                  break;
                case 4:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if ((lVar23 != 0) && (lVar23 = FUN_0044a200(param_1,lVar23,&local_4), lVar23 != 0)
                     ) {
                    if (*(int *)(param_1 + 0x28) != 0) {
                      (**(code **)(param_1 + 0x98))(param_1," attr:");
                    }
                    puVar15 = (uint *)FUN_0044a92c(param_1,lVar23,*(undefined4 *)(param_1 + 0x28));
                    if (puVar15 != (uint *)0x0) {
                      if (local_4 != 0) {
                        return;
                      }
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (puVar15 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        pcVar19 = " c %04x";
                        pcVar21 = *(code **)(param_1 + 0x98);
                        uVar20 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
                        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                        goto LAB_0044b064;
                      }
                    }
                  }
                  break;
                case 5:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if ((lVar23 != 0) && (lVar23 = FUN_0044a200(param_1,lVar23,&local_4), lVar23 != 0)
                     ) {
                    if (local_4 != 0) {
                      return;
                    }
                    if ((iVar12 != 3) ||
                       (lVar23 = FUN_0044a92c(param_1,lVar23,*(undefined4 *)(param_1 + 0x28)),
                       lVar23 != 0)) {
                      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
                      lVar23 = FUN_0044a624(param_1,lVar23);
                      goto LAB_0044af7c;
                    }
                  }
                  break;
                case 6:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 != 3) {
LAB_0044b274:
                      bVar11 = false;
                      uVar20 = *(uint *)(param_1 + 0x28);
                      goto LAB_0044aec4;
                    }
                    lVar23 = FUN_0044a200(param_1,lVar23,&local_4);
                    if ((lVar23 != 0) &&
                       (puVar15 = (uint *)FUN_0044a92c(param_1,lVar23,
                                                       *(undefined4 *)(param_1 + 0x28)),
                       puVar15 != (uint *)0x0)) {
                      if (local_4 != 0) {
                        return;
                      }
                      if (*(int *)(param_1 + 0x28) == 0) {
                        return;
                      }
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (puVar15 + 1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        uVar20 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," %u bytes",uVar20 >> 0x10 | uVar20 << 0x10);
                        if (puVar15[1] == 0) {
                          return;
                        }
                        pcVar21 = *(code **)(param_1 + 0x98);
                        puVar18 = &DAT_004957b2;
LAB_0044b184:
                        (*pcVar21)(param_1,puVar18);
                        return;
                      }
                    }
                  }
                  break;
                case 7:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 != 3) goto LAB_0044b274;
                    lVar23 = FUN_0044a200(param_1,lVar23,&local_4);
                    if ((lVar23 != 0) &&
                       (puVar15 = (uint *)FUN_0044a970(param_1,lVar23,
                                                       *(undefined4 *)(param_1 + 0x28)),
                       puVar15 != (uint *)0x0)) {
                      if (local_4 != 0) {
                        return;
                      }
                      if (((*(int *)(param_1 + 0x28) != 0) && (3 < *(ulong *)(param_1 + 0x80))) &&
                         (puVar15 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        uVar20 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," %u bytes",uVar20 >> 0x10 | uVar20 << 0x10);
                        if (*(int *)(param_1 + 0x28) < 2) {
                          return;
                        }
                        if ((3 < *(ulong *)(param_1 + 0x80)) &&
                           (puVar15 + 1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                          uVar20 = (puVar15[1] & 0xff00ff00) >> 8 | (puVar15[1] & 0xff00ff) << 8;
                          pcVar21 = *(code **)(param_1 + 0x98);
                          uVar17 = FUN_0046c6ac(&DAT_00495558,0,uVar20 >> 0x10 | uVar20 << 0x10);
                          pcVar19 = " <%s>";
                          goto LAB_0044b268;
                        }
                      }
                    }
                  }
                  break;
                case 8:
                case 9:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 != 3) goto LAB_0044b2ac;
LAB_0044b29c:
                    uVar4 = *(undefined4 *)(param_1 + 0x28);
LAB_0044b2a0:
                    lVar23 = FUN_0044ab8c(param_1,lVar23,uVar4);
LAB_0044af7c:
                    if (lVar23 != 0) {
                      return;
                    }
                  }
                  break;
                case 10:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 == 3) goto LAB_0044b29c;
LAB_0044b2dc:
                    lVar23 = FUN_0044a200(param_1,lVar23,&local_4);
                    goto LAB_0044af7c;
                  }
                  break;
                case 0xb:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    uVar4 = *(undefined4 *)(param_1 + 0x28);
                    goto LAB_0044b2a0;
                  }
                  break;
                case 0xc:
                case 0xd:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 != 3) goto LAB_0044b2dc;
                    goto LAB_0044aef0;
                  }
                  break;
                case 0xe:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 != 3) goto LAB_0044b2dc;
                    lVar23 = FUN_0044a200(param_1,lVar23,&local_4);
                    if (lVar23 != 0) {
                      if (*(int *)(param_1 + 0x28) == 0) {
                        return;
                      }
                      (**(code **)(param_1 + 0x98))(param_1," from:");
                      lVar23 = FUN_0044a970(param_1,lVar23,*(undefined4 *)(param_1 + 0x28));
                      if (lVar23 != 0) {
                        pcVar21 = *(code **)(param_1 + 0x98);
                        pcVar19 = " to:";
LAB_0044b390:
                        (*pcVar21)(param_1,pcVar19);
                        lVar23 = FUN_0044a970(param_1,lVar23,*(undefined4 *)(param_1 + 0x28));
                        goto LAB_0044af7c;
                      }
                    }
                  }
                  break;
                case 0xf:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 != 3) goto LAB_0044b2dc;
                    lVar23 = FUN_0044a200(param_1,lVar23,&local_4);
                    if ((lVar23 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
                      (**(code **)(param_1 + 0x98))(param_1," file POST:");
                      lVar23 = FUN_0044a92c(param_1,lVar23,*(undefined4 *)(param_1 + 0x28));
                      if (lVar23 != 0) {
                        pcVar19 = " dir:";
                        pcVar21 = *(code **)(param_1 + 0x98);
                        goto LAB_0044b390;
                      }
                    }
                  }
                  break;
                case 0x10:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    if (iVar12 == 3) {
                      uVar4 = *(undefined4 *)(param_1 + 0x28);
                      goto LAB_0044b440;
                    }
                    puVar15 = (uint *)FUN_0044a200(param_1,lVar23,&local_4);
                    if (puVar15 != (uint *)0x0) {
                      if (local_4 != 0) {
                        return;
                      }
                      if (*(int *)(param_1 + 0x18) != 0) {
                        return;
                      }
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (puVar15 + 2 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        uVar20 = (puVar15[1] & 0xff00ff00) >> 8 | (puVar15[1] & 0xff00ff) << 8;
                        uVar8 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," offset 0x%x size %d ",uVar8 >> 0x10 | uVar8 << 0x10,
                                   uVar20 >> 0x10 | uVar20 << 0x10);
                        if (puVar15[2] == 0) {
                          return;
                        }
                        puVar18 = &DAT_004957f1;
                        pcVar21 = *(code **)(param_1 + 0x98);
                        goto LAB_0044b184;
                      }
                    }
                  }
                  break;
                case 0x11:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    uVar4 = *(undefined4 *)(param_1 + 0x28);
LAB_0044b440:
                    lVar23 = FUN_0044aacc(param_1,lVar23,uVar4);
                    goto LAB_0044af7c;
                  }
                  break;
                case 0x12:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if ((lVar23 != 0) &&
                     (puVar14 = (ulong *)FUN_0044a200(param_1,lVar23,&local_4),
                     puVar14 != (ulong *)0x0)) {
                    if ((iVar12 != 3) && (local_4 != 0)) {
                      return;
                    }
                    if (*(int *)(param_1 + 0x18) != 0) {
                      return;
                    }
                    if (iVar12 == 3) {
                      if (*(int *)(param_1 + 0x28) != 0) {
                        (**(code **)(param_1 + 0x98))(param_1," POST:");
                      }
                      puVar14 = (ulong *)FUN_0044a92c(param_1,puVar14,
                                                      *(undefined4 *)(param_1 + 0x28));
                      if (puVar14 == (ulong *)0x0) break;
                      uVar16 = 0x34;
                    }
                    else {
                      uVar16 = 0x14;
                    }
                    if ((uVar16 <= *(ulong *)(param_1 + 0x80)) &&
                       (puVar14 <= (ulong *)(*(ulong *)(param_1 + 0x80) - uVar16))) {
                      if (iVar12 != 3) {
                        uVar20 = (*(uint *)((long)puVar14 + 4) & 0xff00ff00) >> 8 |
                                 (*(uint *)((long)puVar14 + 4) & 0xff00ff) << 8;
                        uVar8 = (*(uint *)((long)puVar14 + 0xc) & 0xff00ff00) >> 8 |
                                (*(uint *)((long)puVar14 + 0xc) & 0xff00ff) << 8;
                        uVar5 = ((uint)puVar14[1] & 0xff00ff00) >> 8 |
                                ((uint)puVar14[1] & 0xff00ff) << 8;
                        uVar6 = ((uint)puVar14[2] & 0xff00ff00) >> 8 |
                                ((uint)puVar14[2] & 0xff00ff) << 8;
                        uVar7 = ((uint)*puVar14 & 0xff00ff00) >> 8 |
                                ((uint)*puVar14 & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," tsize %d bsize %d blocks %d bfree %d bavail %d",
                                   uVar7 >> 0x10 | uVar7 << 0x10,uVar20 >> 0x10 | uVar20 << 0x10,
                                   uVar5 >> 0x10 | uVar5 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10,
                                   uVar6 >> 0x10 | uVar6 << 0x10);
                        return;
                      }
                      uVar16 = (puVar14[1] & 0xff00ff00ff00ff00) >> 8 |
                               (puVar14[1] & 0xff00ff00ff00ff) << 8;
                      uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar16 & 0xffff0000ffff) << 0x10;
                      uVar9 = (*puVar14 & 0xff00ff00ff00ff00) >> 8 |
                              (*puVar14 & 0xff00ff00ff00ff) << 8;
                      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 |
                              (uVar9 & 0xffff0000ffff) << 0x10;
                      uVar10 = (puVar14[2] & 0xff00ff00ff00ff00) >> 8 |
                               (puVar14[2] & 0xff00ff00ff00ff) << 8;
                      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar10 & 0xffff0000ffff) << 0x10;
                      (**(code **)(param_1 + 0x98))
                                (param_1," tbytes %lu fbytes %lu abytes %lu",
                                 uVar9 >> 0x20 | uVar9 << 0x20,uVar16 >> 0x20 | uVar16 << 0x20,
                                 uVar10 >> 0x20 | uVar10 << 0x20);
                      if (*(int *)(param_1 + 0x28) == 0) {
                        return;
                      }
                      uVar16 = (puVar14[4] & 0xff00ff00ff00ff00) >> 8 |
                               (puVar14[4] & 0xff00ff00ff00ff) << 8;
                      uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar16 & 0xffff0000ffff) << 0x10;
                      uVar20 = ((uint)puVar14[6] & 0xff00ff00) >> 8 |
                               ((uint)puVar14[6] & 0xff00ff) << 8;
                      uVar9 = (puVar14[3] & 0xff00ff00ff00ff00) >> 8 |
                              (puVar14[3] & 0xff00ff00ff00ff) << 8;
                      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 |
                              (uVar9 & 0xffff0000ffff) << 0x10;
                      uVar10 = (puVar14[5] & 0xff00ff00ff00ff00) >> 8 |
                               (puVar14[5] & 0xff00ff00ff00ff) << 8;
                      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar10 & 0xffff0000ffff) << 0x10;
                      (**(code **)(param_1 + 0x98))
                                (param_1," tfiles %lu ffiles %lu afiles %lu invar %u",
                                 uVar9 >> 0x20 | uVar9 << 0x20,uVar16 >> 0x20 | uVar16 << 0x20,
                                 uVar10 >> 0x20 | uVar10 << 0x20,uVar20 >> 0x10 | uVar20 << 0x10);
                      return;
                    }
                  }
                  break;
                case 0x13:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if ((lVar23 != 0) && (lVar23 = FUN_0044a200(param_1,lVar23,&local_4), lVar23 != 0)
                     ) {
                    if (*(int *)(param_1 + 0x28) != 0) {
                      (**(code **)(param_1 + 0x98))(param_1," POST:");
                    }
                    puVar15 = (uint *)FUN_0044a92c(param_1,lVar23,*(undefined4 *)(param_1 + 0x28));
                    if (puVar15 != (uint *)0x0) {
                      if (local_4 != 0) {
                        return;
                      }
                      if ((0x2f < *(ulong *)(param_1 + 0x80)) &&
                         (puVar15 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x30))) {
                        uVar20 = (puVar15[1] & 0xff00ff00) >> 8 | (puVar15[1] & 0xff00ff) << 8;
                        uVar8 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
                        uVar5 = (puVar15[4] & 0xff00ff00) >> 8 | (puVar15[4] & 0xff00ff) << 8;
                        uVar6 = (puVar15[3] & 0xff00ff00) >> 8 | (puVar15[3] & 0xff00ff) << 8;
                        uVar7 = (puVar15[6] & 0xff00ff00) >> 8 | (puVar15[6] & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," rtmax %u rtpref %u wtmax %u wtpref %u dtpref %u",
                                   uVar8 >> 0x10 | uVar8 << 0x10,uVar20 >> 0x10 | uVar20 << 0x10,
                                   uVar6 >> 0x10 | uVar6 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10,
                                   uVar7 >> 0x10 | uVar7 << 0x10);
                        if (*(int *)(param_1 + 0x28) == 0) {
                          return;
                        }
                        uVar20 = (puVar15[2] & 0xff00ff00) >> 8 | (puVar15[2] & 0xff00ff) << 8;
                        uVar8 = (puVar15[5] & 0xff00ff00) >> 8 | (puVar15[5] & 0xff00ff) << 8;
                        uVar16 = (*(ulong *)(puVar15 + 7) & 0xff00ff00ff00ff00) >> 8 |
                                 (*(ulong *)(puVar15 + 7) & 0xff00ff00ff00ff) << 8;
                        uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 |
                                 (uVar16 & 0xffff0000ffff) << 0x10;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," rtmult %u wtmult %u maxfsz %lu",
                                   uVar20 >> 0x10 | uVar20 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10,
                                   uVar16 >> 0x20 | uVar16 << 0x20);
                        pcVar19 = " delta %u.%06u ";
                        pcVar21 = *(code **)(param_1 + 0x98);
                        uVar20 = (puVar15[10] & 0xff00ff00) >> 8 | (puVar15[10] & 0xff00ff) << 8;
                        uVar8 = uVar20 >> 0x10 | uVar20 << 0x10;
                        uVar20 = (puVar15[9] & 0xff00ff00) >> 8 | (puVar15[9] & 0xff00ff) << 8;
                        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                        goto LAB_0044b71c;
                      }
                    }
                  }
                  break;
                case 0x14:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if ((lVar23 != 0) && (lVar23 = FUN_0044a200(param_1,lVar23,&local_4), lVar23 != 0)
                     ) {
                    if (*(int *)(param_1 + 0x28) != 0) {
                      (**(code **)(param_1 + 0x98))(param_1," POST:");
                    }
                    puVar15 = (uint *)FUN_0044a92c(param_1,lVar23,*(undefined4 *)(param_1 + 0x28));
                    if (puVar15 != (uint *)0x0) {
                      if (local_4 != 0) {
                        return;
                      }
                      if ((0x17 < *(ulong *)(param_1 + 0x80)) &&
                         (puVar15 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x18))) {
                        pcVar19 = "";
                        if (puVar15[2] != 0) {
                          pcVar19 = "notrunc";
                        }
                        pcVar1 = "";
                        if (puVar15[3] != 0) {
                          pcVar1 = "chownres";
                        }
                        pcVar2 = "";
                        if (puVar15[4] != 0) {
                          pcVar2 = "igncase";
                        }
                        pcVar3 = "";
                        if (puVar15[5] != 0) {
                          pcVar3 = "keepcase";
                        }
                        uVar20 = (puVar15[1] & 0xff00ff00) >> 8 | (puVar15[1] & 0xff00ff) << 8;
                        uVar8 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," linkmax %u namemax %u %s %s %s %s",
                                   uVar8 >> 0x10 | uVar8 << 0x10,uVar20 >> 0x10 | uVar20 << 0x10,
                                   pcVar19,pcVar1,pcVar2,pcVar3);
                        return;
                      }
                    }
                  }
                  break;
                case 0x15:
                  lVar23 = FUN_0044a310(param_1,param_2,param_3);
                  if (lVar23 != 0) {
                    uVar4 = *(undefined4 *)(param_1 + 0x28);
                    goto LAB_0044aef4;
                  }
                  break;
                default:
                  return;
                }
                if (DAT_00607348 != 0) {
                  return;
                }
                pcVar21 = *(code **)(param_1 + 0x98);
                goto LAB_0044afc0;
              }
            }
          }
          else if (uVar20 == 6) {
            lVar22 = (long)iVar13 * 0x30;
            iVar12 = memcmp(param_4 + 8,&DAT_00607368 + lVar22,0x10);
            if (iVar12 == 0) {
              __n = 0x10;
              __s1 = param_4 + 0x18;
              goto LAB_0044adcc;
            }
          }
        }
        iVar13 = iVar13 + 1;
        if (0x3f < iVar13) {
          iVar13 = 0;
        }
        if (DAT_0060734c == iVar13) {
          return;
        }
      } while( true );
    }
    if (uVar20 != 1) {
      (*pcVar21)(param_1,"reply Unknown rpc response code=%u %u",uVar20,param_3);
      return;
    }
    (*pcVar21)(param_1,"reply ERR %u: ");
    if ((3 < *(ulong *)(param_1 + 0x80)) &&
       (uVar16 = *(ulong *)(param_1 + 0x80) - 4, (long)param_2 + 0xcU <= uVar16)) {
      uVar20 = (uint)*(byte *)((long)param_2 + 0xd) << 0x10 |
               (uint)*(byte *)((long)param_2 + 0xc) << 0x18 |
               (uint)(*(ushort *)((long)param_2 + 0xe) >> 8) |
               (*(ushort *)((long)param_2 + 0xe) & 0xff00ff) << 8;
      if (uVar20 == 0) {
        if ((long)param_2 + 0x14U <= uVar16) {
          pcVar19 = "RPC Version mismatch (%u-%u)";
          uVar20 = (*(uint *)((long)param_2 + 0x14) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)param_2 + 0x14) & 0xff00ff) << 8;
          uVar8 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar20 = (*(uint *)((long)param_2 + 0x10) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)param_2 + 0x10) & 0xff00ff) << 8;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          pcVar21 = *(code **)(param_1 + 0x98);
LAB_0044b71c:
          (*pcVar21)(param_1,pcVar19,uVar20,uVar8);
          return;
        }
      }
      else {
        if (uVar20 != 1) {
          pcVar19 = "Unknown reason for rejecting rpc message %u";
          pcVar21 = *(code **)(param_1 + 0x98);
LAB_0044b064:
          (*pcVar21)(param_1,pcVar19,uVar20);
          return;
        }
        if ((long)param_2 + 0x10U <= uVar16) {
          pcVar21 = *(code **)(param_1 + 0x98);
          uVar17 = FUN_0046c6ac(&DAT_004955a0,"Invalid failure code %u",
                                (uint)*(byte *)((long)param_2 + 0x11) << 0x10 |
                                (uint)*(byte *)((long)param_2 + 0x10) << 0x18 |
                                (uint)(*(ushort *)((long)param_2 + 0x12) >> 8) |
                                (*(ushort *)((long)param_2 + 0x12) & 0xff00ff) << 8);
          pcVar19 = "Auth %s";
LAB_0044b268:
          (*pcVar21)(param_1,pcVar19,uVar17);
          return;
        }
      }
    }
  }
  if (DAT_00607348 == 0) {
    pcVar21 = *(code **)(param_1 + 0x98);
LAB_0044afc0:
    (*pcVar21)(param_1,&DAT_00494094," [|nfs]");
  }
  return;
}

