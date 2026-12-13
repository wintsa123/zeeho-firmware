// 功能：功能未能确认；可见对 _dl_next_ld_env_entry、memcmp 的调用。
// rea decompile_all
// name: dl_main
// address: 0x101c00
// body: available
// range: 0x101c00-0x101e83 inclusive
// range: 0x101e88-0x102ab3 inclusive
// range: 0x102ab8-0x102b93 inclusive
// range: 0x102b98-0x103c53 inclusive
// range: 0x103c58-0x1045d3 inclusive
// range: 0x1045d8-0x104673 inclusive
// range: 0x104678-0x1047f3 inclusive
// range: 0x1047f8-0x1048cf inclusive
// range: 0x1048d4-0x1049f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101e80 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x102ab0 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x102b90 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x102c60 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1030b4 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1030f4 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1033e8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1036fc to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1038e4 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103a28 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103c50 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent v
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010472c) */
/* WARNING: Removing unreachable block (ram,0x0010474c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void dl_main(uint *param_1,uint param_2,ulong *param_3,ulong *param_4)

{
  uint *puVar1;
  ulong uVar2;
  ushort uVar3;
  bool bVar4;
  Elf64_Phdr *pEVar5;
  undefined1 *puVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  __pid_t _Var11;
  int iVar12;
  undefined4 uVar13;
  long *plVar14;
  uint *puVar15;
  long *plVar16;
  int *piVar17;
  undefined8 *puVar18;
  size_t sVar19;
  void *pvVar20;
  Elf64_Phdr *pEVar21;
  long *plVar22;
  ulong uVar23;
  ulong *puVar24;
  long lVar25;
  undefined1 *puVar26;
  ulong uVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  char *pcVar31;
  long lVar32;
  char *pcVar33;
  long lVar34;
  long lVar35;
  undefined8 *puVar36;
  char *pcVar37;
  undefined8 uVar38;
  ulong uVar39;
  byte bVar40;
  uint *puVar41;
  char *pcVar42;
  uint uVar43;
  undefined1 auStack_2d0 [128];
  long **local_1a0;
  undefined8 *local_190;
  long local_188;
  undefined2 local_170;
  char local_151;
  undefined1 auStack_150 [8];
  void *local_148;
  char *local_140;
  uint *local_138;
  undefined8 *local_130;
  long *local_128 [2];
  code *local_118;
  long *local_110;
  undefined8 *local_108;
  uint local_100 [64];
  
  DAT_0012cfb8 = rtld_lock_default_lock_recursive;
  DAT_0012cfc0 = rtld_lock_default_unlock_recursive;
  DAT_0012cfc8 = _dl_make_stack_executable;
  DAT_0012d018 = _dl_nothread_init_static_tls;
  local_128[0] = environ;
  if (__libc_enable_secure == 0) {
    DAT_0012bd58 = "/var/tmp";
  }
  else {
    DAT_0012bd58 = "/var/profile";
  }
  pcVar42 = (char *)0x0;
  iVar12 = 0;
LAB_00101cdc:
  plVar14 = (long *)_dl_next_ld_env_entry(local_128);
  if (plVar14 != (long *)0x0) {
    uVar27 = 0;
    if ((char)*plVar14 != '=' && (char)*plVar14 != '\0') {
      do {
        uVar27 = uVar27 + 1;
        cVar8 = *(char *)((long)plVar14 + uVar27);
      } while (cVar8 != '=' && cVar8 != '\0');
      if (cVar8 == '=') {
        if (uVar27 == 10) {
          if ((__libc_enable_secure == 0) && (iVar9 = memcmp(plVar14,"HWCAP_MASK",10), iVar9 == 0))
          {
            DAT_0012bd28 = __strtoul_internal((long)plVar14 + 0xb,0,0,0);
          }
        }
        else if (uVar27 < 0xb) {
          if (uVar27 == 7) {
            if ((((int)*plVar14 == 0x42524556) && (*(short *)((long)plVar14 + 4) == 0x534f)) &&
               (*(char *)((long)plVar14 + 6) == 'E')) {
              version_info = (uint)((char)plVar14[1] != '\0');
            }
            else {
              iVar9 = memcmp(plVar14,"PRELOAD",7);
              if (iVar9 == 0) {
                preloadlist = plVar14 + 1;
              }
              else {
                iVar9 = memcmp(plVar14,"PROFILE",7);
                if ((iVar9 == 0) && ((char)plVar14[1] != '\0')) {
                  DAT_0012bd50 = plVar14 + 1;
                }
              }
            }
          }
          else if (uVar27 < 8) {
            if (uVar27 == 4) {
              if ((int)*plVar14 == 0x4e524157) {
                DAT_0012bd04 = (uint)(*(char *)((long)plVar14 + 5) != '\0');
              }
            }
            else if (uVar27 == 5) {
              if (((int)*plVar14 == 0x55424544) && (*(char *)((long)plVar14 + 4) == 'G')) {
                process_dl_debug((long)plVar14 + 6);
              }
              else {
                iVar9 = memcmp(plVar14,"AUDIT",5);
                if (iVar9 == 0) {
                  audit_list_string = (long *)((long)plVar14 + 6);
                }
              }
            }
          }
          else if (uVar27 == 8) {
            if (*plVar14 == 0x574f4e5f444e4942) {
              DAT_0012bd0c = (uint)(*(char *)((long)plVar14 + 9) == '\0');
            }
            else if (*plVar14 == 0x544f4e5f444e4942) {
              DAT_0012bd10 = (uint)(*(char *)((long)plVar14 + 9) != '\0');
            }
          }
          else if (((uVar27 == 9) && (__libc_enable_secure == 0)) &&
                  (iVar9 = memcmp(plVar14,"SHOW_AUXV",9), iVar9 == 0)) {
            _dl_show_auxv();
          }
        }
        else if (uVar27 == 0xd) {
          if (((*plVar14 == 0x4b5f454d55535341) && ((int)plVar14[1] == 0x454e5245)) &&
             (*(char *)((long)plVar14 + 0xc) == 'L')) {
            plVar14 = (long *)((long)plVar14 + 0xe);
            lVar34 = 2;
            uVar27 = 0;
            while( true ) {
              uVar23 = __strtoul_internal(plVar14,&local_110,0,0);
              if ((0xfe < uVar23) || (local_110 == plVar14)) goto LAB_00101cdc;
              cVar8 = (char)*local_110;
              if (lVar34 == 0) break;
              if (cVar8 != '.' && cVar8 != '\0') goto LAB_00101cdc;
              uVar27 = uVar27 | uVar23 << ((ulong)(uint)((int)lVar34 << 3) & 0x3f);
              if (cVar8 == '\0') goto LAB_001049c4;
              plVar14 = (long *)((long)local_110 + 1);
              lVar34 = lVar34 + -1;
            }
            uVar27 = uVar27 | uVar23;
LAB_001049c4:
            if (uVar27 != 0) {
              DAT_0012bccc = (uint)uVar27;
            }
          }
          else if ((__libc_enable_secure == 0) &&
                  (iVar9 = memcmp(plVar14,"USE_LOAD_BIAS",0xd), iVar9 == 0)) {
            DAT_0012bd48 = -(ulong)(*(char *)((long)plVar14 + 0xe) == '1');
          }
        }
        else {
          if (0xd < uVar27) {
            if (uVar27 == 0x10) {
              if ((*plVar14 == 0x52505f4543415254) && (plVar14[1] == 0x474e494b4e494c45)) {
                iVar12 = 3;
                DAT_0012bd60 = (long)plVar14 + 0x11;
                _rtld_global_ro = _rtld_global_ro | 0x800;
                DAT_0012bd04 = 1;
              }
            }
            else if (uVar27 == 0x14) {
              if (((*plVar14 == 0x4f4c5f4543415254) && (plVar14[1] == 0x4a424f5f44454441)) &&
                 ((int)plVar14[2] == 0x53544345)) {
                iVar12 = 3;
              }
            }
            else if (((uVar27 == 0xe) && (__libc_enable_secure == 0)) &&
                    ((iVar9 = memcmp(plVar14,"PROFILE_OUTPUT",0xe), iVar9 == 0 &&
                     (*(char *)((long)plVar14 + 0xf) != '\0')))) {
              DAT_0012bd58 = (char *)((long)plVar14 + 0xf);
            }
            goto LAB_00101cdc;
          }
          if (uVar27 == 0xb) {
            if ((__libc_enable_secure == 0) &&
               (iVar9 = memcmp(plVar14,"ORIGIN_PATH",0xb), iVar9 == 0)) {
              DAT_0012bd40 = (int *)((long)plVar14 + 0xc);
            }
          }
          else if (uVar27 == 0xc) {
            if (__libc_enable_secure == 0) {
              iVar9 = memcmp(plVar14,"LIBRARY_PATH",0xc);
              if (iVar9 == 0) {
                library_path = (long)plVar14 + 0xd;
                goto LAB_00101cdc;
              }
              iVar9 = memcmp(plVar14,"DEBUG_OUTPUT",0xc);
              if (iVar9 != 0) {
                iVar9 = memcmp(plVar14,"DYNAMIC_WEAK",0xc);
                if (iVar9 == 0) {
                  DAT_0012bd14 = 1;
                }
                goto LAB_00101cdc;
              }
            }
            else if ((*plVar14 != 0x554f5f4755424544) || ((int)plVar14[1] != 0x54555054))
            goto LAB_00101cdc;
            pcVar42 = (char *)((long)plVar14 + 0xd);
          }
        }
      }
    }
    goto LAB_00101cdc;
  }
  if (__libc_enable_secure == 0) {
    if (any_debug != 0 && pcVar42 != (char *)0x0) {
      sVar19 = strlen(pcVar42);
      lVar34 = -(sVar19 + 0x1b & 0xfffffffffffffff0);
      auStack_2d0[sVar19 + 0xb + lVar34 + 0x80] = 0;
      _Var11 = getpid();
      uVar27 = (long)_Var11;
      puVar6 = auStack_2d0 + sVar19 + 0xb + lVar34 + 0x80;
      while( true ) {
        puVar6[-1] = "0123456789abcdef<program name unknown>"[uVar27 % 10];
        if (uVar27 / 10 == 0) break;
        uVar27 = uVar27 / 10;
        puVar6 = puVar6 + -1;
      }
      puVar6[-2] = 0x2e;
      pcVar42 = memcpy(puVar6 + (-2 - sVar19),pcVar42,sVar19);
      DAT_0012bd08 = open(pcVar42,0x8441,0x1b6);
      if (DAT_0012bd08 == -1) {
        DAT_0012bd08 = 1;
      }
    }
  }
  else {
    pcVar42 = "GCONV_PATH";
    do {
      unsetenv(pcVar42);
      sVar19 = strlen(pcVar42);
      pcVar31 = pcVar42 + sVar19 + 1;
      pcVar42 = pcVar42 + sVar19 + 1;
    } while (*pcVar31 != '\0');
    iVar9 = access("/etc/suid-debug",0);
    if (iVar9 != 0) {
      unsetenv("MALLOC_CHECK_");
      _rtld_global_ro = 0;
    }
    if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
      _exit(5);
    }
  }
  if ((code *)*param_3 == _start) {
    DAT_0012ca58 = (char *)*_dl_argv;
    uVar10 = _dl_argc;
    puVar24 = _dl_argv;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                _dl_argc = uVar10;
                _dl_argv = puVar24;
                if ((int)uVar10 < 2) {
                  _dl_dprintf(2,
                              "Usage: ld.so [OPTION]... EXECUTABLE-FILE [ARGS-FOR-PROGRAM...]\nYou have invoked `ld.so\', the helper program for shared library executables.\nThis program usually lives in the file `/lib/ld.so\', and special directives\nin executable files using ELF shared libraries tell the system\'s program\nloader to load the helper program from this file.  This helper program loads\nthe shared libraries needed by the program executable, prepares the program\nto run, and runs it.  You may invoke this helper program directly from the\ncommand line to load and run an ELF executable file; this is like executing\nthat file itself, but always uses this helper program from the file you\nspecified, instead of the helper program file specified in the executable\nfile you run.  This is mostly of use for maintainers to test new versions\nof this helper program; chances are you did not intend to run this program.\n\n  --list                list all dependencies and how they are resolved\n  --verify              verify that given object really is a dynamically linked\n\t\t\tobject we can handle\n  --inhibit-cache       Do not use /etc/ld.so.cache\n  --library-path PATH   use given PATH instead of content of the environment\n\t\t\tvariable LD_LIBRARY_PATH\n  --inhibit-rpath LIST  ignore RUNPATH and RPATH information in object names\n\t\t\tin LIST\n  --audit LIST          use objects named in LIST as auditors\n"
                             );
                    /* WARNING: Subroutine does not return */
                  _exit(0x7f);
                }
                plVar14 = (long *)puVar24[1];
                iVar9 = strcmp((char *)plVar14,"--list");
                if (iVar9 != 0) break;
                _dl_skip_args = _dl_skip_args + 1;
                DAT_0012bd0c = 0xffffffff;
                iVar12 = 1;
                uVar10 = uVar10 - 1;
                puVar24 = puVar24 + 1;
              }
              iVar9 = strcmp((char *)plVar14,"--verify");
              if (iVar9 != 0) break;
              uVar10 = uVar10 - 1;
              puVar24 = puVar24 + 1;
              _dl_skip_args = _dl_skip_args + 1;
              iVar12 = 2;
            }
            iVar9 = strcmp((char *)plVar14,"--inhibit-cache");
            if (iVar9 != 0) break;
            uVar10 = uVar10 - 1;
            puVar24 = puVar24 + 1;
            _dl_skip_args = _dl_skip_args + 1;
            DAT_0012bce8 = 1;
          }
          iVar9 = strcmp((char *)plVar14,"--library-path");
          if (iVar9 != 0 || uVar10 == 2) break;
          uVar10 = uVar10 - 2;
          _dl_skip_args = _dl_skip_args + 2;
          puVar24 = puVar24 + 2;
          library_path = *puVar24;
        }
        iVar9 = strcmp((char *)plVar14,"--inhibit-rpath");
        if (iVar9 != 0 || uVar10 == 2) break;
        uVar10 = uVar10 - 2;
        _dl_skip_args = _dl_skip_args + 2;
        puVar24 = puVar24 + 2;
        DAT_0012bd38 = *puVar24;
      }
      iVar9 = strcmp((char *)plVar14,"--audit");
      if ((iVar9 != 0) || (uVar10 == 2)) break;
      local_140 = (char *)puVar24[2];
      while (pcVar42 = strsep(&local_140,":"), pcVar42 != (char *)0x0) {
        cVar8 = dso_name_valid_for_suid();
        if (cVar8 != '\0') {
          puVar18 = malloc(0x10);
          *puVar18 = pcVar42;
          if (audit_list == (undefined8 *)0x0) {
            puVar18[1] = puVar18;
            audit_list = puVar18;
          }
          else {
            puVar18[1] = audit_list[1];
            audit_list[1] = puVar18;
            audit_list = puVar18;
          }
        }
      }
      _dl_skip_args = _dl_skip_args + 2;
      uVar10 = _dl_argc - 2;
      puVar24 = _dl_argv + 2;
    }
    _dl_argc = uVar10 - 1;
    _dl_skip_args = _dl_skip_args + 1;
    _dl_argv = puVar24 + 1;
    puVar41 = param_1 + (ulong)param_2 * 0xe;
    if (param_1 < puVar41) {
      uVar10 = *param_1;
      while (uVar10 != 0x6474e551) {
        param_1 = param_1 + 0xe;
        if (puVar41 <= param_1) goto LAB_001020d8;
        uVar10 = *param_1;
      }
      DAT_0012cfd0 = param_1[1];
    }
