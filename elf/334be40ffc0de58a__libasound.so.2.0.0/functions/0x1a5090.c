// 功能：功能未能确认；可见对 snd_config_get_id、snd_config_get_type 的调用。
// rea decompile_all
// name: FUN_001a5090
// address: 0x1a5090
// body: available
// range: 0x1a5090-0x1a57bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a5090(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  long *plVar13;
  undefined8 *puVar14;
  char *pcVar15;
  int *piVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char *pcVar20;
  char *local_130;
  long local_128;
  char *local_120;
  undefined8 local_118;
  char *local_110;
  char *local_108;
  char *local_100 [31];
  undefined1 local_1;
  
  local_128 = 0;
  local_120 = (char *)0x0;
  iVar7 = snd_config_get_id(param_2,&local_130);
  if (iVar7 < 0) {
    pcVar20 = "unable to get name for use case section";
    uVar19 = 0x492;
  }
  else {
    iVar7 = snd_config_get_type(param_2);
    if (iVar7 == 0x400) {
      lVar8 = snd_config_iterator_first(param_2);
      lVar9 = snd_config_iterator_next();
      while (lVar10 = snd_config_iterator_end(param_2), pcVar20 = local_120, lVar11 = local_128,
            lVar8 != lVar10) {
        uVar19 = snd_config_iterator_entry(lVar8);
        iVar7 = snd_config_get_id(uVar19,local_100);
        pcVar20 = local_100[0];
        if (-1 < iVar7) {
          iVar7 = strcmp(local_100[0],"File");
          if (iVar7 == 0) {
            iVar7 = snd_config_get_string(uVar19,&local_128);
            if (iVar7 < 0) {
              pcVar20 = "failed to get File";
              uVar19 = 0x4a5;
LAB_001a5218:
              (*(code *)snd_lib_error)("parser.c",uVar19,"parse_master_section",0,pcVar20);
              return iVar7;
            }
          }
          else {
            iVar7 = strncmp(pcVar20,"Comment",7);
            if (iVar7 == 0) {
              iVar7 = snd_config_get_string(uVar19,&local_120);
              if (iVar7 < 0) {
                pcVar20 = "error: failed to get Comment";
                uVar19 = 0x4af;
                goto LAB_001a5218;
              }
            }
            else {
              (*(code *)snd_lib_error)
                        ("parser.c",0x4b5,"parse_master_section",0,
                         "unknown field %s in master section");
            }
          }
        }
        lVar11 = snd_config_iterator_next(lVar9);
        lVar8 = lVar9;
        lVar9 = lVar11;
      }
      if (local_128 != 0) {
        pcVar12 = getenv("ALSA_CONFIG_UCM");
        plVar13 = calloc(1,0x98);
        if (plVar13 == (long *)0x0) {
          return -0xc;
        }
        plVar1 = plVar13 + 5;
        plVar13[5] = (long)plVar1;
        plVar13[6] = (long)plVar1;
        plVar2 = plVar13 + 7;
        plVar13[7] = (long)plVar2;
        plVar13[8] = (long)plVar2;
        plVar3 = plVar13 + 9;
        plVar4 = plVar13 + 0xb;
        plVar13[0xb] = (long)plVar4;
        plVar13[0xc] = (long)plVar4;
        plVar5 = plVar13 + 0x11;
        plVar13[0xd] = (long)(plVar13 + 0xd);
        plVar13[0xe] = (long)(plVar13 + 0xd);
        plVar13[0xf] = (long)(plVar13 + 0xf);
        plVar13[0x10] = (long)(plVar13 + 0xf);
        puVar14 = (undefined8 *)param_1[0x17];
        plVar13[9] = (long)plVar3;
        plVar13[10] = (long)plVar3;
        plVar13[0x11] = (long)plVar5;
        plVar13[0x12] = (long)plVar5;
        *puVar14 = plVar13;
        plVar13[1] = (long)puVar14;
        param_1[0x17] = plVar13;
        *plVar13 = (long)(param_1 + 0x16);
        if (local_130 == (char *)0x0) {
          return -0x16;
        }
        pcVar15 = strdup(local_130);
        plVar13[3] = (long)pcVar15;
        if (pcVar15 == (char *)0x0) {
          return -0xc;
        }
        if (pcVar20 != (char *)0x0) {
          pcVar20 = strdup(pcVar20);
          plVar13[4] = (long)pcVar20;
          if (pcVar20 == (char *)0x0) {
            return -0xc;
          }
        }
        pcVar20 = (char *)(param_1 + 1);
        iVar7 = strncmp((char *)(param_1 + 0xb),pcVar20,0x50);
        if (iVar7 != 0) {
          pcVar20 = (char *)*param_1;
        }
        if (pcVar12 == (char *)0x0) {
          pcVar12 = (char *)snd_config_topdir();
          pcVar15 = "%s/ucm/%s/%s";
        }
        else {
          pcVar15 = "%s/%s/%s";
        }
        snprintf((char *)local_100,0x100,pcVar15,pcVar12,pcVar20,lVar11);
        local_1 = 0;
        iVar7 = uc_mgr_config_load(local_100,&local_118);
        puVar6 = snd_lib_error;
        if (iVar7 < 0) {
          piVar16 = __errno_location();
          (*(code *)puVar6)("parser.c",0x44d,"parse_verb_file",0,
                            "error: failed to open verb file %s : %d",local_100,-*piVar16);
          return iVar7;
        }
        lVar8 = snd_config_iterator_first(local_118);
        lVar9 = snd_config_iterator_next();
        do {
          lVar10 = snd_config_iterator_end(local_118);
          if (lVar8 == lVar10) {
            if (plVar4 == (long *)plVar13[0xb]) {
              (*(code *)snd_lib_error)
                        ("parser.c",0x47f,"parse_verb_file",0,"error: no use case device defined",
                         lVar11);
              return -0x16;
            }
            return 0;
          }
          uVar19 = snd_config_iterator_entry(lVar8);
          iVar7 = snd_config_get_id(uVar19,&local_110);
          pcVar20 = local_110;
          if (-1 < iVar7) {
            iVar7 = strcmp(local_110,"SectionVerb");
            if (iVar7 == 0) {
              lVar8 = snd_config_iterator_first(uVar19);
              lVar10 = snd_config_iterator_next();
              while (lVar17 = snd_config_iterator_end(uVar19), lVar8 != lVar17) {
                uVar18 = snd_config_iterator_entry(lVar8);
                iVar7 = snd_config_get_id(uVar18,&local_108);
                pcVar20 = local_108;
                if (-1 < iVar7) {
                  iVar7 = strcmp(local_108,"EnableSequence");
                  if (iVar7 == 0) {
                    iVar7 = FUN_001a42a4(param_1,plVar1,uVar18);
                    if (iVar7 < 0) {
                      pcVar20 = "error: failed to parse verb enable sequence";
                      uVar19 = 0x3e6;
LAB_001a55c0:
                      (*(code *)snd_lib_error)("parser.c",uVar19,"parse_verb",0,pcVar20);
LAB_001a55cc:
                      pcVar20 = "error: %s failed to parse verb";
                      uVar19 = 0x45d;
                      goto LAB_001a55f8;
                    }
                  }
                  else {
                    iVar7 = strcmp(pcVar20,"DisableSequence");
                    if (iVar7 == 0) {
                      iVar7 = FUN_001a42a4(param_1,plVar2,uVar18);
                      if (iVar7 < 0) {
                        pcVar20 = "error: failed to parse verb disable sequence";
                        uVar19 = 0x3f0;
                        goto LAB_001a55c0;
                      }
                    }
                    else {
                      iVar7 = strcmp(pcVar20,"TransitionSequence");
                      if (iVar7 == 0) {
                        iVar7 = FUN_001a47ac(param_1,plVar3,uVar18);
                        if (iVar7 < 0) {
                          pcVar20 = "error: failed to parse transition sequence";
                          uVar19 = 0x3fa;
                          goto LAB_001a55c0;
                        }
                      }
                      else {
                        iVar7 = strcmp(pcVar20,"Value");
                        if ((iVar7 == 0) && (iVar7 = FUN_001a3e28(plVar5,uVar18), iVar7 < 0))
                        goto LAB_001a55cc;
                      }
                    }
                  }
                }
                lVar17 = snd_config_iterator_next(lVar10);
                lVar8 = lVar10;
                lVar10 = lVar17;
              }
            }
            else {
              iVar7 = strcmp(pcVar20,"SectionDevice");
              if (iVar7 == 0) {
                iVar7 = FUN_001a3920(param_1,uVar19,&DAT_001a3b88,plVar13,0);
                if (iVar7 < 0) {
                  pcVar20 = "error: %s failed to parse device";
                  uVar19 = 0x469;
LAB_001a55f8:
                  (*(code *)snd_lib_error)("parser.c",uVar19,"parse_verb_file",0,pcVar20,lVar11);
                  return iVar7;
                }
              }
              else {
                iVar7 = strcmp(pcVar20,"SectionModifier");
                if ((iVar7 == 0) &&
                   (iVar7 = FUN_001a3920(param_1,uVar19,&DAT_001a3b78,plVar13,0), iVar7 < 0)) {
                  pcVar20 = "error: %s failed to parse modifier";
                  uVar19 = 0x475;
                  goto LAB_001a55f8;
                }
              }
            }
          }
          lVar10 = snd_config_iterator_next(lVar9);
          lVar8 = lVar9;
          lVar9 = lVar10;
        } while( true );
      }
      pcVar20 = "error: use case missing file";
      uVar19 = 0x4bc;
    }
    else {
      pcVar20 = "compound type expected for use case section";
      uVar19 = 0x497;
    }
  }
  (*(code *)snd_lib_error)("parser.c",uVar19,"parse_master_section",0,pcVar20);
  return -0x16;
}

