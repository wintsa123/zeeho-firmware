// 功能：功能未能确认；可见对 _dl_debug_initialize、__fxstat 的调用。
// rea decompile_all
// name: _dl_map_object_from_fd
// address: 0x104e38
// body: available
// range: 0x104e38-0x105e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105904 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105ae0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105d98 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105db8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105e24 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

long * _dl_map_object_from_fd
                 (undefined8 param_1,long param_2,int param_3,ulong *param_4,void *param_5,
                 undefined8 param_6,undefined4 param_7,uint param_8,undefined8 param_9,long param_10
                 )

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  void *__addr;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  void *pvVar12;
  long lVar13;
  size_t sVar14;
  uint uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  void *pvVar20;
  long lVar21;
  long lVar22;
  char *pcVar23;
  ulong *puVar24;
  uint *puVar25;
  ulong uVar26;
  undefined8 *puVar27;
  long *plVar28;
  size_t sVar29;
  uint *__buf;
  undefined8 unaff_x30;
  undefined1 local_1a0 [48];
  size_t local_d8;
  uint local_ac;
  long local_98;
  __dev_t local_80;
  __ino_t _Stack_78;
  
  plVar9 = (long *)local_1a0;
  local_98 = _dl_debug_initialize(0,param_10);
  iVar10 = __fxstat(0,param_3,(stat *)&local_80);
  if (iVar10 < 0) goto LAB_001057f8;
  for (plVar28 = (long *)(&_rtld_global)[param_10 * 0x13]; plVar28 != (long *)0x0;
      plVar28 = (long *)plVar28[3]) {
    if ((((*(byte *)((long)plVar28 + 0x315) >> 5 & 1) == 0) && (local_80 == plVar28[0x73])) &&
       (_Stack_78 == plVar28[0x74])) {
      close(param_3);
      free(param_5);
      add_name_to_object_isra_4(plVar28[7],param_1);
      return plVar28;
    }
  }
  if ((param_10 != 0) &&
     (((local_80 == DAT_0012cde8 && (_Stack_78 == DAT_0012cdf0)) ||
      (iVar10 = _dl_name_match_p(param_1,&DAT_0012ca50), iVar10 != 0)))) {
    plVar28 = (long *)_dl_new_object(param_5,param_1,param_7,param_6,param_8,param_10);
    if (plVar28 != (long *)0x0) {
      plVar28[5] = (long)&DAT_0012ca50;
      close(param_3);
      _dl_add_to_namespace_list(plVar28,param_10);
      return plVar28;
    }
    local_98 = 0;
    pcVar23 = "cannot create shared object descriptor";
    local_ac = rtld_errno;
    plVar28 = (long *)0x0;
    goto LAB_001057e0;
  }
  local_ac = param_8 & 4;
  if ((param_8 >> 2 & 1) != 0) {
    free(param_5);
    close(param_3);
    return (long *)0x0;
  }
  if ((_rtld_global_ro >> 6 & 1) != 0) {
    _dl_debug_printf("file=%s [%lu];  generating link map\n",param_1,param_10);
  }
  if (*(int *)(local_98 + 0x18) == 0) {
    if ((((param_8 >> 0x1b & 1) == 0) && (DAT_0012bdd8 != 0)) &&
       (lVar13 = (&_rtld_global)[param_10 * 0x13], (*(byte *)(lVar13 + 0x315) >> 3 & 1) == 0)) {
      uVar26 = 0;
      puVar27 = DAT_0012bdd0;
      do {
        if ((code *)*puVar27 != (code *)0x0) {
          (*(code *)*puVar27)(lVar13 + uVar26 * 0x10 + 0x468,1);
        }
        uVar1 = (int)uVar26 + 1;
        uVar26 = (ulong)uVar1;
        puVar27 = (undefined8 *)puVar27[8];
      } while (uVar1 < DAT_0012bdd8);
    }
    bVar8 = true;
    *(undefined4 *)(local_98 + 0x18) = 1;
    _dl_debug_state();
  }
  else {
    bVar8 = false;
    if (*(int *)(local_98 + 0x18) != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("r->r_state == RT_ADD","dl-load.c",0x3e5,"_dl_map_object_from_fd");
    }
  }
  plVar28 = (long *)_dl_new_object(param_5,param_1,param_7,param_6,param_8,param_10);
  if (plVar28 != (long *)0x0) {
    uVar26 = param_4[8];
    uVar11 = (ulong)(ushort)uVar26;
    uVar18 = *param_4;
    plVar28[0x55] = param_4[4];
    sVar5 = (short)param_4[3];
    sVar29 = uVar11 * 0x38;
    uVar16 = param_4[5];
    *(ushort *)(plVar28 + 0x56) = (ushort)uVar26;
    __buf = (uint *)((long)param_4 + uVar16 + 8);
    if (uVar18 < uVar16 + sVar29) {
      lVar13 = -(sVar29 + 0x1e & 0x7ffff0);
      plVar9 = (long *)(local_1a0 + lVar13);
      __buf = (uint *)(local_1a0 + lVar13 + 0x30);
      lseek64(param_3,uVar16,0);
      sVar14 = read(param_3,__buf,sVar29);
      if (sVar14 != sVar29) {
        pcVar23 = "cannot read file data";
        goto LAB_001058c0;
      }
      uVar11 = (ulong)*(ushort *)(plVar28 + 0x56);
      sVar29 = uVar11 * 0x38;
    }
    lVar13 = -(uVar11 * 0x30 + 0x16 & 0x7ffff0);
    puVar17 = (ulong *)((long)plVar9 + lVar13 + 0x30);
    if (__buf < (uint *)((long)__buf + sVar29)) {
      uVar26 = 0;
      uVar1 = 0;
      bVar7 = false;
      puVar25 = __buf;
LAB_00105080:
      do {
        uVar15 = *puVar25;
        if (uVar15 == 6) {
          plVar28[0x54] = *(long *)(puVar25 + 4);
        }
        else if (uVar15 < 7) {
          if (uVar15 == 1) {
            if ((*(ulong *)(puVar25 + 0xc) & DAT_0012bce0 - 1) != 0) {
              pcVar23 = "ELF load command alignment not page-aligned";
              goto LAB_001057d8;
            }
            uVar11 = *(ulong *)(puVar25 + 2);
            uVar16 = *(ulong *)(puVar25 + 4);
            if ((uVar16 - uVar11 & *(ulong *)(puVar25 + 0xc) - 1) != 0) {
              pcVar23 = "ELF load command address/offset not properly aligned";
              goto LAB_001057d8;
            }
            uVar18 = -DAT_0012bce0;
            lVar21 = *(long *)(puVar25 + 8);
            puVar17[uVar26 * 6] = uVar16 & uVar18;
            puVar17[uVar26 * 6 + 1] = (DAT_0012bce0 - 1) + uVar16 + lVar21 & uVar18;
            puVar17[uVar26 * 6 + 2] = uVar16 + lVar21;
            lVar21 = *(long *)(puVar25 + 10);
            puVar17[uVar26 * 6 + 4] = uVar11 & uVar18;
            puVar17[uVar26 * 6 + 3] = lVar21 + uVar16;
            if ((1 < uVar26 + 1) && (puVar17[uVar26 * 6 + -5] != (uVar16 & uVar18))) {
              bVar7 = true;
            }
            *(uint *)(puVar17 + uVar26 * 6 + 5) = 0x73516240 >> ((puVar25[1] & 7) << 2) & 0xf;
            uVar26 = uVar26 + 1;
          }
          else if (uVar15 == 2) {
            uVar11 = *(ulong *)(puVar25 + 10);
            puVar2 = puVar25 + 0xe;
            plVar28[2] = *(long *)(puVar25 + 4);
            *(short *)((long)plVar28 + 0x2b2) = (short)(uVar11 >> 4);
            puVar25 = puVar2;
            if (__buf + (ulong)*(ushort *)(plVar28 + 0x56) * 0xe <= puVar2) break;
            goto LAB_00105080;
          }
        }
        else if (uVar15 == 0x6474e551) {
          uVar1 = puVar25[1];
        }
        else if (uVar15 == 0x6474e552) {
          plVar28[0x8a] = *(long *)(puVar25 + 4);
          plVar28[0x8b] = *(long *)(puVar25 + 10);
        }
        else if ((uVar15 == 7) && (*(long *)(puVar25 + 10) != 0)) {
          plVar28[0x84] = *(long *)(puVar25 + 10);
          lVar21 = *(long *)(puVar25 + 0xc);
          plVar28[0x85] = lVar21;
          uVar16 = *(ulong *)(puVar25 + 4);
          uVar11 = 0;
          if (lVar21 != 0) {
            uVar11 = lVar21 - 1U & uVar16;
          }
          plVar28[0x86] = uVar11;
          lVar21 = *(long *)(puVar25 + 8);
          plVar28[0x82] = uVar16;
          plVar28[0x83] = lVar21;
          if (((*(byte *)((long)plVar28 + 0x314) & 3) == 1) || (DAT_0012cfe0 != 0)) {
            lVar21 = _dl_next_tls_modid();
            plVar28[0x88] = lVar21;
          }
          else if ((plVar28[4] != 0) && ((param_8 >> 0x1b & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("l->l_prev == NULL || (mode & __RTLD_AUDIT) != 0","dl-load.c",0x470,
                          "_dl_map_object_from_fd");
          }
        }
        puVar25 = puVar25 + 0xe;
      } while (puVar25 < __buf + (ulong)*(ushort *)(plVar28 + 0x56) * 0xe);
      if (uVar26 != 0) {
        puVar24 = puVar17;
        if (sVar5 == 3) {
          uVar11 = *puVar17;
          local_d8 = puVar17[(uVar26 - 1) * 6 + 3] - uVar11;
          uVar15 = *(uint *)((long)plVar9 + lVar13 + 0x58);
          pvVar12 = mmap64((void *)(uVar11 & DAT_0012bd48),local_d8,uVar15,0x802,param_3,
                           *(__off64_t *)((long)plVar9 + lVar13 + 0x50));
          plVar28[0x68] = (long)pvVar12;
          if (pvVar12 != (void *)0xffffffffffffffff) {
            *plVar28 = (long)pvVar12 - uVar11;
            plVar28[0x69] = (long)pvVar12 + local_d8;
            if (bVar7) {
              mprotect((void *)(((long)pvVar12 - uVar11) + *(long *)((long)plVar9 + lVar13 + 0x38)),
                       puVar17[uVar26 * 6 + -6] - *(long *)((long)plVar9 + lVar13 + 0x38),0);
            }
            *(byte *)((long)plVar28 + 0x315) = *(byte *)((long)plVar28 + 0x315) | 0x40;
            do {
              if ((uVar15 >> 2 & 1) != 0) {
                plVar28[0x6a] = *plVar28 + puVar24[1];
              }
              if (plVar28[0x54] == 0) {
                uVar11 = param_4[5];
                uVar16 = puVar24[4];
                if ((uVar16 <= uVar11) &&
                   (uVar11 + (ulong)(ushort)param_4[8] * 0x38 <= (uVar16 + puVar24[1]) - *puVar24))
                {
                  plVar28[0x54] = (uVar11 + *puVar24) - uVar16;
                }
              }
              if (puVar24[2] < puVar24[3]) {
                pvVar12 = (void *)(puVar24[2] + *plVar28);
                pvVar3 = (void *)(puVar24[3] + *plVar28);
                pvVar20 = (void *)((DAT_0012bce0 - 1) + (long)pvVar12 & -DAT_0012bce0);
                __addr = pvVar3;
                if (pvVar20 < pvVar3) {
                  __addr = pvVar20;
                }
                if (pvVar12 < __addr) {
                  if ((uVar15 >> 1 & 1) == 0) {
                    iVar10 = mprotect((void *)((ulong)pvVar12 & -DAT_0012bce0),DAT_0012bce0,
                                      uVar15 | 2);
                    if (iVar10 < 0) {
                      pcVar23 = "cannot change memory protections";
                      goto LAB_001057d8;
                    }
                    pvVar12 = memset(pvVar12,0,(long)__addr - (long)pvVar12);
                    mprotect((void *)(-DAT_0012bce0 & (ulong)pvVar12),DAT_0012bce0,uVar15);
                  }
                  else {
                    memset(pvVar12,0,(long)__addr - (long)pvVar12);
                  }
                }
                if ((__addr < pvVar3) &&
                   (pvVar12 = mmap64(__addr,(long)pvVar3 - (long)__addr,uVar15,0x32,-1,0),
                   pvVar12 == (void *)0xffffffffffffffff)) {
                  pcVar23 = "cannot map zero-fill pages";
                  goto LAB_001057d8;
                }
              }
              puVar24 = puVar24 + 6;
LAB_00105210:
              if (puVar17 + uVar26 * 6 <= puVar24) {
                lVar13 = plVar28[2];
                if (lVar13 == 0) {
                  if (sVar5 == 3) {
                    pcVar23 = "object file has no dynamic section";
                    goto LAB_001057d8;
                  }
                }
                else {
                  lVar21 = *plVar28;
                  puVar17 = (ulong *)(lVar13 + lVar21);
                  plVar28[2] = (long)puVar17;
                  if (puVar17 != (ulong *)0x0) {
                    uVar26 = *(ulong *)(lVar13 + lVar21);
                    goto joined_r0x00105248;
                  }
                }
                uVar26 = (ulong)*(uint *)((long)plVar28 + 0x3d4);
                goto LAB_001053c0;
              }
              uVar11 = *puVar24;
              uVar15 = (uint)puVar24[5];
            } while ((puVar24[1] <= uVar11) ||
                    (pvVar12 = mmap64((void *)(uVar11 + *plVar28),puVar24[1] - uVar11,uVar15,0x812,
                                      param_3,puVar24[4]), pvVar12 != (void *)0xffffffffffffffff));
          }
          pcVar23 = "failed to map segment from shared object";
        }
        else {
          if ((param_8 >> 0x1d & 1) != 0) {
            local_d8 = puVar17[(uVar26 - 1) * 6 + 3] - *puVar17;
            lVar13 = *puVar17 + *plVar28;
            plVar28[0x68] = lVar13;
            plVar28[0x69] = lVar13 + local_d8;
            *(byte *)((long)plVar28 + 0x315) =
                 *(byte *)((long)plVar28 + 0x315) & 0x80 |
                 *(byte *)((long)plVar28 + 0x315) & 0x3f | (bVar7 ^ 1U) << 6;
            goto LAB_00105210;
          }
          pcVar23 = "cannot dynamically load executable";
        }
        goto LAB_001057d8;
      }
    }
    pcVar23 = "object file has no loadable segments";
    goto LAB_001057d8;
  }
  pcVar23 = "cannot create shared object descriptor";
LAB_001058c0:
  local_ac = rtld_errno;
  goto LAB_001057d8;
joined_r0x00105248:
  if (uVar26 == 0) goto LAB_0010529c;
  if (uVar26 < 0x22) {
LAB_00105290:
    plVar28[uVar26 + 8] = (long)puVar17;
  }
  else {
    if (0x6fffffff - uVar26 < 0x10) {
      uVar26 = 0x70000021 - uVar26;
      goto LAB_00105290;
    }
    uVar15 = ((int)uVar26 << 1) >> 1;
    if (uVar15 < 0xfffffffd) {
      if (0x6ffffdff - uVar26 < 0xc) {
        plVar28[0x6ffffe3c - uVar26] = (long)puVar17;
      }
      else if (0x6ffffeff - uVar26 < 0xb) {
        plVar28[0x6fffff48 - uVar26] = (long)puVar17;
      }
    }
    else {
      plVar28[(ulong)(0x31 - uVar15) + 8] = (long)puVar17;
    }
  }
  puVar17 = puVar17 + 2;
  uVar26 = *puVar17;
  goto joined_r0x00105248;
LAB_0010529c:
  if (lVar21 != 0) {
    lVar13 = plVar28[0xc];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
    lVar13 = plVar28[0xb];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
    lVar13 = plVar28[0xd];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
    lVar13 = plVar28[0xe];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
    lVar13 = plVar28[0xf];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
    lVar13 = plVar28[0x1f];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
    lVar13 = plVar28[0x39];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
    lVar13 = plVar28[0x53];
    if (lVar13 != 0) {
      *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + lVar21;
    }
  }
  if ((plVar28[0x1c] != 0) && (*(long *)(plVar28[0x1c] + 8) != 7)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[DT_PLTREL]->d_un.d_val == DT_RELA","get-dynamic-info.h",0x79,
                  "elf_get_dynamic_info");
  }
  if ((plVar28[0xf] != 0) && (*(long *)(plVar28[0x11] + 8) != 0x18)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("info[DT_RELAENT]->d_un.d_val == sizeof (ElfW(Rela))","get-dynamic-info.h",0x81,
                  "elf_get_dynamic_info");
  }
  lVar13 = plVar28[0x26];
  if (lVar13 != 0) {
    uVar15 = (uint)*(undefined8 *)(lVar13 + 8);
    *(uint *)(plVar28 + 0x7b) = uVar15;
    if ((uVar15 >> 1 & 1) != 0) {
      plVar28[0x18] = lVar13;
    }
    if ((uVar15 >> 2 & 1) != 0) {
      plVar28[0x1e] = lVar13;
    }
    if ((uVar15 >> 3 & 1) != 0) {
      plVar28[0x20] = lVar13;
    }
  }
  uVar15 = _rtld_global_ro;
  if (plVar28[0x2e] == 0) {
    uVar26 = (ulong)*(uint *)((long)plVar28 + 0x3d4);
  }
  else {
    uVar11 = *(ulong *)(plVar28[0x2e] + 8);
    *(uint *)((long)plVar28 + 0x3d4) = (uint)uVar11;
    if (((uVar15 >> 6 & 1) == 0) || ((uVar11 & 0xfffff716) == 0)) {
      uVar26 = uVar11 & 0xffffffff;
      if ((uVar11 & 1) != 0) goto LAB_00105958;
    }
    else {
      _dl_debug_printf("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n",
                       (uint)uVar11 & 0xfffff716);
      uVar26 = (ulong)*(uint *)((long)plVar28 + 0x3d4);
      if ((*(uint *)((long)plVar28 + 0x3d4) & 1) != 0) {
LAB_00105958:
        plVar28[0x20] = plVar28[0x2e];
      }
    }
  }
  if (plVar28[0x25] != 0) {
    plVar28[0x17] = 0;
  }
LAB_001053c0:
  if ((uVar26 & 0x40) == 0 || -1 < (int)param_8) {
    if (plVar28[0x54] == 0) {
      sVar29 = (ulong)(ushort)param_4[8] * 0x38;
      pvVar12 = malloc(sVar29);
      if (pvVar12 == (void *)0x0) {
        pcVar23 = "cannot allocate memory for program header";
        goto LAB_001058c0;
      }
      pvVar12 = memcpy(pvVar12,__buf,sVar29);
      plVar28[0x54] = (long)pvVar12;
      *(byte *)((long)plVar28 + 0x314) = *(byte *)((long)plVar28 + 0x314) | 0x80;
    }
    else {
      plVar28[0x54] = plVar28[0x54] + *plVar28;
    }
    if ((uVar1 & (DAT_0012cfd0 ^ 0xffffffff) & 1) != 0) {
      iVar10 = _dl_check_caller(unaff_x30,8,_dl_check_caller);
      if (iVar10 != 0) {
        pcVar23 = "invalid caller";
        goto LAB_001057d8;
      }
      if ((param_8 & 0x88000000) == 0x80000000) {
        pvVar12 = (void *)(-DAT_0012bce0 & 0x12bde0);
        if ((undefined *)(DAT_0012ca50 + DAT_0012cea0 + DAT_0012cea8 & -DAT_0012bce0) <
            &UNK_0012bde4) goto LAB_00105bd0;
        iVar10 = mprotect(pvVar12,(long)&UNK_0012bde4 - (long)pvVar12,3);
        if (iVar10 < 0) {
          pcVar23 = "cannot change memory protections";
          goto LAB_001058c0;
        }
        __stack_prot = __stack_prot | 7;
        mprotect(pvVar12,(long)&UNK_0012bde4 - (long)pvVar12,1);
      }
      else {
LAB_00105bd0:
        __stack_prot = __stack_prot | 7;
      }
      local_ac = (*DAT_0012cfc8)(param_9);
      if (local_ac != 0) {
        pcVar23 = "cannot enable executable stack as shared object requires";
        goto LAB_001057d8;
      }
    }
    if (plVar28[0x82] != 0) {
      plVar28[0x82] = plVar28[0x82] + *plVar28;
    }
    iVar10 = close(param_3);
    uVar1 = _rtld_global_ro;
    if (iVar10 == 0) {
      if ((sVar5 == 2) && ((*(byte *)((long)plVar28 + 0x314) & 3) != 0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("type != ET_EXEC || l->l_type == lt_executable","dl-load.c",0x516,
                      "_dl_map_object_from_fd");
      }
      lVar21 = *plVar28;
      lVar13 = lVar21 + plVar28[0x55];
      plVar28[0x55] = lVar13;
      if ((uVar1 >> 6 & 1) != 0) {
        uVar6 = *(ushort *)(plVar28 + 0x56);
        lVar19 = plVar28[2];
        *(undefined4 *)(plVar9 + 3) = 0x10;
        *(uint *)(plVar9 + 4) = (uint)uVar6;
        lVar22 = plVar28[0x54];
        *plVar9 = lVar13;
        *(undefined4 *)(plVar9 + 1) = 0x10;
        plVar9[2] = lVar22;
        _dl_debug_printf("  dynamic: 0x%0*lx  base: 0x%0*lx   size: 0x%0*Zx\n    entry: 0x%0*lx  phdr: 0x%0*lx  phnum:   %*u\n\n"
                         ,0x10,lVar19,0x10,lVar21,0x10,local_d8);
      }
      _dl_setup_hash(plVar28);
      if ((((param_8 >> 3 & 1) == 0) && (plVar28[0x18] != 0)) &&
         (puVar27 = (undefined8 *)plVar28[0x70], (long *)*puVar27 != plVar28 + 0x57)) {
        lVar13 = plVar28[0x6f];
        *(long **)plVar28[0x59] = plVar28;
        *(undefined4 *)(plVar28 + 0x5a) = 1;
        memmove(puVar27 + 1,puVar27,lVar13 * 8 - 8);
        *(long **)plVar28[0x70] = plVar28 + 0x59;
      }
      if ((*(uint *)((long)plVar28 + 0x3d4) >> 5 & 1) != 0) {
        DAT_0012ca28 = plVar28;
      }
      plVar28[0x74] = _Stack_78;
      plVar28[0x73] = local_80;
      if (param_2 != 0) {
        add_name_to_object_isra_4(plVar28[7],param_2);
      }
      if ((DAT_0012bd50 != 0) && (plVar28[0x16] != 0)) {
        add_name_to_object_isra_4
                  (plVar28[7],*(long *)(plVar28[0xd] + 8) + *(long *)(plVar28[0x16] + 8));
      }
      _dl_add_to_namespace_list(plVar28,param_10);
      if ((DAT_0012bdd8 != 0) &&
         ((*(byte *)((&_rtld_global)[plVar28[6] * 0x13] + 0x315) >> 3 & 1) == 0)) {
        uVar26 = 0;
        puVar27 = DAT_0012bdd0;
        do {
          if ((code *)puVar27[2] != (code *)0x0) {
            iVar10 = (*(code *)puVar27[2])(plVar28,param_10,plVar28 + uVar26 * 2 + 0x8d);
            *(int *)(plVar28 + uVar26 * 2 + 0x8e) = iVar10;
            bVar4 = *(byte *)((long)plVar28 + 0x315);
            *(byte *)((long)plVar28 + 0x315) =
                 bVar4 & 0xe0 | bVar4 & 0xf | (iVar10 != 0 | bVar4 >> 4 & 1) << 4;
          }
          uVar1 = (int)uVar26 + 1;
          uVar26 = (ulong)uVar1;
          puVar27 = (undefined8 *)puVar27[8];
        } while (uVar1 < DAT_0012bdd8);
      }
      return plVar28;
    }
    pcVar23 = "cannot close file descriptor";
    goto LAB_001058c0;
  }
  munmap((void *)plVar28[0x68],plVar28[0x69] - plVar28[0x68]);
  if (*(int *)(plVar28[7] + 0x10) == 0) {
    free((void *)plVar28[7]);
  }
  if (*(char *)((long)plVar28 + 0x314) < '\0') {
    free((void *)plVar28[0x54]);
  }
  pcVar23 = "shared object cannot be dlopen()ed";
LAB_001057d8:
  if (!bVar8) goto LAB_00105810;
LAB_001057e0:
  do {
    lose_isra_5(local_ac,param_3,param_1,param_5,plVar28,pcVar23,local_98);
LAB_001057f8:
    pcVar23 = "cannot stat shared object";
    plVar28 = (long *)0x0;
    local_ac = rtld_errno;
LAB_00105810:
    local_98 = 0;
  } while( true );
}

