// 功能：功能未能确认；可见对 calloc、realloc 的调用。
// rea decompile_all
// name: FUN_00186328
// address: 0x186328
// body: available
// range: 0x186328-0x186b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186640 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00186328(long param_1)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *__ptr;
  undefined8 *puVar9;
  char *__assertion;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  char *__function;
  int extraout_w8;
  long *plVar19;
  long *plVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  long *plVar24;
  ulong uVar25;
  int iVar26;
  long *plVar27;
  long lVar28;
  uint uVar29;
  
  plVar19 = *(long **)(param_1 + 0x1b0);
  FUN_00185d70(*(undefined4 *)(param_1 + 0x14),plVar19);
  iVar26 = (int)plVar19[0xd];
  plVar2 = plVar19 + 0xb;
  if (*(int *)(param_1 + 0x14) == 0) {
    plVar2 = plVar19 + 9;
  }
  if (iVar26 == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar26 = *(int *)(param_1 + 0x40);
    }
    else {
      iVar26 = *(int *)(*plVar19 + 0x40);
    }
  }
  plVar20 = (long *)0x0;
  iVar21 = 0;
  for (plVar27 = (long *)*plVar2; plVar2 != plVar27; plVar27 = (long *)*plVar27) {
    lVar22 = plVar27[5];
    uVar6 = FUN_001843f4(lVar22,9);
    iVar7 = FUN_001843f4(uVar6,lVar22,10);
    if ((int)plVar27[2] == 1) {
      if (extraout_w8 == 1 && iVar7 == 1) {
        iVar7 = iVar26;
      }
      else {
        *(undefined4 *)(plVar27 + 2) = 0;
        iVar7 = 1;
      }
    }
    else {
      iVar7 = 1;
    }
    plVar24 = plVar27 + 0xb;
    plVar1 = plVar27 + 6;
    for (iVar23 = 0; iVar23 != iVar7; iVar23 = iVar23 + 1) {
      plVar20 = calloc(1,0x98);
      if (plVar20 == (long *)0x0) {
        iVar8 = -0xc;
        goto LAB_00186574;
      }
      lVar22 = plVar27[5];
      uVar6 = *(undefined4 *)(param_1 + 0x44);
      pcVar18 = *(code **)(lVar22 + 0x58);
      plVar20[2] = lVar22;
      lVar22 = (*pcVar18)(lVar22,uVar6);
      plVar20[3] = lVar22;
      *(int *)(plVar20 + 4) = iVar21;
      if (lVar22 == 0) {
        iVar8 = -0x16;
        (*(code *)snd_lib_error)
                  ("pcm_ladspa.c",0x283,"snd_pcm_ladspa_allocate_instances",0,
                   "Unable to create instance of LADSPA plugin \'%s\'",
                   *(undefined8 *)(plVar27[5] + 0x18));
        free(plVar20);
        goto LAB_00186574;
      }
      puVar9 = (undefined8 *)plVar27[0x11];
      *puVar9 = plVar20;
      plVar20[1] = (long)puVar9;
      *plVar20 = (long)(plVar27 + 0x10);
      plVar27[0x11] = (long)plVar20;
      if ((int)plVar27[2] == 1) {
        iVar8 = FUN_00184a08(plVar27,plVar1,plVar20 + 5,iVar23);
        if ((iVar8 < 0) || (iVar8 = FUN_00184a08(plVar27,plVar24,plVar20 + 0xb,iVar23), iVar8 < 0))
        {
          (*(code *)snd_lib_error)
                    ("pcm_ladspa.c",0x28b,"snd_pcm_ladspa_allocate_instances",0,
                     "Unable to connect duplicate port of plugin \'%s\' channel %u depth %u",
                     *(undefined8 *)(plVar27[5] + 0x18),iVar23,(int)plVar20[4]);
          goto LAB_00186574;
        }
      }
      else {
        iVar8 = FUN_001860bc(plVar27,plVar1,plVar20 + 5);
        if ((iVar8 < 0) || (iVar8 = FUN_001860bc(plVar27,plVar24,plVar20 + 0xb), iVar8 < 0)) {
          (*(code *)snd_lib_error)
                    ("pcm_ladspa.c",0x291,"snd_pcm_ladspa_allocate_instances",0,
                     "Unable to connect plugin \'%s\' depth %u",*(undefined8 *)(plVar27[5] + 0x18),
                     iVar21);
          goto LAB_00186574;
        }
      }
      iVar8 = FUN_00184c14(plVar27 + 5,plVar1,plVar20 + 3);
      if (iVar8 < 0) {
        uVar17 = 0x296;
LAB_00186630:
        __function = "snd_pcm_ladspa_allocate_instances";
        __assertion = "err >= 0";
        goto LAB_00186640;
      }
      iVar8 = FUN_00184c14(plVar27 + 5,plVar24,plVar20 + 3);
      if (iVar8 < 0) {
        uVar17 = 0x298;
        goto LAB_00186630;
      }
      if (*(code **)(plVar27[5] + 0x68) != (code *)0x0) {
        (**(code **)(plVar27[5] + 0x68))(plVar20[3]);
      }
    }
    iVar8 = FUN_00184470(plVar27 + 5,plVar27 + 6,plVar20 + 6,iVar21);
    if ((iVar8 < 0) ||
       (iVar8 = FUN_00184470(plVar27 + 5,plVar27 + 0xb,plVar20 + 0xc,iVar21), iVar8 < 0)) {
LAB_00186574:
      FUN_00185d70(*(undefined4 *)(param_1 + 0x14),plVar19);
      return iVar8;
    }
    iVar21 = iVar21 + 1;
  }
  *(undefined4 *)((long)plVar19 + 0x6c) = 0x800;
  if (0x800 < *(ulong *)(param_1 + 200)) {
    *(int *)((long)plVar19 + 0x6c) = (int)*(ulong *)(param_1 + 200);
  }
  iVar26 = *(int *)(param_1 + 0x14);
  uVar17 = *(uint *)(param_1 + 0x40);
  uVar5 = *(uint *)(*plVar19 + 0x40);
  if (iVar26 == 0) {
    uVar17 = *(uint *)(*plVar19 + 0x40);
    uVar5 = *(uint *)(param_1 + 0x40);
  }
  __ptr = calloc(1,0x80);
  if (__ptr != (void *)0x0) {
    plVar2 = plVar19 + 0xb;
    if (iVar26 == 0) {
      plVar2 = plVar19 + 9;
    }
    plVar27 = (long *)*plVar2;
    plVar20 = plVar27;
    do {
      if (plVar2 == plVar20) {
        do {
          if (plVar2 == plVar27) {
            free(__ptr);
            return 0;
          }
          for (plVar20 = (long *)plVar27[0x10]; plVar20 != plVar27 + 0x10;
              plVar20 = (long *)*plVar20) {
            for (uVar25 = 0; (uint)uVar25 < *(uint *)(plVar20 + 0xb);
                uVar25 = (ulong)((uint)uVar25 + 1)) {
              uVar5 = *(uint *)(plVar20[0xc] + uVar25 * 4);
              lVar22 = uVar25 * 8;
              if (*(long *)(plVar20[0x10] + lVar22) == *(long *)((long)__ptr + (ulong)uVar5 * 8)) {
                free(*(void **)(plVar20[0xf] + lVar22));
                *(undefined8 *)(plVar20[0xf] + lVar22) = 0;
                lVar28 = plVar20[0x10];
                if (uVar5 < uVar17) {
                  *(undefined8 *)(lVar28 + lVar22) = 0;
                }
                else {
                  if (plVar19[0xf] == 0) {
                    pvVar14 = calloc((ulong)*(uint *)((long)plVar19 + 0x6c),4);
                    plVar19[0xf] = (long)pvVar14;
                  }
                  lVar15 = plVar19[0xf];
                  *(long *)(lVar28 + lVar22) = lVar15;
                  if (lVar15 == 0) goto LAB_00186940;
                }
              }
            }
          }
          plVar27 = (long *)*plVar27;
        } while( true );
      }
      for (plVar24 = (long *)plVar20[0x10]; plVar24 != plVar20 + 0x10; plVar24 = (long *)*plVar24) {
        uVar25 = 0x10;
        uVar3 = *(uint *)(plVar24 + 5);
        for (lVar22 = 0; (uint)lVar22 < uVar3; lVar22 = lVar22 + 1) {
          uVar4 = *(uint *)(plVar24[6] + lVar22 * 4);
          if (*(int *)(plVar24[8] + lVar22 * 4) == -1) {
            __assertion = "instance->input.ports.array[idx] != NO_ASSIGN";
            __function = "snd_pcm_ladspa_allocate_memory";
            uVar17 = 0x2cc;
            goto LAB_00186640;
          }
          if ((uint)uVar25 <= uVar4) {
            uVar25 = (ulong)(uVar4 + 1);
          }
        }
        uVar4 = *(uint *)(plVar24 + 0xb);
        for (lVar22 = 0; uVar29 = (uint)uVar25, (uint)lVar22 < uVar4; lVar22 = lVar22 + 1) {
          uVar16 = *(uint *)(plVar24[0xc] + lVar22 * 4);
          if (*(int *)(plVar24[0xe] + lVar22 * 4) == -1) {
            __assertion = "instance->output.ports.array[idx] != NO_ASSIGN";
            __function = "snd_pcm_ladspa_allocate_memory";
            uVar17 = 0x2d2;
            goto LAB_00186640;
          }
          if (uVar29 <= uVar16) {
            uVar25 = (ulong)(uVar16 + 1);
          }
        }
        pvVar14 = __ptr;
        if (uVar29 != 0x10) {
          pvVar14 = realloc(__ptr,uVar25 << 3);
          if (pvVar14 == (void *)0x0) goto LAB_00186940;
          puVar9 = (undefined8 *)((long)pvVar14 + 0x80);
          for (uVar16 = 0x10; uVar16 < uVar29; uVar16 = uVar16 + 1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
        }
        if (plVar24[10] != 0) {
          __assertion = "instance->input.data == NULL";
          __function = "snd_pcm_ladspa_allocate_memory";
          uVar17 = 0x2e0;
LAB_00186640:
                    /* WARNING: Subroutine does not return */
          __assert_fail(__assertion,"pcm_ladspa.c",uVar17,__function);
        }
        if (plVar24[9] != 0) {
          __assertion = "instance->input.m_data == NULL";
          __function = "snd_pcm_ladspa_allocate_memory";
          uVar17 = 0x2e1;
          goto LAB_00186640;
        }
        if (plVar24[0x10] != 0) {
          __assertion = "instance->output.data == NULL";
          __function = "snd_pcm_ladspa_allocate_memory";
          uVar17 = 0x2e2;
          goto LAB_00186640;
        }
        if (plVar24[0xf] != 0) {
          __assertion = "instance->output.m_data == NULL";
          __function = "snd_pcm_ladspa_allocate_memory";
          uVar17 = 0x2e3;
          goto LAB_00186640;
        }
        pvVar10 = calloc((ulong)uVar3,8);
        plVar24[10] = (long)pvVar10;
        pvVar11 = calloc((ulong)uVar3,8);
        plVar24[9] = (long)pvVar11;
        pvVar12 = calloc((ulong)uVar4,8);
        plVar24[0x10] = (long)pvVar12;
        pvVar13 = calloc((ulong)uVar4,8);
        plVar24[0xf] = (long)pvVar13;
        __ptr = pvVar14;
        if ((((pvVar10 == (void *)0x0) || (pvVar11 == (void *)0x0)) || (pvVar12 == (void *)0x0)) ||
           (pvVar13 == (void *)0x0)) goto LAB_00186940;
        for (lVar22 = 0; (uint)lVar22 < uVar3; lVar22 = lVar22 + 1) {
          uVar29 = *(uint *)(plVar24[6] + lVar22 * 4);
          lVar28 = *(long *)((long)pvVar14 + (ulong)uVar29 * 8);
          if ((lVar28 == 0) && (uVar29 < uVar5)) {
            *(undefined8 *)((long)pvVar10 + lVar22 * 8) = 0;
          }
          else {
            *(long *)((long)pvVar10 + lVar22 * 8) = lVar28;
            if (lVar28 == 0) {
              if (plVar19[0xe] == 0) {
                pvVar11 = calloc((ulong)*(uint *)((long)plVar19 + 0x6c),4);
                plVar19[0xe] = (long)pvVar11;
              }
              lVar28 = plVar19[0xe];
              *(long *)((long)pvVar10 + lVar22 * 8) = lVar28;
              if (lVar28 == 0) goto LAB_00186940;
            }
          }
        }
        for (lVar22 = 0; (uint)lVar22 < uVar4; lVar22 = lVar22 + 1) {
          uVar3 = *(uint *)(plVar24[0xc] + lVar22 * 4);
          pvVar10 = malloc((ulong)*(uint *)((long)plVar19 + 0x6c) << 2);
          *(void **)((long)pvVar12 + lVar22 * 8) = pvVar10;
          if (pvVar10 == (void *)0x0) goto LAB_00186940;
          *(void **)((long)pvVar13 + lVar22 * 8) = pvVar10;
          *(void **)((long)pvVar14 + (ulong)uVar3 * 8) = pvVar10;
        }
      }
      plVar20 = (long *)*plVar20;
    } while( true );
  }
LAB_00186948:
  FUN_00185d70(*(undefined4 *)(param_1 + 0x14),plVar19);
  return -0xc;
LAB_00186940:
  free(__ptr);
  goto LAB_00186948;
}

