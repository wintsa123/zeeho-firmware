// 功能：功能未能确认；可见对 strlen、snd_input_buffer_open 的调用。
// rea decompile_all
// name: FUN_0013bbc4
// address: 0x13bbc4
// body: available
// range: 0x13bbc4-0x13c227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13be4c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013bbc4(undefined8 param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  void *__dest;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 uVar14;
  byte *pbVar15;
  byte *local_148 [2];
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 local_128;
  byte *local_120;
  char *local_118;
  void *local_110;
  undefined8 local_108;
  char local_100 [256];
  
  if (param_2 != (byte *)0x0) {
    local_148[0] = param_2;
    FUN_0013800c(local_148);
    pbVar15 = local_148[0];
    if (*local_148[0] != 0) {
      if (*local_148[0] == 0x7b) {
        sVar5 = strlen((char *)local_148[0]);
        lVar6 = (long)(int)sVar5;
        while( true ) {
          bVar1 = pbVar15[lVar6 + -1];
          if (0x20 < bVar1) break;
          lVar6 = lVar6 + -1;
          if ((1L << ((ulong)bVar1 & 0x3f) & 0x100003600U) == 0) {
            return -0x16;
          }
        }
        if (bVar1 != 0x7d) {
          return -0x16;
        }
        iVar3 = snd_input_buffer_open(&local_108,pbVar15 + 1,(long)((int)lVar6 + -2));
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = snd_config_load_override(param_1,local_108);
        snd_input_close(local_108);
        if (iVar3 < 0) {
          return iVar3;
        }
        lVar6 = snd_config_iterator_first(param_1);
        lVar7 = snd_config_iterator_next();
        while( true ) {
          lVar8 = snd_config_iterator_end(param_1);
          if (lVar6 == lVar8) {
            return 0;
          }
          puVar9 = (undefined8 *)snd_config_iterator_entry(lVar6);
          uVar14 = *puVar9;
          iVar3 = snd_config_search(param_3,uVar14,local_100);
          if (iVar3 < 0) break;
          lVar8 = snd_config_iterator_next(lVar7);
          lVar6 = lVar7;
          lVar7 = lVar8;
        }
        (*(code *)snd_lib_error)("conf.c",0x12fa,"parse_args",0,"Unknown parameter %s",uVar14);
        return iVar3;
      }
      iVar3 = 0;
      do {
        local_120 = local_148[0];
        local_110 = (void *)0x0;
        FUN_0013800c(&local_120);
        pbVar15 = local_120;
        uVar11 = 0x27;
        if (*local_120 == 0x22 || *local_120 == 0x27) {
          iVar4 = FUN_0013857c(&local_120,&local_110);
          if (iVar4 < 0) goto LAB_0013bda8;
LAB_0013bf10:
          sprintf(local_100,"%d",iVar3);
        }
        else {
          iVar4 = FUN_001387ac(&local_120);
          pbVar2 = local_120;
          if (iVar4 < 0) goto LAB_0013bda8;
          FUN_0013800c(&local_120);
          uVar12 = (int)pbVar2 - (int)pbVar15;
          if (*local_120 == 0x3d) {
            local_120 = local_120 + 1;
            FUN_0013800c(&local_120);
            pbVar15 = local_120;
            if (*local_120 != 0x22 && *local_120 != uVar11) {
              iVar4 = FUN_001387ac(&local_120);
              if (iVar4 < 0) goto LAB_0013bda8;
              uVar11 = (int)local_120 - (int)pbVar15;
              goto LAB_0013be68;
            }
            iVar4 = FUN_0013857c(&local_120,&local_110);
            if (iVar4 < 0) goto LAB_0013bda8;
          }
          else {
            uVar11 = uVar12;
            uVar12 = 0;
LAB_0013be68:
            __dest = malloc((long)(int)(uVar11 + 1));
            local_110 = __dest;
            if (__dest == (void *)0x0) {
              iVar4 = -0xc;
              goto LAB_0013bda8;
            }
            memcpy(__dest,pbVar15,(long)(int)uVar11);
            *(undefined1 *)((long)__dest + (long)(int)uVar11) = 0;
          }
          if (uVar12 == 0) goto LAB_0013bf10;
          if (0xff < uVar12) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("varlen < sizeof(buf)","conf.c",0x130d,"parse_args");
          }
          memcpy(local_100,local_148[0],(ulong)uVar12);
          local_100[uVar12] = '\0';
        }
        iVar4 = snd_config_search_alias(param_3,0,local_100,&local_138);
        if (iVar4 < 0) {
          pcVar10 = "Unknown parameter %s";
          uVar14 = 0x1315;
          pcVar13 = local_100;
LAB_0013bf00:
          (*(code *)snd_lib_error)("conf.c",uVar14,"parse_args",0,pcVar10,pcVar13);
LAB_0013bda8:
          free(local_110);
          return iVar4;
        }
        iVar4 = snd_config_get_type(local_138);
        if (iVar4 != 0x400) {
          iVar4 = -0x16;
          (*(code *)snd_lib_error)
                    ("conf.c",0x1319,"parse_args",0,"Parameter %s definition is not correct",
                     local_100);
          goto LAB_0013bda8;
        }
        pcVar13 = (char *)*local_138;
        iVar4 = snd_config_search(param_1,pcVar13,&local_130);
        if (-1 < iVar4) {
          snd_config_delete(local_130);
        }
        iVar4 = snd_config_search(local_138,"type",&local_128);
        if (((iVar4 < 0) ||
            (iVar4 = snd_config_get_string(local_128,&local_118), pcVar10 = local_118, iVar4 < 0))
           || (local_118 == (char *)0x0)) {
LAB_0013bfb8:
          pcVar10 = "Parameter %s definition is missing a valid type info";
          uVar14 = 0x1324;
          goto LAB_0013bf00;
        }
        iVar4 = strcmp(local_118,"integer");
        if (iVar4 == 0) {
          iVar4 = snd_config_make(&local_130,pcVar13,0);
          if (iVar4 < 0) goto LAB_0013bda8;
          iVar4 = safe_strtol(local_110,&local_108);
          if (iVar4 < 0) {
            pcVar10 = "Parameter %s must be an integer";
            uVar14 = 0x1331;
            goto LAB_0013bf00;
          }
          iVar4 = snd_config_set_integer(local_130,local_108);
        }
        else {
          iVar4 = strcmp(pcVar10,"integer64");
          if (iVar4 == 0) {
            iVar4 = snd_config_make(&local_130,pcVar13,1);
            if (iVar4 < 0) goto LAB_0013bda8;
            iVar4 = FUN_00138134(local_110,&local_108);
            if (iVar4 < 0) {
              pcVar10 = "Parameter %s must be an integer";
              uVar14 = 0x133e;
              goto LAB_0013bf00;
            }
            iVar4 = snd_config_set_integer64(local_130,local_108);
          }
          else {
            iVar4 = strcmp(pcVar10,"real");
            if (iVar4 == 0) {
              iVar4 = snd_config_make(&local_130,pcVar13,2);
              if (iVar4 < 0) goto LAB_0013bda8;
              iVar4 = FUN_001381ac(local_110,&local_108);
              if (iVar4 < 0) {
                pcVar10 = "Parameter %s must be a real";
                uVar14 = 0x134b;
                goto LAB_0013bf00;
              }
              iVar4 = snd_config_set_real(local_108,local_130);
            }
            else {
              iVar4 = strcmp(pcVar10,"string");
              if (iVar4 != 0) {
                iVar4 = -0x16;
                goto LAB_0013bfb8;
              }
              iVar4 = snd_config_make(&local_130,pcVar13,3);
              if (iVar4 < 0) goto LAB_0013bda8;
              iVar4 = snd_config_set_string(local_130,local_110);
            }
          }
        }
        if (((iVar4 < 0) || (iVar4 = snd_config_set_id(local_130,pcVar13), iVar4 < 0)) ||
           (iVar4 = snd_config_add(param_1,local_130), iVar4 < 0)) goto LAB_0013bda8;
        free(local_110);
        if (*local_120 == 0) {
          return 0;
        }
        if (*local_120 != 0x2c) {
          return -0x16;
        }
        local_148[0] = local_120 + 1;
        iVar3 = iVar3 + 1;
      } while( true );
    }
  }
  return 0;
}

