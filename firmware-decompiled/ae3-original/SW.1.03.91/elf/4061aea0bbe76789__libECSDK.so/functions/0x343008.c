// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb2 处的操作。
// rea decompile_all
// name: FUN_00343008
// address: 0x343008
// body: available
// range: 0x343008-0x343e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00343008(long *param_1,long param_2,char *param_3,undefined1 *param_4)

{
  long *plVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined1 auVar21 [16];
  char local_d;
  uint local_c;
  long local_8;
  
  plVar1 = (long *)(param_2 + 0xd8);
  uVar11 = *(uint *)(param_2 + 0x1a8);
  uVar8 = *(uint *)(param_1 + 0xb2);
  *(undefined4 *)(param_1 + 0xb2) = 0;
  if ((uVar11 & 0x15) == 1) {
    uVar6 = (undefined4)param_1[0x7c];
  }
  else {
    uVar6 = 0xffffffff;
  }
  uVar15 = 0xffffffff;
  if ((uVar11 & 0x2a) == 2) {
    uVar15 = *(undefined4 *)((long)param_1 + 0x3e4);
  }
  if (*(long *)(*param_1 + 0x1530) == 0) {
    if (uVar8 == 0) {
      uVar8 = FUN_00327ee0(uVar6,0xffffffff,uVar15,0);
    }
  }
  else {
    uVar8 = uVar8 | 1;
  }
  if (uVar8 == 4) {
    FUN_0033cde0(param_2,"select/poll returned error");
    return 0x37;
  }
  uVar9 = *(uint *)(param_2 + 0x1a8);
  uVar11 = uVar9 & 1;
  if (((uVar9 & 1) == 0) ||
     (((uVar8 & 1) == 0 && ((*(byte *)((long)param_1 + 0x38e) >> 4 & 1) == 0)))) {
    if (((uVar9 >> 1 & 1) != 0) && (uVar11 = 0, (uVar8 >> 1 & 1) != 0)) goto LAB_003431f8;
    auVar21 = FUN_00332af0();
    *(undefined1 (*) [16])(param_2 + 0x118) = auVar21;
LAB_00343304:
    if ((*(int *)(param_2 + 0x180) == 1) &&
       (lVar20 = FUN_00332b58(*(undefined8 *)(param_2 + 0x118),*(undefined8 *)(param_2 + 0x120),
                              *(undefined8 *)(param_2 + 0x170),*(undefined8 *)(param_2 + 0x178)),
       *(long *)(param_2 + 0xe88) <= lVar20)) {
      *(undefined4 *)(param_2 + 0x180) = 0;
      *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) | 2;
      thunk_FUN_00323cb0(param_2,0);
      FUN_0033cca8(param_2,"Done waiting for 100-continue\n");
    }
  }
  else {
    iVar10 = 100;
    *param_3 = '\0';
    local_d = '\0';
    lVar20 = 0;
    *param_4 = 0;
    uVar9 = 0;
    do {
      lVar16 = *(long *)(param_2 + 0xba8);
      if ((*plVar1 != -1) && ((*(byte *)(param_2 + 0x648) & 1) == 0)) {
        lVar13 = *plVar1 - *(long *)(param_2 + 0xe8);
        if (lVar13 < lVar16) {
          lVar16 = lVar13;
        }
      }
      if (lVar16 != 0) {
        uVar7 = FUN_0033cb30(param_1,(int)param_1[0x7c],*(undefined8 *)(param_2 + 0x1a0),lVar16,
                             &local_8);
        if (uVar7 != 0x51) {
          if (uVar7 != 0) {
            return uVar7;
          }
          if (*(long *)(param_2 + 0xe8) == 0) goto LAB_00343428;
          goto LAB_00343410;
        }
        uVar7 = *(uint *)(param_2 + 0x1a8);
LAB_003434b0:
        uVar11 = uVar9;
        if (iVar10 != 0) goto LAB_003434b4;
        break;
      }
      local_8 = 0;
      if (*(long *)(param_2 + 0xe8) == 0) {
LAB_00343428:
        FUN_00334208(param_2,7);
        if (*(int *)(param_2 + 0x180) != 0) {
          auVar21 = FUN_00332af0();
          *(undefined1 (*) [16])(param_2 + 0x170) = auVar21;
        }
LAB_00343410:
        if (local_8 == 0) goto LAB_00343118;
        if (local_8 < 1) goto LAB_00343578;
        uVar9 = 0;
        lVar16 = local_8;
      }
      else {
LAB_00343118:
        if (*(long *)(param_2 + 0x198) != 0) {
LAB_00343578:
          uVar7 = *(uint *)(param_2 + 0x1a8) & 0xfffffffe;
          *(uint *)(param_2 + 0x1a8) = uVar7;
          uVar9 = uVar11;
          goto LAB_003434b0;
        }
        lVar16 = 0;
        uVar9 = uVar11;
      }
      *(undefined1 *)(*(long *)(param_2 + 0x1a0) + lVar16) = 0;
      pcVar17 = *(code **)(param_1[0x76] + 0x68);
      *(undefined8 *)(param_2 + 0x140) = *(undefined8 *)(param_2 + 0x1a0);
      if (pcVar17 != (code *)0x0) {
        uVar7 = (*pcVar17)(param_2,param_1,&local_8,&local_d);
        if (uVar7 != 0) {
          return uVar7;
        }
        if (local_d == '\0') goto LAB_00343164;
LAB_00343870:
        uVar7 = *(uint *)(param_2 + 0x1a8);
        uVar9 = uVar11;
        goto LAB_003434b0;
      }
LAB_00343164:
      if ((*(byte *)(param_2 + 0x648) & 1) == 0) {
        if (*(long *)(param_2 + 0x140) == 0) goto LAB_0034338c;
LAB_00343174:
        if (local_8 < 1 && uVar9 == 0) goto LAB_0034338c;
        if (*(char *)(param_2 + 0xeea) < '\0') {
          FUN_00323bb0(param_1,2);
          *param_3 = '\x01';
          return 8;
        }
        lVar16 = *(long *)(param_2 + 0x198);
        if (lVar16 == 0 && uVar9 == 0) {
          if ((*(uint *)(param_1[0x76] + 0x80) & 0x40003) == 0) {
            lVar16 = 0;
          }
          else {
            if (*(long *)(param_2 + 0x1b8) != 0) {
              if ((*(byte *)((long)param_1 + 0x38c) & 1) != 0) {
                *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffe;
                *param_3 = '\x01';
                return 0;
              }
              *(byte *)(param_2 + 0x648) = *(byte *)(param_2 + 0x648) | 8;
              FUN_0033cca8(param_2,"Ignoring the response-body\n");
            }
            if (((*(long *)(param_2 + 0x1508) != 0) && ((*(byte *)(param_2 + 0x648) >> 1 & 1) == 0))
               && ((*(int *)(param_2 + 0xa20) == 1 && ((*(byte *)(param_2 + 0x648) >> 3 & 1) == 0)))
               ) {
              if (*(long *)(param_2 + 0x1508) == *plVar1) {
                FUN_0033cca8(param_2,"The entire document is already downloaded");
                FUN_00323bb0(param_1,1);
                *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffe;
                *param_3 = '\x01';
                return 0;
              }
              FUN_0033cde0(param_2,
                           "HTTP server doesn\'t seem to support byte ranges. Cannot resume.");
              return 0x21;
            }
            if (((*(int *)(param_2 + 0xa10) != 0) && (*(long *)(param_2 + 0x1500) == 0)) &&
               (cVar5 = FUN_00342f60(param_2,*(undefined8 *)(param_2 + 400)), cVar5 == '\0')) {
              *param_3 = '\x01';
              *(undefined4 *)(param_2 + 0x15b8) = 0x130;
              FUN_0033cca8(param_2,"Simulate a HTTP 304 response!\n");
              FUN_00323bb0(param_1,1);
              goto LAB_003434c0;
            }
            lVar16 = *(long *)(param_2 + 0x198);
          }
        }
        *(long *)(param_2 + 0x198) = lVar16 + 1;
        if ((*(byte *)(param_2 + 0xeeb) >> 1 & 1) == 0) {
LAB_0034359c:
          if ((*(byte *)(param_2 + 0x648) >> 5 & 1) != 0) {
LAB_003437ec:
            iVar12 = FUN_003449f8(param_1,*(undefined8 *)(param_2 + 0x140),local_8,&local_8,&local_c
                                 );
            if (0 < iVar12) {
              if (iVar12 != 6) {
                uVar14 = FUN_00344e80();
                FUN_0033cde0(param_2,"%s in chunked-encoding",uVar14);
                return 0x38;
              }
              FUN_0033cde0(param_2,"Failed reading the chunked-encoded stream");
              if (local_c != 0) {
                return local_c;
              }
              goto LAB_003434c0;
            }
            if ((iVar12 == -1) &&
               (lVar16 = param_1[9],
               *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffe, lVar16 != 0)) {
              FUN_0033cca8(*param_1,"Leftovers after chunking: %zu bytes\n");
            }
          }
          lVar16 = *(long *)(param_2 + 0xe8);
          if ((*(int *)(param_2 + 0x128) == 1) && ((*(byte *)(param_2 + 0x648) >> 3 & 1) == 0)) {
            lVar16 = lVar16 + *(long *)(param_2 + 0x138);
            *(long *)(param_2 + 0xe8) = lVar16;
          }
        }
        else {
          if ((*(int *)(param_2 + 0x128) == 0) ||
             (FUN_0033cbc0(param_2,3,*(undefined8 *)(param_2 + 0x10c8),
                           *(undefined8 *)(param_2 + 0x138)), *(int *)(param_2 + 0x128) == 1)) {
            FUN_0033cbc0(param_2,3,*(undefined8 *)(param_2 + 0x140),local_8);
            goto LAB_0034359c;
          }
          if ((*(byte *)(param_2 + 0x648) >> 5 & 1) != 0) goto LAB_003437ec;
          lVar16 = *(long *)(param_2 + 0xe8);
        }
        lVar18 = *(long *)(param_2 + 0xe0);
        lVar13 = lVar16 + local_8;
        if ((lVar18 != -1) && (lVar18 <= lVar13)) {
          lVar20 = lVar13 - lVar18;
          lVar13 = lVar16;
          if ((lVar20 != 0) && ((*(byte *)(param_2 + 0x648) >> 3 & 1) == 0)) {
            FUN_0033cca8(param_2,
                         "Excess found in a read: excess = %zu, size = %ld, maxdownload = %ld, bytecount = %ld\n"
                         ,lVar20,*plVar1);
            lVar18 = *(long *)(param_2 + 0xe0);
            lVar13 = *(long *)(param_2 + 0xe8);
          }
          local_8 = lVar18 - lVar13;
          if (local_8 < 0) {
            local_8 = 0;
          }
          else {
            lVar13 = lVar18;
          }
          *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffe;
        }
        *(long *)(param_2 + 0xe8) = lVar13;
        FUN_00334428(param_2);
        bVar3 = *(byte *)(param_2 + 0x648);
        if ((bVar3 >> 5 & 1) != 0) goto LAB_0034338c;
        uVar7 = *(uint *)(param_2 + 0x128);
        if ((local_8 != 0) || (uVar7 != 0 || uVar9 != 0)) {
          if (uVar7 == 0) {
LAB_003436c0:
            if (((*(byte *)(*param_1 + 0xeec) >> 2 & 1) == 0) && (*(long *)(param_2 + 0x188) != 0))
            {
              if ((bVar3 & 8) == 0) {
                uVar7 = FUN_00345938(param_1,*(long *)(param_2 + 0x188),
                                     *(undefined8 *)(param_2 + 0x140),local_8);
                goto LAB_003436ec;
              }
            }
            else if ((bVar3 & 8) == 0) {
              uVar7 = FUN_0033d158(param_1,1,*(undefined8 *)(param_2 + 0x140),local_8);
LAB_003436ec:
              *(undefined4 *)(param_2 + 0x128) = 0;
              if (uVar7 != 0) {
                return uVar7;
              }
              goto LAB_0034338c;
            }
          }
          else {
            if ((bVar3 & 8) == 0) {
              lVar13 = *(long *)(param_2 + 0xe0);
              lVar16 = *(long *)(param_2 + 0x138);
              if ((lVar13 != -1) && (lVar13 < lVar16)) {
                lVar16 = lVar13;
              }
              uVar7 = FUN_0033d158(param_1,1,*(undefined8 *)(param_2 + 0x10c8),lVar16);
              if (uVar7 != 0) {
                return uVar7;
              }
              uVar7 = *(uint *)(param_2 + 0x128);
            }
            if (uVar7 < 2) {
              bVar3 = *(byte *)(param_2 + 0x648);
              goto LAB_003436c0;
            }
          }
          *(undefined4 *)(param_2 + 0x128) = 0;
          goto LAB_0034338c;
        }
        lVar16 = param_1[0x76];
        pcVar17 = *(code **)(lVar16 + 0x68);
        if (pcVar17 != (code *)0x0 && lVar20 != 0) goto LAB_00343448;
        uVar7 = *(uint *)(param_2 + 0x1a8);
      }
      else {
        local_c = local_c & 0xffffff00;
        uVar7 = FUN_0033b908(param_2,param_1,&local_8,&local_c);
        if (uVar7 != 0) {
          return uVar7;
        }
        if (((*(code **)(param_1[0x76] + 0x68) != (code *)0x0) && (*(long *)(param_2 + 0xe0) < 1))
           && (0 < local_8)) {
          uVar7 = (**(code **)(param_1[0x76] + 0x68))(param_2,param_1,&local_8,&local_d);
          if (uVar7 != 0) {
            return uVar7;
          }
          if (local_d != '\0') goto LAB_00343870;
        }
        if ((char)local_c != '\0') {
          if (0 < local_8) {
            FUN_0033cca8(param_2,"Excess found: excess = %zd url = %s (zero-length body)\n",local_8,
                         *(undefined8 *)(param_2 + 0x1590));
            uVar7 = *(uint *)(param_2 + 0x1a8);
            uVar9 = uVar11;
            goto LAB_003434b0;
          }
          goto LAB_00343870;
        }
        if ((*(long *)(param_2 + 0x140) != 0) && ((*(byte *)(param_2 + 0x648) & 1) == 0))
        goto LAB_00343174;
LAB_0034338c:
        lVar16 = param_1[0x76];
        pcVar17 = *(code **)(lVar16 + 0x68);
        if (lVar20 != 0 && pcVar17 != (code *)0x0) {
LAB_00343448:
          if ((*(byte *)((long)param_1 + 0x38e) >> 4 & 1) == 0) {
            lVar16 = *(long *)(param_2 + 0x140) + local_8;
            *(long *)(param_2 + 0x140) = lVar16;
            uVar2 = *(long *)(param_2 + 0x1a0) + *(long *)(param_2 + 0xba8);
            local_8 = uVar2 - lVar16;
            if ((ulong)(lVar16 + lVar20) <= uVar2) {
              local_8 = lVar20;
            }
            uVar9 = (*pcVar17)(param_2,param_1,&local_8,&local_d);
            if (uVar9 != 0) {
              return uVar9;
            }
            uVar7 = *(uint *)(param_2 + 0x1a8);
            uVar9 = uVar11;
            if (local_d != '\0') {
              uVar7 = uVar7 | 1;
              *(uint *)(param_2 + 0x1a8) = uVar7;
            }
            goto LAB_003434b0;
          }
        }
        uVar7 = *(uint *)(param_2 + 0x1a8);
        if (uVar9 != 0) {
          uVar7 = uVar7 & 0xfffffffe;
          *(uint *)(param_2 + 0x1a8) = uVar7;
        }
      }
      uVar9 = uVar11;
      if (((uVar7 >> 4 & 1) != 0) || ((*(uint *)(lVar16 + 0x80) & 0x30) == 0)) goto LAB_003434b0;
      iVar10 = iVar10 + -1;
    } while (iVar10 != -1);
    *(undefined4 *)(param_1 + 0xb2) = 1;
    *param_4 = 1;
    uVar11 = uVar9;
LAB_003434b4:
    if (((uVar7 & 3) == 2) && ((*(byte *)((long)param_1 + 0x38c) & 1) != 0)) {
      FUN_0033cca8(param_2,"we are done reading and this is set to close, stop send\n");
      *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffd;
    }
LAB_003434c0:
    if (*param_3 != '\0') {
      return 0;
    }
    if (((*(uint *)(param_2 + 0x1a8) >> 1 & 1) == 0) || ((uVar8 >> 1 & 1) == 0)) {
LAB_003434e0:
      auVar21 = FUN_00332af0();
      *(undefined1 (*) [16])(param_2 + 0x118) = auVar21;
      if (uVar11 != 0) {
        iVar10 = FUN_003345c0(param_1);
        goto joined_r0x00343318;
      }
      goto LAB_00343304;
    }
LAB_003431f8:
    if ((*(long *)(param_2 + 0xe8) == 0) && (*(long *)(param_2 + 0xf0) == 0)) {
      FUN_00334208(param_2,7);
    }
    lVar20 = *(long *)(param_2 + 0x1c0);
    if (lVar20 == 0) {
      lVar20 = *(long *)(param_2 + 0x10e0);
      if (lVar20 == 0) {
        lVar20 = (*(code *)PTR_malloc_004f1830)(*(undefined8 *)(param_2 + 0xbb0));
        *(long *)(param_2 + 0x10e0) = lVar20;
        if (lVar20 == 0) {
          return 0x1b;
        }
      }
      *(long *)(param_2 + 0x1c8) = lVar20;
      if ((*(byte *)(param_2 + 0x648) >> 2 & 1) == 0) {
        if ((*(int *)(param_2 + 0x180) == 2) && (*(int *)(*(long *)(param_2 + 0x1d0) + 0x208) == 2))
        {
          *(undefined4 *)(param_2 + 0x180) = 1;
          *(uint *)(param_2 + 0x1a8) = *(uint *)(param_2 + 0x1a8) & 0xfffffffd;
          auVar21 = FUN_00332af0();
          *(undefined1 (*) [16])(param_2 + 0x170) = auVar21;
          FUN_003250e8(param_2,*(undefined8 *)(param_2 + 0xe88),0);
          goto LAB_003434e0;
        }
        bVar4 = false;
        if ((*(uint *)(param_1[0x76] + 0x80) & 0x40003) != 0) {
          bVar4 = *(int *)(*(long *)(param_2 + 0x1d0) + 0x208) == 1;
        }
        uVar11 = FUN_00342970(param_1,*(undefined8 *)(param_2 + 0xbb0),&local_8);
        lVar16 = local_8;
        if (uVar11 != 0) {
          return uVar11;
        }
        if (local_8 != 0) {
          if (0 < local_8) {
            *(long *)(param_2 + 0x1c0) = local_8;
            if ((bVar4) || ((*(ushort *)(param_2 + 0xee8) & 0x840) == 0)) {
              uVar14 = *(undefined8 *)(param_2 + 0x1c8);
              lVar20 = local_8;
            }
            else {
              lVar13 = *(long *)(param_2 + 0x1160);
              if (lVar13 == 0) {
                lVar13 = (*(code *)PTR_malloc_004f1830)(*(long *)(param_2 + 0xbb0) << 1);
                *(long *)(param_2 + 0x1160) = lVar13;
                if (lVar13 == 0) {
                  FUN_0033cde0(param_2,"Failed to alloc scratch buffer!");
                  return 0x1b;
                }
              }
              lVar18 = 0;
              lVar19 = 0;
              while( true ) {
                lVar20 = lVar19 + 1;
                cVar5 = *(char *)(*(long *)(param_2 + 0x1c8) + lVar18);
                if (cVar5 == '\n') {
                  *(undefined1 *)(lVar13 + lVar19) = 0xd;
                  lVar19 = lVar19 + 2;
                  *(undefined1 *)(*(long *)(param_2 + 0x1160) + lVar20) = 10;
                  lVar20 = lVar19;
                  if (((*(byte *)(param_2 + 0xee8) >> 6 & 1) == 0) &&
                     (*(long *)(param_2 + 0x1528) != -1)) {
                    *(long *)(param_2 + 0x1528) = *(long *)(param_2 + 0x1528) + 1;
                  }
                }
                else {
                  *(char *)(lVar13 + lVar19) = cVar5;
                }
                lVar18 = lVar18 + 1;
                if (lVar16 == lVar18) break;
                lVar13 = *(long *)(param_2 + 0x1160);
                lVar19 = lVar20;
              }
              if (lVar16 == lVar20) {
                uVar14 = *(undefined8 *)(param_2 + 0x1c8);
                lVar20 = *(long *)(param_2 + 0x1c0);
              }
              else {
                uVar14 = *(undefined8 *)(param_2 + 0x1160);
                *(long *)(param_2 + 0x1c0) = lVar20;
                *(undefined8 *)(param_2 + 0x1c8) = uVar14;
              }
            }
            goto LAB_00343a84;
          }
          uVar11 = *(uint *)(param_2 + 0x1a8);
          goto LAB_00343b10;
        }
        uVar11 = *(uint *)(param_2 + 0x1a8);
      }
      else {
        uVar11 = *(uint *)(param_2 + 0x1a8);
      }
      if ((uVar11 >> 5 & 1) == 0) {
LAB_00343b10:
        bVar3 = *(byte *)((long)param_1 + 0x38e);
        *(uint *)(param_2 + 0x1a8) = uVar11 & 0xfffffffd;
        if (((bVar3 >> 1 & 1) != 0) && (uVar11 = FUN_00342da8(param_1), uVar11 != 0)) {
          return uVar11;
        }
      }
    }
    else {
      uVar14 = *(undefined8 *)(param_2 + 0x1c8);
LAB_00343a84:
      uVar11 = FUN_0033ca40(param_1,*(undefined4 *)((long)param_1 + 0x3e4),uVar14,lVar20,&local_8);
      if (uVar11 != 0) {
        return uVar11;
      }
      if ((*(byte *)(param_2 + 0xeeb) >> 1 & 1) != 0) {
        FUN_0033cbc0(param_2,4,*(undefined8 *)(param_2 + 0x1c8));
      }
      *(long *)(param_2 + 0xf0) = local_8 + *(long *)(param_2 + 0xf0);
      FUN_00334568(param_2);
      if (((*(ushort *)(param_2 + 0x648) & 0x140) != 0x40) &&
         (*(long *)(param_2 + 0xf0) == *(long *)(param_2 + 0x1528))) {
        *(byte *)(param_2 + 0x648) = *(byte *)(param_2 + 0x648) | 4;
        FUN_0033cca8(param_2,"We are completely uploaded and fine\n");
      }
      if (*(long *)(param_2 + 0x1c0) == local_8) {
        lVar20 = *(long *)(param_2 + 0x10e0);
        if (lVar20 == 0) {
          lVar20 = (*(code *)PTR_malloc_004f1830)(*(undefined8 *)(param_2 + 0xbb0));
          *(long *)(param_2 + 0x10e0) = lVar20;
          if (lVar20 == 0) {
            return 0x1b;
          }
        }
        *(undefined8 *)(param_2 + 0x1c0) = 0;
        *(long *)(param_2 + 0x1c8) = lVar20;
        if ((*(byte *)(param_2 + 0x648) >> 2 & 1) != 0) {
          uVar11 = *(uint *)(param_2 + 0x1a8);
          goto LAB_00343b10;
        }
      }
      else {
        *(long *)(param_2 + 0x1c0) = *(long *)(param_2 + 0x1c0) - local_8;
        *(long *)(param_2 + 0x1c8) = *(long *)(param_2 + 0x1c8) + local_8;
      }
    }
    auVar21 = FUN_00332af0();
    *(undefined1 (*) [16])(param_2 + 0x118) = auVar21;
  }
  iVar10 = FUN_003345c0(param_1);