LAB_001020d8:
    if (iVar12 == 2) {
      local_100[0] = 0x20000000;
      local_128[0] = (long *)0x0;
      local_108 = (undefined8 *)0x0;
      local_110 = plVar14;
      _dl_catch_error(&local_138,local_128,&local_148,map_doit,&local_110);
      if (local_128[0] != (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
      plVar14 = _rtld_global;
    }
    else {
      _dl_map_object(0,plVar14,0,0,0x20000000,0);
      plVar14 = _rtld_global;
      if ((iVar12 == 0) && (DAT_0012cb00 != 0)) {
        if (_rtld_global[0x16] != 0) {
          iVar9 = strcmp((char *)(*(long *)(DAT_0012cab8 + 8) + *(long *)(DAT_0012cb00 + 8)),
                         (char *)(*(long *)(_rtld_global[0xd] + 8) +
                                 *(long *)(_rtld_global[0x16] + 8)));
          if (iVar9 == 0) {
            _dl_dprintf(2,"loader cannot load itself\n");
                    /* WARNING: Subroutine does not return */
            _exit(0x7f);
          }
        }
      }
    }
    plVar14[1] = (long)&DAT_00117d48;
    param_1 = (uint *)plVar14[0x54];
    uVar3 = *(ushort *)(plVar14 + 0x56);
    *param_3 = plVar14[0x55];
    puVar24 = _dl_argv;
    param_2 = (uint)uVar3;
    uVar27 = *param_4;
    while (uVar27 != 0) {
      if (uVar27 == 5) {
        param_4[1] = (ulong)uVar3;
      }
      else if (uVar27 < 6) {
        if (uVar27 == 3) {
          param_4[1] = (ulong)param_1;
        }
      }
      else if (uVar27 == 9) {
        param_4[1] = *param_3;
      }
      else if (uVar27 == 0x1f) {
        param_4[1] = *puVar24;
      }
      param_4 = param_4 + 2;
      uVar27 = *param_4;
    }
    bVar7 = true;
  }
  else {
    plVar16 = (long *)_dl_new_object(&DAT_00117d48,&DAT_00117d48,0,0,0x20000000,0);
    if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("main_map != NULL","rtld.c",0x451,"dl_main");
    }
    bVar7 = false;
    plVar16[0x55] = *param_3;
    local_170 = (undefined2)param_2;
    plVar16[0x54] = (long)param_1;
    *(undefined2 *)(plVar16 + 0x56) = local_170;
    _dl_add_to_namespace_list(plVar16,0);
    plVar14 = _rtld_global;
    if (plVar16 != _rtld_global) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("main_map == GL(dl_ns)[LM_ID_BASE]._ns_loaded","rtld.c",0x459,"dl_main");
    }
  }
  plVar14[0x68] = -1;
  plVar14[0x69] = 0;
  *(int *)(plVar14 + 0x62) = (int)plVar14[0x62] + 1;
  puVar41 = param_1 + (ulong)param_2 * 0xe;
  plVar14[0x6a] = 0;
  if (param_1 < puVar41) {
    uVar10 = 0;
    uVar23 = 0;
    uVar27 = 0;
    uVar39 = -DAT_0012bce0;
    puVar15 = param_1;
    do {
      while (uVar43 = *puVar15, uVar43 == 6) {
        *plVar14 = (long)param_1 - *(long *)(puVar15 + 4);
LAB_00102248:
        puVar15 = puVar15 + 0xe;
        if (puVar41 <= puVar15) goto LAB_001022c8;
      }
      if (uVar43 < 7) {
        if (uVar43 == 2) {
          plVar14[2] = *(long *)(puVar15 + 4) + *plVar14;
        }
        else if (uVar43 == 3) {
          DAT_0012ca88 = &_dl_rtld_libname;
          _dl_rtld_libname = (char *)(*(long *)(puVar15 + 4) + *plVar14);
          if (DAT_0012ca60 == 0) {
            pcVar31 = (char *)0x0;
            pcVar42 = _dl_rtld_libname;
            while (cVar8 = *pcVar42, cVar8 != '\0') {
              pcVar42 = pcVar42 + 1;
              if (cVar8 == '/') {
                pcVar31 = pcVar42;
              }
            }
            if (pcVar31 != (char *)0x0) {
              uVar10 = 1;
              DAT_0012d050 = &_dl_rtld_libname2;
              _dl_rtld_libname2 = pcVar31;
              goto LAB_00102248;
            }
          }
          uVar10 = 1;
        }
        else if (uVar43 == 1) {
          uVar28 = *(ulong *)(puVar15 + 4);
          uVar2 = (uVar28 & uVar39) + *plVar14;
          if (uVar2 < (ulong)plVar14[0x68]) {
            plVar14[0x68] = uVar2;
          }
          uVar2 = uVar28 + *(long *)(puVar15 + 10) + *plVar14;
          if (uVar23 < uVar2) {
            plVar14[0x69] = uVar2;
            uVar23 = uVar2;
          }
          if ((puVar15[1] & 1) != 0) {
            if (uVar27 < uVar2) {
              plVar14[0x6a] = uVar2;
              uVar27 = uVar2;
            }
          }
        }
        goto LAB_00102248;
      }
      if (uVar43 == 0x6474e551) {
        DAT_0012cfd0 = puVar15[1];
        goto LAB_00102248;
      }
      if (uVar43 == 0x6474e552) {
        plVar14[0x8a] = *(long *)(puVar15 + 4);
        plVar14[0x8b] = *(long *)(puVar15 + 10);
        goto LAB_00102248;
      }
      if (uVar43 != 7) goto LAB_00102248;
      if (*(long *)(puVar15 + 10) == 0) goto LAB_00102248;
      plVar14[0x84] = *(long *)(puVar15 + 10);
      puVar1 = puVar15 + 0xe;
      lVar34 = *(long *)(puVar15 + 0xc);
      plVar14[0x85] = lVar34;
      uVar28 = *(ulong *)(puVar15 + 4);
      uVar2 = 0;
      if (lVar34 != 0) {
        uVar2 = lVar34 - 1U & uVar28;
      }
      plVar14[0x86] = uVar2;
      lVar34 = *(long *)(puVar15 + 8);
      plVar14[0x82] = uVar28;
      plVar14[0x83] = lVar34;
      plVar14[0x88] = 1;
      DAT_0012cfd8 = 1;
      puVar15 = puVar1;
    } while (puVar1 < puVar41);
LAB_001022c8:
    lVar34 = plVar14[0x82];
    if (lVar34 != 0) goto LAB_001022d0;
LAB_001022dc:
    if (uVar23 == 0) goto LAB_001022e0;
  }
  else {
    lVar34 = plVar14[0x82];
    uVar10 = 0;
    if (lVar34 != 0) {
      uVar23 = 0;
      uVar27 = 0;
LAB_001022d0:
      plVar14[0x82] = lVar34 + *plVar14;
      goto LAB_001022dc;
    }
    uVar27 = 0;
LAB_001022e0:
    plVar14[0x69] = -1;
  }
  if (uVar27 == 0) {
    plVar14[0x6a] = -1;
  }
  if (DAT_0012ca88 == (undefined8 *)0x0) {
    if (DAT_0012ca58 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GL(dl_rtld_map).l_libname","rtld.c",0x4ed,"dl_main");
    }
    DAT_0012ca88 = &_dl_rtld_libname;
    _dl_rtld_libname = DAT_0012ca58;
  }
  puVar18 = DAT_0012ca88;
  if (DAT_0012cb00 != 0) {
    pcVar42 = (char *)(*(long *)(DAT_0012cab8 + 8) + *(long *)(DAT_0012cb00 + 8));
    iVar9 = strcmp((char *)*DAT_0012ca88,pcVar42);
    if (iVar9 != 0) {
      _DAT_0012d080 = 0;
      DAT_0012d088 = 1;
      newname_12090 = pcVar42;
      if (puVar18[1] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("GL(dl_rtld_map).l_libname->next == NULL","rtld.c",0x4fc,"dl_main");
      }
      puVar18[1] = &newname_12090;
    }
  }
  if ((DAT_0012cd64 >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GL(dl_rtld_map).l_relocated","rtld.c",0x501,"dl_main");
  }
  if (!bVar7) {
    puVar24 = (ulong *)plVar14[2];
    if (puVar24 != (ulong *)0x0) {
      uVar27 = *puVar24;
      while (uVar27 != 0) {
        if (uVar27 < 0x22) {
LAB_001023c0:
          plVar14[uVar27 + 8] = (long)puVar24;
        }
        else {
          if (0x6fffffff - uVar27 < 0x10) {
            uVar27 = 0x70000021 - uVar27;
            goto LAB_001023c0;
          }
          uVar43 = ((int)uVar27 << 1) >> 1;
          if (uVar43 < 0xfffffffd) {
            if (0x6ffffdff - uVar27 < 0xc) {
              plVar14[0x6ffffe3c - uVar27] = (long)puVar24;
            }
            else if (0x6ffffeff - uVar27 < 0xb) {
              plVar14[0x6fffff48 - uVar27] = (long)puVar24;
            }
          }
          else {
            plVar14[(ulong)(0x31 - uVar43) + 8] = (long)puVar24;
          }
        }
        puVar24 = puVar24 + 2;
        uVar27 = *puVar24;
      }
      lVar34 = *plVar14;
      if (lVar34 != 0) {
        lVar25 = plVar14[0xc];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
        lVar25 = plVar14[0xb];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
        lVar25 = plVar14[0xd];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
        lVar25 = plVar14[0xe];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
        lVar25 = plVar14[0xf];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
        lVar25 = plVar14[0x1f];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
        lVar25 = plVar14[0x39];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
        lVar25 = plVar14[0x53];
        if (lVar25 != 0) {
          *(long *)(lVar25 + 8) = *(long *)(lVar25 + 8) + lVar34;
        }
      }
      if ((plVar14[0x1c] != 0) && (*(long *)(plVar14[0x1c] + 8) != 7)) goto LAB_00104638;
      if ((plVar14[0xf] != 0) && (*(long *)(plVar14[0x11] + 8) != 0x18)) goto LAB_00104618;
      lVar34 = plVar14[0x26];
      if (lVar34 != 0) {
        uVar43 = (uint)*(undefined8 *)(lVar34 + 8);
        *(uint *)(plVar14 + 0x7b) = uVar43;
        if ((uVar43 >> 1 & 1) != 0) {
          plVar14[0x18] = lVar34;
        }
        if ((uVar43 >> 2 & 1) != 0) {
          plVar14[0x1e] = lVar34;
        }
        if ((uVar43 >> 3 & 1) != 0) {
          plVar14[0x20] = lVar34;
        }
      }
      uVar43 = _rtld_global_ro;
      if (plVar14[0x2e] != 0) {
        uVar27 = *(ulong *)(plVar14[0x2e] + 8);
        *(uint *)((long)plVar14 + 0x3d4) = (uint)uVar27;
        uVar23 = uVar27 & 0xffffffff;
        if (((uVar43 >> 6 & 1) != 0) && ((uVar27 & 0xfffff716) != 0)) {
          _dl_debug_printf("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n",
                           (uint)uVar27 & 0xfffff716);
          uVar23 = (ulong)*(uint *)((long)plVar14 + 0x3d4);
        }
        if ((uVar23 & 1) != 0) {
          plVar14[0x20] = plVar14[0x2e];
        }
      }
      if (plVar14[0x25] != 0) {
        plVar14[0x17] = 0;
      }
    }
    _dl_setup_hash(plVar14);
  }
  if (iVar12 == 2) {
    if (plVar14[2] == 0) {
                    /* WARNING: Subroutine does not return */
      _exit(1);
    }
                    /* WARNING: Subroutine does not return */
    _exit((uVar10 ^ 1) << 1);
  }
  if (DAT_0012bd78 == 0) {
LAB_00102b5c:
    local_1a0 = &DAT_0012ca68;
    uVar10 = _dl_discover_osversion();
  }
  else {
    plVar16 = (long *)_dl_new_object(&DAT_00117d48,&DAT_00117d48,1,0,0,0);
    lVar34 = DAT_0012bd78;
    if (plVar16 == (long *)0x0) goto LAB_00102b5c;
    uVar3 = *(ushort *)(DAT_0012bd78 + 0x38);
    lVar25 = *(long *)(DAT_0012bd78 + 0x20);
    *(ushort *)(plVar16 + 0x56) = uVar3;
    piVar17 = (int *)(lVar34 + lVar25);
    plVar16[0x54] = (long)piVar17;
    if (uVar3 != 0) {
      uVar27 = 0;
      do {
        while (iVar9 = *piVar17, iVar9 != 2) {
          if (iVar9 == 1) {
            lVar25 = *(long *)(piVar17 + 4);
            if (*plVar16 == 0) {
              *plVar16 = lVar25;
            }
            uVar23 = lVar25 + *(long *)(piVar17 + 10);
            if ((ulong)plVar16[0x69] <= uVar23) {
              plVar16[0x69] = uVar23;
            }
            if (((piVar17[1] & 1U) != 0) && ((ulong)plVar16[0x6a] <= uVar23)) {
              plVar16[0x6a] = uVar23;
            }
          }
          else if (iVar9 == 7) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("ph->p_type != PT_TLS","setup-vdso.h",0x3d,"setup_vdso");
          }
          uVar27 = uVar27 + 1;
          piVar17 = piVar17 + 0xe;
          if (uVar27 == uVar3) goto LAB_001025bc;
        }
        uVar23 = *(ulong *)(piVar17 + 10);
        uVar27 = uVar27 + 1;
        plVar16[2] = *(long *)(piVar17 + 4);
        piVar17 = piVar17 + 0xe;
        *(short *)((long)plVar16 + 0x2b2) = (short)(uVar23 >> 4);
      } while (uVar27 != uVar3);
    }
LAB_001025bc:
    lVar35 = plVar16[2];
    lVar25 = lVar34 - *plVar16;
    puVar24 = (ulong *)(lVar35 + lVar25);
    *plVar16 = lVar25;
    plVar16[2] = (long)puVar24;
    plVar16[0x68] = lVar34;
    plVar16[0x69] = plVar16[0x69] + lVar25;
    plVar16[0x6a] = plVar16[0x6a] + lVar25;
    if (puVar24 != (ulong *)0x0) {
      uVar27 = *(ulong *)(lVar35 + lVar25);
      while (uVar27 != 0) {
        if (uVar27 < 0x22) {
LAB_00102644:
          plVar16[uVar27 + 8] = (long)puVar24;
        }
        else {
          if (0x6fffffff - uVar27 < 0x10) {
            uVar27 = 0x70000021 - uVar27;
            goto LAB_00102644;
          }
          uVar10 = ((int)uVar27 << 1) >> 1;
          if (uVar10 < 0xfffffffd) {
            if (0x6ffffdff - uVar27 < 0xc) {
              plVar16[0x6ffffe3c - uVar27] = (long)puVar24;
            }
            else if (0x6ffffeff - uVar27 < 0xb) {
              plVar16[0x6fffff48 - uVar27] = (long)puVar24;
            }
          }
          else {
            plVar16[(ulong)(0x31 - uVar10) + 8] = (long)puVar24;
          }
        }
        puVar24 = puVar24 + 2;
        uVar27 = *puVar24;
      }
      if (lVar25 != 0) {
        puVar18 = (undefined8 *)plVar16[0xc];
        bVar7 = puVar18 != (undefined8 *)0x0;
        if (bVar7) {
          dyn_temp_11937 = *puVar18;
          DAT_0012bc40 = puVar18[1] + lVar25;
          plVar16[0xc] = (long)&dyn_temp_11937;
        }
        uVar23 = (ulong)bVar7;
        puVar18 = (undefined8 *)plVar16[0xb];
        uVar27 = uVar23;
        if (puVar18 != (undefined8 *)0x0) {
          lVar34 = puVar18[1];
          (&dyn_temp_11937)[uVar23 * 2] = *puVar18;
          uVar27 = (ulong)(bVar7 + 1);
          (&DAT_0012bc40)[uVar23 * 2] = lVar34 + lVar25;
          plVar16[0xb] = (long)(&dyn_temp_11937 + uVar23 * 2);
        }
        puVar18 = (undefined8 *)plVar16[0xd];
        uVar23 = uVar27;
        if (puVar18 != (undefined8 *)0x0) {
          lVar34 = puVar18[1];
          (&dyn_temp_11937)[uVar27 * 2] = *puVar18;
          uVar23 = (ulong)((int)uVar27 + 1);
          (&DAT_0012bc40)[uVar27 * 2] = lVar34 + lVar25;
          plVar16[0xd] = (long)(&dyn_temp_11937 + uVar27 * 2);
        }
        puVar18 = (undefined8 *)plVar16[0xe];
        uVar27 = uVar23;
        if (puVar18 != (undefined8 *)0x0) {
          lVar34 = puVar18[1];
          (&dyn_temp_11937)[uVar23 * 2] = *puVar18;
          uVar27 = (ulong)((int)uVar23 + 1);
          (&DAT_0012bc40)[uVar23 * 2] = lVar34 + lVar25;
          plVar16[0xe] = (long)(&dyn_temp_11937 + uVar23 * 2);
        }
        puVar18 = (undefined8 *)plVar16[0xf];
        uVar23 = uVar27;
        if (puVar18 != (undefined8 *)0x0) {
          lVar34 = puVar18[1];
          (&dyn_temp_11937)[uVar27 * 2] = *puVar18;
          uVar23 = (ulong)((int)uVar27 + 1);
          (&DAT_0012bc40)[uVar27 * 2] = lVar34 + lVar25;
          plVar16[0xf] = (long)(&dyn_temp_11937 + uVar27 * 2);
        }
        puVar18 = (undefined8 *)plVar16[0x1f];
        uVar27 = uVar23;
        if (puVar18 != (undefined8 *)0x0) {
          lVar34 = puVar18[1];
          (&dyn_temp_11937)[uVar23 * 2] = *puVar18;
          uVar27 = (ulong)((int)uVar23 + 1);
          (&DAT_0012bc40)[uVar23 * 2] = lVar34 + lVar25;
          plVar16[0x1f] = (long)(&dyn_temp_11937 + uVar23 * 2);
        }
        puVar18 = (undefined8 *)plVar16[0x39];
        uVar23 = uVar27;
        if (puVar18 != (undefined8 *)0x0) {
          lVar34 = puVar18[1];
          (&dyn_temp_11937)[uVar27 * 2] = *puVar18;
          uVar23 = (ulong)((int)uVar27 + 1);
          (&DAT_0012bc40)[uVar27 * 2] = lVar34 + lVar25;
          plVar16[0x39] = (long)(&dyn_temp_11937 + uVar27 * 2);
        }
        puVar18 = (undefined8 *)plVar16[0x53];
        if (puVar18 != (undefined8 *)0x0) {
          lVar34 = puVar18[1];
          (&dyn_temp_11937)[uVar23 * 2] = *puVar18;
          (&DAT_0012bc40)[uVar23 * 2] = lVar34 + lVar25;
          plVar16[0x53] = (long)(&dyn_temp_11937 + uVar23 * 2);
        }
      }
      if ((plVar16[0x1c] != 0) && (*(long *)(plVar16[0x1c] + 8) != 7)) {
LAB_00104638:
                    /* WARNING: Subroutine does not return */
        __assert_fail("info[DT_PLTREL]->d_un.d_val == DT_RELA","get-dynamic-info.h",0x79,
                      "elf_get_dynamic_info");
      }
      if ((plVar16[0xf] != 0) && (*(long *)(plVar16[0x11] + 8) != 0x18)) {
LAB_00104618:
                    /* WARNING: Subroutine does not return */
        __assert_fail("info[DT_RELAENT]->d_un.d_val == sizeof (ElfW(Rela))","get-dynamic-info.h",
                      0x81,"elf_get_dynamic_info");
      }
      lVar34 = plVar16[0x26];
      if (lVar34 != 0) {
        uVar10 = (uint)*(undefined8 *)(lVar34 + 8);
        *(uint *)(plVar16 + 0x7b) = uVar10;
        if ((uVar10 >> 1 & 1) != 0) {
          plVar16[0x18] = lVar34;
        }
        if ((uVar10 >> 2 & 1) != 0) {
          plVar16[0x1e] = lVar34;
        }
        if ((uVar10 >> 3 & 1) != 0) {
          plVar16[0x20] = lVar34;
        }
      }
      uVar10 = _rtld_global_ro;
      if (plVar16[0x2e] != 0) {
        uVar27 = *(ulong *)(plVar16[0x2e] + 8);
        *(uint *)((long)plVar16 + 0x3d4) = (uint)uVar27;
        uVar23 = uVar27 & 0xffffffff;
        if (((uVar10 >> 6 & 1) != 0) && ((uVar27 & 0xfffff716) != 0)) {
          _dl_debug_printf("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n",
                           (uint)uVar27 & 0xfffff716);
          uVar23 = (ulong)*(uint *)((long)plVar16 + 0x3d4);
        }
        if ((uVar23 & 1) != 0) {
          plVar16[0x20] = plVar16[0x2e];
        }
      }
      if (plVar16[0x25] != 0) {
        plVar16[0x17] = 0;
      }
    }
    _dl_setup_hash(plVar16);
    plVar29 = (long *)plVar16[0x71];
    lVar34 = plVar16[0x16];
    *(byte *)((long)plVar16 + 0x314) = *(byte *)((long)plVar16 + 0x314) | 4;
    *(undefined4 *)((long)plVar16 + 0x3cc) = 1;
    *plVar29 = (long)(plVar16 + 5);
    *(undefined4 *)(plVar29 + 1) = 1;
    if (lVar34 != 0) {
      pcVar42 = (char *)(*(long *)(plVar16[0xd] + 8) + *(long *)(lVar34 + 8));
      sVar19 = strlen(pcVar42);
      pvVar20 = malloc(sVar19 + 1);
      if (pvVar20 == (void *)0x0) {
        _dl_dprintf(2,"out of memory\n");
                    /* WARNING: Subroutine does not return */
        _exit(0x7f);
      }
      pvVar20 = memcpy(pvVar20,pcVar42,sVar19 + 1);
      plVar16[1] = (long)pvVar20;
      *(void **)plVar16[7] = pvVar20;
    }
    _dl_add_to_namespace_list(plVar16,0);
    if (plVar16[3] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("l->l_next == NULL","setup-vdso.h",0x68,"setup_vdso");
    }
    if (plVar14 != (long *)plVar16[4]) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("l->l_prev == main_map","setup-vdso.h",0x69,"setup_vdso");
    }
    local_1a0 = (long **)(plVar16 + 3);
    DAT_0012ca68 = plVar16;
    plVar16[4] = (long)&DAT_0012ca50;
    DAT_0012bd80 = plVar16;
    uVar10 = _dl_discover_osversion();
  }
  if ((int)uVar10 < 0) {
    _dl_dprintf(2,"FATAL: cannot determine kernel version\n");
                    /* WARNING: Subroutine does not return */
    _exit(0x7f);
  }
  if ((DAT_0012bccc == 0) || (uVar10 < DAT_0012bccc)) {
    DAT_0012bccc = uVar10;
  }
  if ((int)uVar10 < 0x30700) {
    _dl_dprintf(2,"FATAL: kernel too old\n");
                    /* WARNING: Subroutine does not return */
    _exit(0x7f);
  }
  _dl_init_paths(library_path);
  lVar25 = _dl_debug_initialize(DAT_0012ca50,0);
  pcVar42 = DAT_0012ca58;
  *(undefined4 *)(lVar25 + 0x18) = 0;
  lVar34 = DAT_0012bd48;
  if (pcVar42 == (char *)0x0) {
    DAT_0012ca58 = (char *)*DAT_0012ca88;
  }
  DAT_0012cd64 = DAT_0012cd64 & 0xfc | 1;
  DAT_0012c040 = DAT_0012c040 + 1;
  plVar14[3] = (long)&DAT_0012ca50;
  DAT_0012ca20 = DAT_0012ca20 + 1;
  if (lVar34 == -2) {
    DAT_0012bd48 = -(ulong)(*plVar14 == 0);
  }
  lVar34 = 0;
  DAT_0012cd00 = 7;
  DAT_0012ccf0 = Elf64_Phdr_ARRAY_00100040;
  pEVar5 = Elf64_Phdr_ARRAY_00100040 + 6;
  do {
    pEVar21 = pEVar5;
    if (lVar34 == 7) goto LAB_0010323c;
    lVar34 = lVar34 + 1;
    pEVar5 = pEVar21 + -1;
  } while (pEVar21->p_type != PT_GNU_RELRO);
  DAT_0012cea0 = pEVar21->p_vaddr;
  DAT_0012cea8 = pEVar21->p_memsz;
