// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// rea decompile_all
// name: FUN_00478edc
// address: 0x478edc
// body: available
// range: 0x478edc-0x47acbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x479300 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00478edc(char *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  undefined1 *puVar9;
  char *pcVar10;
  long lVar11;
  uint local_39c;
  undefined1 auStack_388 [16];
  uint local_378;
  passwd apStack_308 [2];
  size_t local_288;
  passwd *local_280;
  size_t local_278;
  passwd *local_270;
  ulong local_268;
  long local_260;
  long local_248;
  long local_240;
  long local_238;
  long local_230;
  long local_228;
  void *local_220;
  size_t local_218;
  void *local_210;
  ulong local_208;
  void *local_1f8;
  ulong local_1f0;
  long local_1e8;
  uint local_1e0;
  uint local_1dc;
  long local_1d8;
  uint local_1d0;
  uint local_1cc;
  size_t local_1c8;
  size_t local_1c0;
  char *local_1b8;
  char local_1ad;
  int local_1ac;
  size_t local_1a8;
  uint local_19c;
  size_t local_198;
  size_t local_190;
  char *local_188;
  char local_17d;
  int local_17c;
  size_t local_178;
  uint local_16c;
  uint local_168;
  uint local_164;
  long local_160;
  size_t local_158;
  void *local_150;
  uint local_144;
  size_t local_140;
  undefined8 local_138;
  ulong local_130;
  char *local_128;
  char *local_120;
  char *local_118;
  ulong local_110;
  char *local_108;
  char *local_100;
  size_t local_f8;
  char *local_f0;
  char *local_e8;
  char *local_e0;
  char *local_d8;
  int local_cc;
  char *local_c8;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  char *local_a8;
  size_t local_a0;
  size_t local_98;
  int local_8c;
  char *local_88;
  uint local_7c;
  char *local_78;
  char *local_70;
  char *local_68;
  ulong local_60;
  void *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  uint local_2c;
  uint local_28;
  int local_24;
  ulong local_20;
  size_t local_18;
  char *local_10;
  char *local_8;
  
  local_10 = (char *)0x0;
  local_28 = 0;
  local_2c = 0;
  local_138 = 0;
  if (((param_1 == (char *)0x0) || (param_4 == (long *)0x0)) || ((param_2 & 0xffff8100) != 0)) {
    piVar4 = __errno_location();
    *piVar4 = 0x16;
    return 0xffffffff;
  }
  local_39c = param_2;
  if ((*param_1 != '\0') && (sVar5 = strlen(param_1), param_1[sVar5 - 1] == '/')) {
    local_39c = param_2 | 0x2000;
  }
  if ((local_39c & 8) == 0) {
    param_4[2] = 0;
  }
  if ((local_39c & 0x400) != 0) {
    if ((local_39c & 0x40) == 0) {
      for (local_38 = param_1; *local_38 != '\0'; local_38 = local_38 + 1) {
        if ((*local_38 == '\\') && (local_38[1] != '\0')) {
          local_38 = local_38 + 1;
        }
        else if (*local_38 == '{') goto LAB_00479050;
      }
      local_38 = (char *)0x0;
    }
    else {
      local_38 = strchr(param_1,0x7b);
    }
LAB_00479050:
    if (local_38 != (char *)0x0) {
      local_140 = strlen(param_1);
      local_140 = local_140 - 1;
      local_144 = FUN_00478dac(local_138,local_140);
      local_144 = local_144 & 0xff;
      if (local_144 == 0) {
        local_58 = malloc(local_140);
        if (local_58 == (void *)0x0) {
          if ((local_39c & 0x20) == 0) {
            *param_4 = 0;
            param_4[1] = 0;
          }
          return 1;
        }
      }
      else {
        local_58 = (void *)0x0;
      }
      local_150 = mempcpy(local_58,param_1,(long)local_38 - (long)param_1);
      local_48 = (char *)FUN_00478ddc(local_38 + 1,local_39c);
      if (local_48 == (char *)0x0) {
LAB_00479120:
        if (local_144 == 0) {
          free(local_58);
        }
        uVar6 = FUN_00478edc(param_1,local_39c & 0xfffffbff,param_3,param_4);
        return uVar6;
      }
      local_50 = local_48;
LAB_00479190:
      if (*local_50 != '}') goto LAB_00479170;
      local_50 = local_50 + 1;
      local_158 = strlen(local_50);
      local_158 = local_158 + 1;
      if ((local_39c & 0x20) == 0) {
        *param_4 = 0;
        param_4[1] = 0;
      }
      local_160 = *param_4;
      local_40 = local_38 + 1;
      while( true ) {
        pvVar7 = mempcpy(local_150,local_40,(long)local_48 - (long)local_40);
        mempcpy(pvVar7,local_50,local_158);
        local_164 = FUN_00478edc(local_58,local_39c & 0xfffff7cf | 0x20,param_3,param_4);
        if ((local_164 != 0) && (local_164 != 3)) {
          if (local_144 == 0) {
            free(local_58);
          }
          if ((local_39c & 0x20) == 0) {
            FUN_0047acbc(param_4);
            *param_4 = 0;
          }
          return (ulong)local_164;
        }
        if (*local_48 == '}') break;
        local_40 = local_48 + 1;
        local_48 = (char *)FUN_00478ddc(local_40,local_39c);
        if (local_48 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("next != NULL",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/glob.c"
                        ,0x1e9,"rpl_glob");
        }
      }
      if (local_144 == 0) {
        free(local_58);
      }
      if (local_160 != *param_4) {
        return 0;
      }
      if ((local_39c & 0x810) == 0) {
        return 3;
      }
    }
  }
  if ((local_39c & 0x20) == 0) {
    *param_4 = 0;
    if ((local_39c & 8) == 0) {
      param_4[1] = 0;
    }
    else {
      if (0x1ffffffffffffffe < (ulong)param_4[2]) {
        return 1;
      }
      pvVar7 = malloc((param_4[2] + 1) * 8);
      param_4[1] = (long)pvVar7;
      if (param_4[1] == 0) {
        return 1;
      }
      for (local_60 = 0; local_60 <= (ulong)param_4[2]; local_60 = local_60 + 1) {
        *(undefined8 *)(param_4[1] + local_60 * 8) = 0;
      }
    }
  }
  local_20 = *param_4 + param_4[2];
  local_8 = strrchr(param_1,0x2f);
  local_24 = 0;
  if (local_8 == (char *)0x0) {
    if (((local_39c & 0x5000) != 0) && (*param_1 == '~')) {
      local_10 = param_1;
      local_18 = strlen(param_1);
      local_8 = (char *)0x0;
      goto LAB_00479764;
    }
    if (*param_1 != '\0') {
      local_10 = ".";
      local_18 = 0;
      local_8 = param_1;
      goto LAB_00479764;
    }
    local_260 = 0;
    local_8 = (char *)0x0;
    goto LAB_0047a770;
  }
  if ((local_8 == param_1) ||
     (((local_8 == param_1 + 1 && (*param_1 == '\\')) && ((local_39c & 0x40) == 0)))) {
    local_10 = "/";
    local_18 = 1;
    local_8 = local_8 + 1;
  }
  else {
    local_18 = (long)local_8 - (long)param_1;
    cVar2 = FUN_00478dac(local_138,local_18 + 1);
    if (cVar2 == '\0') {
      local_68 = malloc(local_18 + 1);
      if (local_68 == (char *)0x0) {
        return 1;
      }
      local_28 = 1;
    }
    else {
      local_68 = (char *)0x0;
    }
    puVar9 = mempcpy(local_68,param_1,local_18);
    *puVar9 = 0;
    local_10 = local_68;
    local_8 = local_8 + 1;
    if ((*local_8 == '\0') && (1 < local_18)) {
      local_168 = local_39c;
      if (((local_39c & 0x40) == 0) && (local_68[local_18 - 1] == '\\')) {
        for (local_70 = local_68 + (local_18 - 1); (local_68 < local_70 && (local_70[-1] == '\\'));
            local_70 = local_70 + -1) {
        }
        if (((ulong)(local_68 + (local_18 - (long)local_70)) & 1) != 0) {
          local_18 = local_18 - 1;
          local_68[local_18] = '\0';
          local_39c = local_39c & 0xfffff7ef;
        }
      }
      local_16c = FUN_00478edc(local_68,local_39c | 2,param_3,param_4);
      if (local_16c == 0) {
        *(uint *)(param_4 + 3) = *(uint *)(param_4 + 3) & 0xfffffffd | local_39c & 2;
      }
      else if ((local_16c == 3) && (local_39c != local_168)) {
        local_260 = 0;
        local_39c = local_168;
        local_20 = *param_4 + param_4[2];
        goto LAB_0047a770;
      }
      local_2c = local_16c;
      goto LAB_0047ac94;
    }
  }