joined_r0x00343318:
  if (iVar10 != 0) {
    return 0x2a;
  }
  uVar11 = FUN_00341730(param_2,*(undefined8 *)(param_2 + 0x118),*(undefined8 *)(param_2 + 0x120));
  if (uVar11 != 0) {
    return uVar11;
  }
  if (*(int *)(param_2 + 0x1a8) == 0) {
    if (-1 < *(char *)(param_2 + 0xeea)) {
      lVar20 = *(long *)(param_2 + 0xd8);
      if ((((lVar20 != -1) && (lVar16 = *(long *)(param_2 + 0xe8), lVar20 != lVar16)) &&
          (lVar16 != lVar20 + *(long *)(param_2 + 0x14f8))) && (*(long *)(param_2 + 0x1b8) == 0)) {
        FUN_0033cde0(param_2,"transfer closed with %ld bytes remaining to read",lVar20 - lVar16);
        return 0x12;
      }
      if (((*(byte *)(param_2 + 0x648) >> 5 & 1) != 0) && ((int)param_1[7] != 4)) {
        FUN_0033cde0(param_2,"transfer closed with outstanding read data remaining");
        return 0x12;
      }
    }
    iVar10 = FUN_003345c0(param_1);
    if (iVar10 != 0) {
      return 0x2a;
    }
  }
  else {
    lVar20 = FUN_00322480(param_2,param_2 + 0x118,0);
    if (lVar20 < 0) {
      if (*(long *)(param_2 + 0xd8) == -1) {
        uVar14 = FUN_00332b58(*(undefined8 *)(param_2 + 0x118),*(undefined8 *)(param_2 + 0x120),
                              *(undefined8 *)(param_2 + 0xfb0),*(undefined8 *)(param_2 + 0xfb8));
        FUN_0033cde0(param_2,"Operation timed out after %ld milliseconds with %ld bytes received",
                     uVar14,*(undefined8 *)(param_2 + 0xe8));
        return 0x1c;
      }
      uVar14 = FUN_00332b58(*(undefined8 *)(param_2 + 0x118),*(undefined8 *)(param_2 + 0x120),
                            *(undefined8 *)(param_2 + 0xfb0),*(undefined8 *)(param_2 + 0xfb8));
      FUN_0033cde0(param_2,
                   "Operation timed out after %ld milliseconds with %ld out of %ld bytes received",
                   uVar14,*(undefined8 *)(param_2 + 0xe8),*(undefined8 *)(param_2 + 0xd8));
      return 0x1c;
    }
  }
  *param_3 = (*(uint *)(param_2 + 0x1a8) & 0x33) == 0;
  return 0;
}