LAB_0010323c:
  DAT_0012ca70 = plVar14;
  if (DAT_0012ce70 != 0) {
    DAT_0012ce90 = _dl_next_tls_modid();
  }
  if ((audit_list != (undefined8 *)0x0) || (audit_list_string != (long *)0x0)) {
    local_108 = (undefined8 *)0x0;
    local_110 = audit_list_string;
    local_188 = init_tls();
    local_190 = (undefined8 *)0x0;
    uVar27 = *_dl_random;
    __pointer_chk_guard = _dl_random[1];
    _dl_random = (ulong *)0x0;
    __stack_chk_guard = uVar27 & 0xffffffffffffff00;
LAB_0010423c:
    if (local_110 == (long *)0x0) {
LAB_001042cc:
      if (local_108 == (undefined8 *)0x0) {
        if (audit_list == (undefined8 *)0x0) goto LAB_001044f4;
        local_108 = (undefined8 *)audit_list[1];
        puVar41 = (uint *)*local_108;
      }
      else {
        if (local_108 == audit_list) goto LAB_001044f4;
        local_108 = (undefined8 *)local_108[1];
        puVar41 = (uint *)*local_108;
      }
      if (puVar41 == (uint *)0x0) goto LAB_001044f4;
    }
    else {
      do {
        plVar16 = local_110;
        if ((char)*local_110 == '\0') goto LAB_001042cc;
        sVar19 = strcspn((char *)local_110,":");
        if (sVar19 - 1 < 0xfe) {
          memcpy(local_100,plVar16,sVar19);
          *(undefined1 *)((long)local_100 + sVar19) = 0;
        }
        else {
          local_100[0] = local_100[0] & 0xffffff00;
        }
        local_110 = (long *)((long)plVar16 + sVar19);
        if (*(char *)((long)plVar16 + sVar19) == ':') {
          local_110 = (long *)((long)local_110 + 1);
        }
        puVar41 = local_100;
        cVar8 = dso_name_valid_for_suid(puVar41);
      } while (cVar8 == '\0');
    }
    lVar34 = DAT_0012cfd8;
    local_148 = (void *)0x0;
    local_130 = (undefined8 *)0x0;
    local_138 = puVar41;
    _dl_catch_error(auStack_150,&local_148,&local_151,dlmopen_doit,&local_138);
    if (local_148 == (void *)0x0) {
      local_128[1] = local_130;
      local_128[0] = (long *)0x118b00;
      _dl_catch_error(auStack_150,&local_148,&local_151,lookup_doit,local_128);
      if (((local_148 != (void *)0x0) || (local_118 == (code *)0x0)) ||
         (iVar9 = (*local_118)(1), iVar9 != 1)) {
        lVar35 = local_130[6];
        _dl_close(local_130);
        if ((&_rtld_global)[lVar35 * 0x13] != (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("GL(dl_ns)[ns]._ns_loaded == NULL","rtld.c",0x5f7,"dl_main");
        }
        if ((&DAT_0012c040)[lVar35 * 0x26] != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("GL(dl_ns)[ns]._ns_nloaded == 0","rtld.c",0x5f8,"dl_main");
        }
        DAT_0012cfd8 = (long)(int)lVar34;
        goto LAB_001043b0;
      }
      puVar18 = malloc(0x48);
      pcVar42 = "la_activity";
      uVar27 = 0;
      do {
        local_128[0] = (long *)pcVar42;
        _dl_catch_error(auStack_150,&local_148,&local_151,lookup_doit,local_128);
        if ((local_148 == (void *)0x0) && (local_118 != (code *)0x0)) {
          puVar18[uVar27] = local_118;
          (&DAT_0012ceb8)[uVar27 * 2] = &DAT_0012ca50;
        }
        else {
          puVar18[uVar27] = 0;
        }
        pvVar20 = rawmemchr(pcVar42,0);
        pcVar42 = (char *)((long)pvVar20 + 1);
        uVar10 = (int)uVar27 + 1;
        uVar27 = (ulong)uVar10;
      } while (*(char *)((long)pvVar20 + 1) != '\0');
      if (uVar10 != 8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("cnt == naudit_ifaces","rtld.c",0x5df,"dl_main");
      }
      puVar18[8] = 0;
      if (local_190 == (undefined8 *)0x0) {
        DAT_0012bdd0 = puVar18;
      }
      else {
        local_190[8] = puVar18;
      }
      DAT_0012bdd8 = DAT_0012bdd8 + 1;
      *(byte *)((long)local_130 + 0x315) = *(byte *)((long)local_130 + 0x315) | 8;
      local_190 = puVar18;
    }
    else {
LAB_001043b0:
      _dl_dprintf(2,
                  "ERROR: ld.so: object \'%s\' cannot be loaded as audit interface: %s; ignored.\n",
                  puVar41,local_148);
      if (local_151 != '\0') {
        free(local_148);
      }
    }
    goto LAB_0010423c;
  }
  bVar7 = true;
  local_188 = 0;
LAB_0010327c:
  lVar34 = _dl_count_modids();
  if (plVar14[0x1d] != 0) {
    *(long *)(plVar14[0x1d] + 8) = lVar25;
  }
  if (DAT_0012cb38 != 0) {
    *(long *)(DAT_0012cb38 + 8) = lVar25;
  }
  *(undefined4 *)(lVar25 + 0x18) = 1;
  _dl_debug_state();
  if (DAT_0012bdd8 != 0) {
    puVar18 = DAT_0012bdd0;
    for (uVar27 = 0; (uint)uVar27 < DAT_0012bdd8; uVar27 = (ulong)((uint)uVar27 + 1)) {
      if ((code *)*puVar18 != (code *)0x0) {
        (*(code *)*puVar18)(plVar14 + uVar27 * 2 + 0x8d,1);
      }
      puVar18 = (undefined8 *)puVar18[8];
    }
  }
  if (*local_1a0 != (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*first_preload == NULL","rtld.c",0x646,"dl_main");
  }
  uVar27 = 0;
  if (preloadlist != (long *)0x0) {
    uVar27 = handle_ld_preload(preloadlist,plVar14);
    uVar27 = uVar27 & 0xffffffff;
  }
  iVar9 = access("/etc/ld.so.preload",4);
  puVar6 = auStack_2d0 + 0x80;
  if (iVar9 == 0) {
    plVar16 = (long *)_dl_sysdep_read_whole_file("/etc/ld.so.preload",local_128,3);
    puVar6 = auStack_2d0 + 0x80;
    if (plVar16 != (long *)0xffffffffffffffff) {
      plVar29 = local_128[0];
      local_110 = plVar16;
      while ((plVar22 = local_110, plVar29 != (long *)0x0 &&
             (pcVar42 = memchr(local_110,0x23,(size_t)plVar29), pcVar42 != (char *)0x0))) {
        plVar29 = (long *)((long)plVar29 - ((long)pcVar42 - (long)plVar22));
        do {
          *pcVar42 = ' ';
          plVar29 = (long *)((long)plVar29 + -1);
          if (plVar29 == (long *)0x0) goto LAB_00104138;
          pcVar42 = pcVar42 + 1;
        } while (*pcVar42 != '\n');
      }
LAB_00104138:
      cVar8 = *(char *)((long)plVar16 + (long)local_128[0] + -1);
      if (((cVar8 != ':' && cVar8 != ' ') && cVar8 != '\t') &&
          ((cVar8 == ':' || cVar8 == ' ') || cVar8 != '\n')) {
        for (plVar29 = (long *)((long)plVar16 + (long)local_128[0]); plVar16 < plVar29;
            plVar29 = (long *)((long)plVar29 + -1)) {
          cVar8 = *(char *)((long)plVar29 + -1);
          if ((cVar8 == ' ' || cVar8 == ':') || (byte)(cVar8 - 9U) < 2) {
            *(char *)((long)plVar29 + -1) = '\0';
            goto LAB_00104168;
          }
        }
        if (plVar29 != plVar16) goto LAB_00104168;
LAB_0010469c:
        puVar6 = auStack_2d0 + 0x80;
        if (plVar29 != (long *)0x0) {
          sVar19 = strnlen((char *)plVar29,(long)local_128[0] - ((long)plVar29 - (long)plVar16));
          lVar25 = -(sVar19 + 0x1f & 0xfffffffffffffff0);
          puVar6 = auStack_2d0 + lVar25 + 0x80;
          auStack_2d0[sVar19 + lVar25 + 0x80] = 0;
          pvVar20 = memcpy(auStack_2d0 + lVar25 + 0x80,plVar29,sVar19);
          iVar9 = do_preload(pvVar20,plVar14,"/etc/ld.so.preload");
          uVar27 = (ulong)(uint)((int)uVar27 + iVar9);
        }
      }
      else {
        *(char *)((long)plVar16 + (long)((long)local_128[0] + -1)) = '\0';
        plVar29 = (long *)0x0;
        puVar6 = auStack_2d0 + 0x80;
        if (plVar16 != (long *)0x0) {
LAB_00104168:
          local_110 = plVar16;
          while (pcVar42 = strsep((char **)&local_110,": \t\n"), pcVar42 != (char *)0x0) {
            if (*pcVar42 != '\0') {
              iVar9 = do_preload(pcVar42,plVar14,"/etc/ld.so.preload");
              uVar27 = (ulong)(uint)((int)uVar27 + iVar9);
            }
          }
          goto LAB_0010469c;
        }
      }
      munmap(plVar16,(size_t)local_128[0]);
    }
  }
  puVar26 = (undefined1 *)0x0;
  plVar16 = *local_1a0;
  if (plVar16 != (long *)0x0) {
    uVar23 = 0;
    lVar25 = -(uVar27 * 8 + 0x1e & 0xffffffff0);
    puVar26 = puVar6 + lVar25;
    do {
      *(long **)(puVar6 + uVar23 * 8 + lVar25) = plVar16;
      uVar10 = (int)uVar23 + 1;
      uVar23 = (ulong)uVar10;
      plVar16 = (long *)plVar16[3];
    } while (plVar16 != (long *)0x0);
    if ((uint)uVar27 != uVar10) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("i == npreloads","rtld.c",0x6b2,"dl_main");
    }
  }
  _dl_map_object_deps(plVar14,puVar26,uVar27,iVar12 == 3,0);
  plVar16 = DAT_0012ca70;
  uVar10 = *(uint *)(plVar14 + 0x58);
  if (uVar10 == 0) {
    DAT_0012ca70[3] = (long)DAT_0012ca68;
    if (DAT_0012ca68 != (long *)0x0) goto LAB_00103380;
LAB_00103404:
    bVar4 = false;
  }
  else {
    lVar25 = plVar14[0x57];
    plVar29 = (long *)(lVar25 + (ulong)(uVar10 - 1) * 8);
    do {
      plVar22 = plVar29 + -1;
      *(byte *)(*plVar29 + 0x314) = *(byte *)(*plVar29 + 0x314) | 0x10;
      plVar16 = DAT_0012ca70;
      plVar29 = plVar22;
    } while ((long *)(lVar25 + -8) != plVar22);
    DAT_0012ca70[3] = (long)DAT_0012ca68;
    if (DAT_0012ca68 != (long *)0x0) {
LAB_00103380:
      DAT_0012ca68[4] = (long)plVar16;
    }
    if (uVar10 < 2) goto LAB_00103404;
    lVar25 = plVar14[0x57];
    if (*(undefined8 **)(lVar25 + 8) == &DAT_0012ca50) {
      uVar43 = 1;
    }
    else {
      uVar43 = 1;
      puVar18 = (undefined8 *)(lVar25 + 0x10);
      do {
        uVar43 = uVar43 + 1;
        if (uVar10 == uVar43) goto LAB_00103404;
        puVar36 = (undefined8 *)*puVar18;
        puVar18 = puVar18 + 1;
      } while (puVar36 != &DAT_0012ca50);
    }
    DAT_0012ca70 = *(long **)(lVar25 + (ulong)(uVar43 - 1) * 8);
    if (iVar12 == 0) {
      if (uVar43 + 1 < uVar10) {
        DAT_0012ca68 = *(long **)(lVar25 + (ulong)(uVar43 + 1) * 8);
      }
      else {
        DAT_0012ca68 = (long *)0x0;
      }
      if ((DAT_0012bd80 != (long *)0x0) &&
         ((long *)DAT_0012ca70[3] == DAT_0012bd80 && DAT_0012ca68 != DAT_0012bd80)) {
        DAT_0012ca70 = DAT_0012bd80;
      }
    }
    else {
      DAT_0012ca68 = (long *)DAT_0012ca70[3];
    }
    plVar16 = DAT_0012ca70;
    if ((long *)DAT_0012ca70[3] != DAT_0012ca68) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("GL(dl_rtld_map).l_prev->l_next == GL(dl_rtld_map).l_next","rtld.c",0x6e9,
                    "dl_main");
    }
    DAT_0012ca70[3] = (long)&DAT_0012ca50;
    if (DAT_0012ca68 == (long *)0x0) {
      bVar4 = true;
    }
    else {
      if (plVar16 != (long *)DAT_0012ca68[4]) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("GL(dl_rtld_map).l_next->l_prev == GL(dl_rtld_map).l_prev","rtld.c",0x6ed,
                      "dl_main");
      }
      bVar4 = true;
      DAT_0012ca68[4] = (long)&DAT_0012ca50;
    }
  }
  local_110 = (long *)(ulong)CONCAT14(iVar12 == 3,(uint)(iVar12 == 0));
  _dl_receive_error(print_missing_version,version_check_doit,&local_110);
  cVar8 = tls_init_tp_called;
  if (local_188 == 0) {
    local_188 = init_tls();
  }
  if (bVar7) {
    uVar27 = *_dl_random;
    __pointer_chk_guard = _dl_random[1];
    _dl_random = (ulong *)0x0;
    __stack_chk_guard = uVar27 & 0xffffffffffffff00;
  }
  if (iVar12 != 0) {
    if ((_rtld_global_ro >> 0xb & 1) == 0) {
      if ((_rtld_global_ro >> 8 & 1) != 0) {
        uVar13 = 0x2000000;
        if (DAT_0012bd0c != 0) {
          uVar13 = 0x2000001;
        }
        local_108 = (undefined8 *)CONCAT44(local_108._4_4_,uVar13);
        local_110 = plVar14;
        _dl_receive_error(print_unresolved,relocate_doit,&local_110);
        uVar10 = 1;
        for (plVar16 = (long *)plVar14[2]; *plVar16 != 0; plVar16 = plVar16 + 2) {
          if (*plVar16 == 1) {
            plVar14 = (long *)plVar14[3];
            if (DAT_0012bd80 == plVar14) {
              plVar14 = (long *)plVar14[3];
            }
            if (*(int *)((long)plVar14 + 0x3cc) == 0) {
              if (uVar10 != 0) {
                _dl_dprintf(1,"Unused direct dependencies:\n");
              }
              _dl_dprintf(1,&LAB_00118c90,plVar14[1]);
              uVar10 = 0;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        _exit(uVar10 ^ 1);
      }
      if (plVar14[9] == 0) {
        _dl_dprintf(1,"\tstatically linked\n");
      }
      else {
        for (lVar34 = plVar14[3]; lVar34 != 0; lVar34 = *(long *)(lVar34 + 0x18)) {
          pcVar42 = (char *)**(undefined8 **)(lVar34 + 0x38);
          if ((*(byte *)(lVar34 + 0x315) >> 1 & 1) == 0) {
            pcVar31 = *(char **)(lVar34 + 8);
            iVar9 = strcmp(pcVar42,pcVar31);
            if (iVar9 == 0) {
              _dl_dprintf(1,"\t%s (0x%0*Zx)\n",pcVar42,0x10);
            }
            else {
              _dl_dprintf(1,"\t%s => %s (0x%0*Zx)\n",pcVar42,pcVar31,0x10,
                          *(undefined8 *)(lVar34 + 0x340));
            }
          }
          else {
            _dl_dprintf(1,"\t%s => not found\n",pcVar42);
          }
        }
      }
    }
    else {
      for (uVar10 = 0; uVar10 < *(uint *)(plVar14 + 0x58); uVar10 = uVar10 + 1) {
        puVar18 = *(undefined8 **)(plVar14[0x57] + (ulong)uVar10 * 8);
        if ((*(byte *)((long)puVar18 + 0x315) >> 1 & 1) == 0) {
          iVar9 = _dl_name_match_p(DAT_0012bd60,puVar18);
          if (iVar9 != 0) {
            DAT_0012bd68 = puVar18;
          }
          pcVar42 = *(char **)puVar18[7];
          if ((*pcVar42 == '\0') && (pcVar42 = (char *)*_dl_argv, pcVar42 == (char *)0x0)) {
            pcVar42 = "<main program>";
          }
          pcVar31 = (char *)puVar18[1];
          if ((*pcVar31 == '\0') && (pcVar31 = (char *)*_dl_argv, pcVar31 == (char *)0x0)) {
            pcVar31 = "<main program>";
          }
          _dl_dprintf(1,"\t%s => %s (0x%0*Zx, 0x%0*Zx)",pcVar42,pcVar31,0x10,puVar18[0x68],0x10,
                      *puVar18);
          if (puVar18[0x88] == 0) {
            _dl_dprintf(1,"\n");
          }
          else {
            _dl_dprintf(1," TLS(0x%Zx, 0x%0*Zx)\n",puVar18[0x88],0x10,puVar18[0x87]);
          }
        }
        else {
          _dl_dprintf(1,"\t%s => not found\n",*(undefined8 *)puVar18[7]);
        }
      }
    }
    if (iVar12 == 3) {
      if ((-1 < (int)DAT_0012bd0c) && (DAT_0012bd04 != 0)) {
        uVar13 = 0x2000000;
        if (DAT_0012bd0c != 0) {
          uVar13 = 0x2000001;
        }
        uVar10 = *(uint *)(plVar14 + 0x58);
        local_108 = (undefined8 *)CONCAT44(local_108._4_4_,uVar13);
        while (uVar10 = uVar10 - 1, uVar10 != 0xffffffff) {
          plVar16 = *(long **)(plVar14[0x77] + (ulong)uVar10 * 8);
          if ((plVar16 != &DAT_0012ca50) && ((*(byte *)((long)plVar16 + 0x315) >> 1 & 1) == 0)) {
            local_110 = plVar16;
            _dl_receive_error(print_unresolved,relocate_doit,&local_110);
          }
        }
        if ((_rtld_global_ro & 0x800) != 0 && bVar4) {
          DAT_0012cd64 = DAT_0012cd64 & 0xfb;
          _dl_relocate_object(&DAT_0012ca50,plVar14[0x70],0x2000000,0);
        }
      }
      if (version_info != 0) {
        bVar7 = true;
        do {
          if (plVar14[0x2b] != 0) {
            lVar25 = *(long *)(plVar14[0xd] + 8);
            lVar34 = *plVar14 + *(long *)(plVar14[0x2b] + 8);
            if (bVar7) {
              _dl_dprintf(1,"\n\tVersion information:\n");
            }
            pcVar42 = (char *)plVar14[1];
            if ((*pcVar42 == '\0') && (pcVar42 = (char *)*_dl_argv, pcVar42 == (char *)0x0)) {
              pcVar42 = "<main program>";
            }
            _dl_dprintf(1,"\t%s:\n",pcVar42);
LAB_00103be4:
            plVar16 = _rtld_global;
            uVar10 = *(uint *)(lVar34 + 4);
            uVar43 = *(uint *)(_rtld_global + 0x58);
            do {
              uVar43 = uVar43 - 1;
              if (uVar43 == 0xffffffff) {
                plVar16 = (long *)0x0;
                goto LAB_00103ccc;
              }
              iVar12 = _dl_name_match_p(lVar25 + (ulong)uVar10,
                                        *(undefined8 *)(plVar16[0x57] + (ulong)uVar43 * 8));
            } while (iVar12 == 0);
            plVar16 = *(long **)(plVar16[0x57] + (ulong)uVar43 * 8);
LAB_00103ccc:
            lVar35 = lVar34 + (ulong)*(uint *)(lVar34 + 8);
            pcVar42 = "";
            pcVar31 = (char *)(lVar25 + (ulong)*(uint *)(lVar35 + 8));
            if (plVar16 == (long *)0x0) goto LAB_00103d98;
LAB_00103ce8:
            lVar32 = *(long *)(plVar16[0xd] + 8);
            if (plVar16[0x2d] == 0) goto LAB_00103d98;
            lVar30 = *(long *)(plVar16[0x2d] + 8) + *plVar16;
            do {
              iVar12 = strcmp(pcVar31,(char *)(lVar32 + (ulong)*(uint *)(lVar30 + (ulong)*(uint *)(
                                                  lVar30 + 0xc))));
              if (iVar12 == 0) {
                pcVar37 = (char *)plVar16[1];
                lVar32 = lVar25 + (ulong)*(uint *)(lVar34 + 4);
                if ((*(ushort *)(lVar35 + 4) >> 1 & 1) == 0) {
                  pcVar33 = pcVar42;
                }
                else {
                  pcVar33 = "[WEAK] ";
                }
                if (pcVar37 == (char *)0x0) {
                  pcVar37 = "not found";
                }
LAB_00103d68:
                do {
                  _dl_dprintf(1,"\t\t%s (%s) %s=> %s\n",lVar32,pcVar31,pcVar33,pcVar37);
                  uVar10 = *(uint *)(lVar35 + 0xc);
                  while( true ) {
                    if (uVar10 == 0) {
                      if (*(uint *)(lVar34 + 0xc) != 0) {
                        lVar34 = lVar34 + (ulong)*(uint *)(lVar34 + 0xc);
                        goto LAB_00103be4;
                      }
                      bVar7 = false;
                      goto LAB_00103c3c;
                    }
                    lVar35 = lVar35 + (ulong)uVar10;
                    pcVar31 = (char *)(lVar25 + (ulong)*(uint *)(lVar35 + 8));
                    if (plVar16 != (long *)0x0) goto LAB_00103ce8;
LAB_00103d98:
                    pcVar37 = "not found";
                    lVar32 = lVar25 + (ulong)*(uint *)(lVar34 + 4);
                    pcVar33 = pcVar42;
                    if ((*(ushort *)(lVar35 + 4) >> 1 & 1) == 0) break;
                    _dl_dprintf(1,"\t\t%s (%s) %s=> %s\n",lVar32,pcVar31,"[WEAK] ","not found");
                    uVar10 = *(uint *)(lVar35 + 0xc);
                  }
                } while( true );
              }
              if (*(uint *)(lVar30 + 0x10) == 0) {
                lVar32 = lVar25 + (ulong)*(uint *)(lVar34 + 4);
                if ((*(ushort *)(lVar35 + 4) >> 1 & 1) == 0) {
                  pcVar37 = "not found";
                  pcVar33 = pcVar42;
                }
                else {
                  pcVar33 = "[WEAK] ";
                  pcVar37 = "not found";
                }
                goto LAB_00103d68;
              }
              lVar30 = lVar30 + (ulong)*(uint *)(lVar30 + 0x10);
            } while( true );
          }
LAB_00103c3c:
          plVar14 = (long *)plVar14[3];
        } while (plVar14 != (long *)0x0);
      }
    }
    else {
      for (uVar27 = 1; (uint)uVar27 < _dl_argc; uVar27 = (ulong)((uint)uVar27 + 1)) {
        local_110 = (long *)0x0;
        puVar18 = (undefined8 *)
                  _dl_lookup_symbol_x(_dl_argv[uVar27],plVar14,&local_110,plVar14[0x70],0,1,1,0);
        if (puVar18 == (undefined8 *)0x0) {
          uVar38 = 0;
        }
        else {
          uVar38 = *puVar18;
        }
        _dl_dprintf(1,"%s found at 0x%0*Zd in object at 0x%0*Zd\n",_dl_argv[uVar27],0x10,
                    local_110[1],0x10,uVar38);
      }
    }
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  if (((plVar14[0x4f] == 0) || (DAT_0012bd50 != (long *)0x0)) || (DAT_0012bd14 != 0)) {
    DAT_0012bcf0 = plVar14[0x57];
    DAT_0012bcf8 = plVar14[0x58];
    DAT_0012bd70 = DAT_0012ca48;
joined_r0x00103910:
    DAT_0012c048 = plVar14 + 0x57;
    DAT_0012ca48 = DAT_0012bd70;
    if ((_rtld_global_ro >> 9 & 1) != 0) {
      bVar7 = false;
LAB_00103784:
      DAT_0012c048 = plVar14 + 0x57;
      DAT_0012bd70 = DAT_0012ca48;
      _dl_debug_printf("\nInitial object scopes\n");
      plVar16 = plVar14;
      do {
        _dl_show_scope(plVar16,0);
        plVar16 = (long *)plVar16[3];
      } while (plVar16 != (long *)0x0);
      if (bVar7) goto LAB_00103594;
    }
  }
  else {
    lVar25 = *(long *)(plVar14[0xd] + 8);
    if (plVar14[0x45] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("main_map->l_info[VALIDX (DT_GNU_LIBLISTSZ)] != NULL","rtld.c",0x7f9,"dl_main");
    }
    puVar41 = *(uint **)(plVar14[0x4f] + 8);
    puVar18 = (undefined8 *)plVar14[0x57];
    puVar15 = (uint *)((long)puVar41 + *(long *)(plVar14[0x45] + 8));
    puVar36 = puVar18 + *(uint *)(plVar14 + 0x58);
    if (puVar41 < puVar15 && puVar18 < puVar36) {
      do {
        plVar16 = (long *)*puVar18;
        if (plVar14 != plVar16) {
          if ((((*plVar16 != 0) || (plVar16[0x44] == 0)) ||
              ((*(ulong *)(plVar16[0x44] + 8) != (ulong)puVar41[2] ||
               ((plVar16[0x47] == 0 || (*(ulong *)(plVar16[0x47] + 8) != (ulong)puVar41[1])))))) ||
             (iVar12 = _dl_name_match_p(lVar25 + (ulong)*puVar41), iVar12 == 0)) break;
          puVar41 = puVar41 + 5;
        }
        puVar18 = puVar18 + 1;
      } while (puVar18 < puVar36 && puVar41 < puVar15);
    }
    bVar7 = puVar41 == puVar15 && puVar36 == puVar18;
    if (puVar41 == puVar15 && puVar36 == puVar18) {
      if ((_rtld_global_ro & 1) == 0) {
        DAT_0012bcf0 = plVar14[0x57];
        DAT_0012bcf8 = plVar14[0x58];
        DAT_0012bd70 = DAT_0012ca48;
      }
      else {
        _dl_debug_printf("\nprelink checking: %s\n",&DAT_00118e18);
        DAT_0012bcf0 = plVar14[0x57];
        DAT_0012bcf8 = plVar14[0x58];
        DAT_0012bd70 = DAT_0012ca48;
      }
      DAT_0012c048 = plVar14 + 0x57;
      DAT_0012ca48 = DAT_0012bd70;
      if ((_rtld_global_ro >> 9 & 1) != 0) goto LAB_00103784;
LAB_00103594:
      if (plVar14[0x50] != 0) {
        if (plVar14[0x46] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("main_map->l_info [VALIDX (DT_GNU_CONFLICTSZ)] != NULL","rtld.c",0x847,
                        "dl_main");
        }
        lVar25 = *(long *)(plVar14[0x50] + 8);
        _dl_resolve_conflicts(plVar14,lVar25,lVar25 + *(long *)(plVar14[0x46] + 8));
      }
      plVar16 = plVar14;
      do {
        *(byte *)((long)plVar16 + 0x314) = *(byte *)((long)plVar16 + 0x314) | 4;
        if (plVar16[0x8b] != 0) {
          _dl_protect_relro(plVar16);
        }
        if ((plVar16[0x84] != 0) && (tls_init_tp_called != '\0')) {
          _dl_add_to_slotinfo(plVar16);
        }
        plVar16 = (long *)plVar16[3];
      } while (plVar16 != (long *)0x0);
      bVar40 = 1;
      goto LAB_0010360c;
    }
    if ((_rtld_global_ro & 1) == 0) {
      DAT_0012bcf0 = plVar14[0x57];
      DAT_0012bcf8 = plVar14[0x58];
      DAT_0012bd70 = DAT_0012ca48;
      goto joined_r0x00103910;
    }
    _dl_debug_printf("\nprelink checking: %s\n","failed");
    DAT_0012bcf0 = plVar14[0x57];
    DAT_0012bcf8 = plVar14[0x58];
    DAT_0012bd70 = DAT_0012ca48;
    DAT_0012c048 = plVar14 + 0x57;
    if ((_rtld_global_ro >> 9 & 1) != 0) goto LAB_00103784;
  }
  uVar10 = *(uint *)(plVar14 + 0x58);
  bVar7 = DAT_0012bd50 != (long *)0x0;
  DAT_0012bd0c = DAT_0012bd0c | bVar7;
  while (uVar10 != 0) {
    while( true ) {
      uVar10 = uVar10 - 1;
      puVar18 = *(undefined8 **)(plVar14[0x77] + (ulong)uVar10 * 8);
      for (lVar25 = *(long *)(puVar18[7] + 8); lVar25 != 0; lVar25 = *(long *)(lVar25 + 8)) {
        *(undefined4 *)(lVar25 + 0x10) = 1;
      }
      *(byte *)((long)puVar18 + 0x316) = *(byte *)((long)puVar18 + 0x316) & 0xfe;
      if (puVar18 != &DAT_0012ca50) {
        _dl_relocate_object(puVar18,puVar18[0x70],DAT_0012bd0c != 0,(uint)bVar7);
      }
      if ((puVar18[0x84] == 0) || (tls_init_tp_called == '\0')) break;
      _dl_add_to_slotinfo(puVar18);
      if (uVar10 == 0) goto LAB_0010385c;
    }
  }
LAB_0010385c:
  bVar40 = 0;
  if (DAT_0012ca30 != 0) {
    _dl_start_profile();
  }
LAB_0010360c:
  if (((cVar8 == '\0') && (DAT_0012cfd8 != 0)) || (lVar25 = _dl_count_modids(), lVar25 != lVar34)) {
    DAT_0012d010 = DAT_0012d010 + 1;
  }
  _dl_allocate_tls_init(local_188);
  if (tls_init_tp_called == '\0') {
    tpidr_el0 = local_188;
  }
  if (DAT_0012bd70 != DAT_0012ca48) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GLRO(dl_init_all_dirs) == GL(dl_all_dirs)","rtld.c",0x8ae,"dl_main");
  }
  if ((bool)(bVar4 & (bVar40 ^ 1))) {
    DAT_0012cd64 = DAT_0012cd64 & 0xfb;
    _dl_relocate_object(&DAT_0012ca50,plVar14[0x70],0,0);
  }
  _dl_sysdep_start_cleanup();
  plVar14 = _rtld_global;
  if ((DAT_0012bdd8 != 0) && ((*(byte *)((long)_rtld_global + 0x315) >> 3 & 1) == 0)) {
    puVar18 = DAT_0012bdd0;
    for (uVar27 = 0; (uint)uVar27 < DAT_0012bdd8; uVar27 = (ulong)((uint)uVar27 + 1)) {
      if ((code *)*puVar18 != (code *)0x0) {
        (*(code *)*puVar18)(plVar14 + uVar27 * 2 + 0x8d,0);
      }
      puVar18 = (undefined8 *)puVar18[8];
    }
  }
  lVar34 = _dl_debug_initialize(0,0);
  *(undefined4 *)(lVar34 + 0x18) = 0;
  _dl_debug_state();
  _dl_unload_cache();
  return;
LAB_001044f4:
  if (DAT_0012bdd8 != 0) {
    lVar34 = 0;
    local_128[1] = &DAT_0012ca50;
    local_128[0] = plVar14;
    while( true ) {
      puVar18 = DAT_0012bdd0;
      for (uVar27 = 0; (uint)uVar27 < DAT_0012bdd8; uVar27 = (ulong)((uint)uVar27 + 1)) {
        if ((code *)puVar18[2] != (code *)0x0) {
          plVar16 = local_128[lVar34];
          iVar9 = (*(code *)puVar18[2])(plVar16,0,plVar16 + uVar27 * 2 + 0x8d);
          *(int *)(plVar16 + uVar27 * 2 + 0x8e) = iVar9;
          bVar40 = *(byte *)((long)plVar16 + 0x315);
          *(byte *)((long)plVar16 + 0x315) =
               bVar40 & 0xe0 | bVar40 & 0xf | (iVar9 != 0 | bVar40 >> 4 & 1) << 4;
        }
        puVar18 = (undefined8 *)puVar18[8];
      }
      if (lVar34 != 0) break;
      lVar34 = 1;
    }
  }
  bVar7 = false;
  goto LAB_0010327c;
}