LAB_00479764:
  if (((local_39c & 0x5000) != 0) && (*local_10 == '~')) {
    if (((local_10[1] == '\0') || (local_10[1] == '/')) ||
       ((((local_39c & 0x40) == 0 && (local_10[1] == '\\')) &&
        ((local_10[2] == '\0' || (local_10[2] == '/')))))) {
      local_78 = getenv("HOME");
      local_7c = 0;
      if ((local_78 == (char *)0x0) || (*local_78 == '\0')) {
        local_8c = 0;
        lVar8 = sysconf(0x47);
        local_98 = lVar8 + 1;
        if (local_98 == 0) {
          local_98 = 0x14;
        }
        cVar2 = FUN_00478dac(local_138,local_98);
        if (cVar2 == '\0') {
          local_88 = malloc(local_98);
          if (local_88 == (char *)0x0) {
            local_2c = 1;
            goto LAB_0047ac94;
          }
          local_8c = 1;
        }
        else {
          local_88 = (char *)0x0;
        }
        iVar3 = getlogin_r(local_88,local_98);
        local_19c = (uint)(iVar3 == 0);
        if (local_19c != 0) {
          local_1a8 = sysconf(0x46);
          local_b0 = (char *)0x0;
          local_a0 = local_1a8;
          piVar4 = __errno_location();
          local_1ac = *piVar4;
          if ((long)local_1a8 < 1) {
            local_a0 = 0x400;
          }
          cVar2 = FUN_00478dac(local_138,local_a0);
          if (cVar2 == '\0') {
            local_a8 = malloc(local_a0);
            if (local_a8 == (char *)0x0) {
              local_2c = 1;
              goto LAB_0047ac94;
            }
            local_b0 = local_a8;
          }
          else {
            local_a8 = (char *)0x0;
          }
          while (iVar3 = getpwnam_r(local_88,apStack_308,local_a8,local_a0,&local_270), iVar3 != 0)
          {
            piVar4 = __errno_location();
            if (*piVar4 != 0x22) {
              local_270 = (passwd *)0x0;
              break;
            }
            local_1ad = FUN_00478d5c(local_a0,local_a0,&local_278);
            if (((local_1ad == '\x01') || (local_b0 != (char *)0x0)) ||
               (cVar2 = FUN_00478dac(local_138,local_278), cVar2 == '\0')) {
              if (local_1ad == '\0') {
                local_1b8 = realloc(local_b0,local_278);
              }
              else {
                local_1b8 = (char *)0x0;
              }
              if (local_1b8 == (char *)0x0) {
                free(local_b0);
                local_2c = 1;
                goto LAB_0047ac94;
              }
              local_b0 = local_1b8;
              local_a8 = local_1b8;
            }
            else {
              local_a8 = (char *)0x0;
            }
            local_a0 = local_278;
            piVar4 = __errno_location();
            *piVar4 = local_1ac;
          }
          if (local_8c != 0) {
            free(local_88);
          }
          if (local_270 != (passwd *)0x0) {
            if (local_b0 == (char *)0x0) {
              local_78 = local_270->pw_dir;
            }
            else {
              local_1c0 = strlen(local_270->pw_dir);
              local_1c0 = local_1c0 + 1;
              cVar2 = FUN_00478dac(local_138,local_1c0);
              if (cVar2 == '\0') {
                local_78 = malloc(local_1c0);
                if (local_78 == (char *)0x0) {
                  free(local_a8);
                  local_2c = 1;
                  goto LAB_0047ac94;
                }
                local_7c = 1;
              }
              else {
                local_78 = (char *)0x0;
              }
              memcpy(local_78,local_270->pw_dir,local_1c0);
              free(local_a8);
            }
          }
        }
      }
      if ((local_78 == (char *)0x0) || (*local_78 == '\0')) {
        if ((local_39c & 0x4000) != 0) {
          if (local_7c != 0) {
            free(local_78);
          }
          local_2c = 3;
          goto LAB_0047ac94;
        }
        local_78 = "~";
      }
      if (local_10[1] == '\0') {
        if (local_28 != 0) {
          free(local_10);
        }
        local_10 = local_78;
        local_18 = strlen(local_78);
        local_28 = local_7c;
      }
      else {
        local_1c8 = strlen(local_78);
        local_1cc = FUN_00478dac(local_138,local_1c8 + local_18);
        local_1cc = local_1cc & 0xff;
        if (local_1cc == 0) {
          local_b8 = malloc(local_1c8 + local_18);
          if (local_b8 == (char *)0x0) {
            if (local_7c != 0) {
              free(local_78);
            }
            local_2c = 1;
            goto LAB_0047ac94;
          }
        }
        else {
          local_b8 = (char *)0x0;
        }
        pvVar7 = mempcpy(local_b8,local_78,local_1c8);
        mempcpy(pvVar7,local_10 + 1,local_18);
        if (local_28 != 0) {
          free(local_10);
        }
        local_10 = local_b8;
        local_18 = (local_1c8 + local_18) - 1;
        local_28 = (uint)(local_1cc == 0);
      }
      local_24 = 1;
    }
    else {
      local_c0 = strchr(local_10,0x2f);
      local_cc = 0;
      local_d8 = (char *)0x0;
      if ((local_39c & 0x40) == 0) {
        if (local_c0 == (char *)0x0) {
          local_d8 = strchr(local_10,0x5c);
          if (local_d8 != (char *)0x0) {
            sVar5 = strlen(local_d8);
            local_c0 = local_d8 + sVar5;
          }
        }
        else {
          local_d8 = (char *)FUN_0047bad0(local_10,0x5c,(long)local_c0 - (long)local_10);
        }
      }
      if (local_c0 == (char *)0x0) {
        local_c8 = local_10 + 1;
      }
      else {
        cVar2 = FUN_00478dac(local_138,(long)local_c0 - (long)local_10);
        if (cVar2 == '\0') {
          local_e0 = malloc((long)local_c0 - (long)local_10);
          if (local_e0 == (char *)0x0) {
            local_2c = 1;
            goto LAB_0047ac94;
          }
          local_cc = 1;
        }
        else {
          local_e0 = (char *)0x0;
        }
        if (local_d8 == (char *)0x0) {
          puVar9 = mempcpy(local_e0,local_10 + 1,(long)local_c0 - (long)local_10);
          *puVar9 = 0;
        }
        else {
          local_e8 = mempcpy(local_e0,local_10 + 1,(size_t)(local_d8 + (-1 - (long)local_10)));
          local_f0 = local_d8;
          while (*local_f0 != '\0') {
            if (*local_f0 == '\\') {
              if (local_f0[1] == '\0') {
                if (local_8 == (char *)0x0) {
                  *local_e8 = '\\';
                  local_e8 = local_e8 + 1;
                }
                break;
              }
              local_f0 = local_f0 + 1;
            }
            *local_e8 = *local_f0;
            local_f0 = local_f0 + 1;
            local_e8 = local_e8 + 1;
          }
          *local_e8 = '\0';
        }
        local_c8 = local_e0;
      }
      local_178 = sysconf(0x46);
      local_108 = (char *)0x0;
      local_f8 = local_178;
      piVar4 = __errno_location();
      local_17c = *piVar4;
      if ((long)local_178 < 0) {
        local_f8 = 0x400;
      }
      cVar2 = FUN_00478dac(local_138,local_f8);
      if (cVar2 == '\0') {
        local_100 = malloc(local_f8);
        if (local_100 == (char *)0x0) {
LAB_00479f4c:
          if (local_cc != 0) {
            free(local_c8);
          }
          local_2c = 1;
          goto LAB_0047ac94;
        }
        local_108 = local_100;
      }
      else {
        local_100 = (char *)0x0;
      }
      while (iVar3 = getpwnam_r(local_c8,apStack_308,local_100,local_f8,&local_280), iVar3 != 0) {
        piVar4 = __errno_location();
        if (*piVar4 != 0x22) {
          local_280 = (passwd *)0x0;
          break;
        }
        local_17d = FUN_00478d5c(local_f8,local_f8,&local_288);
        if (((local_17d == '\x01') || (local_108 != (char *)0x0)) ||
           (cVar2 = FUN_00478dac(local_138,local_288), cVar2 == '\0')) {
          if (local_17d == '\0') {
            local_188 = realloc(local_108,local_288);
          }
          else {
            local_188 = (char *)0x0;
          }
          if (local_188 == (char *)0x0) {
            free(local_108);
            goto LAB_00479f4c;
          }
          local_108 = local_188;
          local_100 = local_188;
        }
        else {
          local_100 = (char *)0x0;
        }
        piVar4 = __errno_location();
        *piVar4 = local_17c;
      }
      if (local_cc != 0) {
        free(local_c8);
      }
      if (local_280 == (passwd *)0x0) {
        free(local_108);
        if ((local_39c & 0x4000) != 0) {
          return 3;
        }
      }
      else {
        local_190 = strlen(local_280->pw_dir);
        if (local_c0 == (char *)0x0) {
          local_198 = 0;
        }
        else {
          local_198 = strlen(local_c0);
        }
        if (local_28 != 0) {
          free(local_10);
        }
        local_28 = 0;
        cVar2 = FUN_00478dac(local_138,local_190 + local_198 + 1);
        if (cVar2 == '\0') {
          local_10 = malloc(local_190 + local_198 + 1);
          if (local_10 == (char *)0x0) {
            free(local_108);
            local_2c = 1;
            goto LAB_0047ac94;
          }
          local_28 = 1;
        }
        else {
          local_10 = (char *)0x0;
        }
        pvVar7 = mempcpy(local_10,local_280->pw_dir,local_190);
        puVar9 = mempcpy(pvVar7,local_c0,local_198);
        *puVar9 = 0;
        local_18 = local_190 + local_198;
        local_24 = 1;
        free(local_108);
      }
    }
  }
  if (local_8 == (char *)0x0) {
    if ((local_39c & 0x10) == 0) {
      if ((local_39c & 0x200) == 0) {
        iVar3 = FUN_0047f8e0(local_10,apStack_308);
        if ((iVar3 == 0) && ((apStack_308[0].pw_uid & 0xf000) == 0x4000)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        iVar3 = (*(code *)param_4[8])(local_10,auStack_388);
        if ((iVar3 == 0) && ((local_378 & 0xf000) == 0x4000)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      if (!bVar1) {
        return 3;
      }
    }
    local_1f0 = *param_4 + param_4[2];
    if ((local_1f0 < 0x1ffffffffffffffe) &&
       (local_1f8 = realloc((void *)param_4[1],(local_1f0 + 2) * 8), local_1f8 != (void *)0x0)) {
      param_4[1] = (long)local_1f8;
      if ((local_39c & 2) == 0) {
        lVar11 = param_4[1];
        lVar8 = local_1f0 * 8;
        pcVar10 = strdup(local_10);
        *(char **)(lVar11 + lVar8) = pcVar10;
        if (*(long *)(param_4[1] + local_1f0 * 8) != 0) goto LAB_0047a408;
      }
      else {
        lVar11 = param_4[1];
        lVar8 = local_1f0 * 8;
        pvVar7 = malloc(local_18 + 2);
        *(void **)(lVar11 + lVar8) = pvVar7;
        if (*(long *)(param_4[1] + local_1f0 * 8) != 0) {
          puVar9 = mempcpy(*(void **)(param_4[1] + local_1f0 * 8),local_10,local_18);
          *puVar9 = 0x2f;
          puVar9[1] = 0;
LAB_0047a408:
          *(undefined8 *)(param_4[1] + (local_1f0 + 1) * 8) = 0;
          *param_4 = *param_4 + 1;
          *(uint *)(param_4 + 3) = local_39c;
          return 0;
        }
      }
    }
    free((void *)param_4[1]);
    param_4[1] = 0;
    *param_4 = 0;
    return 1;
  }
  local_1d0 = FUN_0047af40(local_10,(local_39c & 0x40) == 0);
  if ((local_1d0 & 5) == 0) {
    local_1d8 = *param_4;
    local_1dc = local_39c;
    if ((local_1d0 & 2) != 0) {
      local_128 = strchr(local_10,0x5c);
      local_120 = local_128;
      do {
        if (*local_120 == '\\') {
          local_120 = local_120 + 1;
          *local_128 = *local_120;
          local_18 = local_18 - 1;
        }
        else {
          *local_128 = *local_120;
        }
        local_128 = local_128 + 1;
        pcVar10 = local_120 + 1;
        cVar2 = *local_120;
        local_120 = pcVar10;
      } while (cVar2 != '\0');
      local_24 = 1;
    }
    if (local_24 != 0) {
      local_39c = local_39c & 0xfffff7ef;
    }
    local_1e0 = FUN_0047b1b8(local_8,local_10,local_39c,param_3,param_4,local_138);
    if (local_1e0 != 0) {
      if (((local_1e0 != 3) || (local_39c == local_1dc)) || (local_20 != *param_4 + param_4[2])) {
        return (ulong)local_1e0;
      }
      local_260 = 0;
      local_39c = local_1dc;
      goto LAB_0047a770;
    }
    if ((local_18 != 0) &&
       (iVar3 = FUN_0047add4(local_10,param_4[1] + (param_4[2] + local_1d8) * 8,*param_4 - local_1d8
                            ), iVar3 != 0)) {
      FUN_0047acbc(param_4);
      *param_4 = 0;
      return 1;
    }
  }
  else {
    if ((((local_39c & 0x40) == 0) && (local_18 != 0)) && (local_10[local_18 - 1] == '\\')) {
      for (local_118 = local_10 + (local_18 - 1); (local_10 < local_118 && (local_118[-1] == '\\'));
          local_118 = local_118 + -1) {
      }
      if (((ulong)(local_10 + (local_18 - (long)local_118)) & 1) != 0) {
        local_18 = local_18 - 1;
        local_10[local_18] = '\0';
      }
    }
    if ((local_39c & 0x200) != 0) {
      local_238 = param_4[6];
      local_240 = param_4[5];
      local_248 = param_4[4];
      local_228 = param_4[8];
      local_230 = param_4[7];
    }
    local_1e0 = FUN_00478edc(local_10,local_39c & 0x241 | 0x2004,param_3,&local_268);
    if (local_1e0 == 0) {
      for (local_110 = 0; local_110 < local_268; local_110 = local_110 + 1) {
        local_1e8 = *param_4;
        local_1e0 = FUN_0047b1b8(local_8,*(undefined8 *)(local_260 + local_110 * 8),
                                 local_39c & 0xfffff7cf | 0x20,param_3,param_4,local_138);
        if (local_1e0 != 3) {
          if (local_1e0 != 0) {
            FUN_0047acbc(&local_268);
            FUN_0047acbc(param_4);
            *param_4 = 0;
            return (ulong)local_1e0;
          }
          iVar3 = FUN_0047add4(*(undefined8 *)(local_260 + local_110 * 8),
                               param_4[1] + (param_4[2] + local_1e8) * 8,*param_4 - local_1e8);
          if (iVar3 != 0) {
            FUN_0047acbc(&local_268);
            FUN_0047acbc(param_4);
            *param_4 = 0;
            return 1;
          }
        }
      }
      local_39c = local_39c | 0x100;
      if (local_20 == *param_4 + param_4[2]) goto LAB_0047a770;
    }
    else {
      if (((local_39c & 0x10) == 0) || (local_1e0 != 3)) {
        return (ulong)local_1e0;
      }
LAB_0047a770:
      if ((local_39c & 0x10) == 0) {
        FUN_0047acbc(&local_268);
        return 3;
      }
      local_208 = *param_4 + param_4[2];
      if ((0x1ffffffffffffffd < local_208) ||
         (local_210 = realloc((void *)param_4[1],(local_208 + 2) * 8), local_210 == (void *)0x0)) {
        FUN_0047acbc(&local_268);
        return 1;
      }
      param_4[1] = (long)local_210;
      lVar11 = param_4[1];
      lVar8 = local_208 * 8;
      pcVar10 = strdup(param_1);
      *(char **)(lVar11 + lVar8) = pcVar10;
      if (*(long *)(param_4[1] + local_208 * 8) == 0) {
        FUN_0047acbc(&local_268);
        FUN_0047acbc(param_4);
        *param_4 = 0;
        return 1;
      }
      *param_4 = *param_4 + 1;
      local_208 = local_208 + 1;
      *(undefined8 *)(param_4[1] + local_208 * 8) = 0;
      *(uint *)(param_4 + 3) = local_39c;
    }
    FUN_0047acbc(&local_268);
  }
  if ((local_39c & 2) != 0) {
    for (local_130 = local_20; local_130 < (ulong)(*param_4 + param_4[2]); local_130 = local_130 + 1
        ) {
      if ((local_39c & 0x200) == 0) {
        iVar3 = FUN_0047f8e0(*(undefined8 *)(param_4[1] + local_130 * 8),apStack_308);
        if ((iVar3 == 0) && ((apStack_308[0].pw_uid & 0xf000) == 0x4000)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        iVar3 = (*(code *)param_4[8])(*(undefined8 *)(param_4[1] + local_130 * 8),auStack_388);
        if ((iVar3 == 0) && ((local_378 & 0xf000) == 0x4000)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      if (bVar1) {
        local_218 = strlen(*(char **)(param_4[1] + local_130 * 8));
        local_218 = local_218 + 2;
        local_220 = realloc(*(void **)(param_4[1] + local_130 * 8),local_218);
        if (local_220 == (void *)0x0) {
          FUN_0047acbc(param_4);
          *param_4 = 0;
          return 1;
        }
        *(undefined2 *)((long)local_220 + (local_218 - 2)) = 0x2f;
        *(void **)(param_4[1] + local_130 * 8) = local_220;
      }
    }
  }
  if ((local_39c & 4) == 0) {
    qsort((void *)(param_4[1] + local_20 * 8),(*param_4 + param_4[2]) - local_20,8,FUN_0047ad48);
  }
LAB_0047ac94:
  if (local_28 != 0) {
    free(local_10);
  }
  return (ulong)local_2c;
LAB_00479170:
  local_50 = (char *)FUN_00478ddc(local_50 + 1,local_39c);
  if (local_50 == (char *)0x0) goto LAB_00479120;
  goto LAB_00479190;
}

