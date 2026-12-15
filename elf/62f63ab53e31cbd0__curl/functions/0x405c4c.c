// 功能：功能未能确认；可见对 curl_slist_free_all、strdup 的调用。
// rea decompile_all
// name: FUN_00405c4c
// address: 0x405c4c
// body: available
// range: 0x405c4c-0x40634f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405c4c(long param_1,char *param_2,long *param_3,long *param_4,char param_5)

{
  char *__s1;
  char *__s;
  char cVar1;
  int iVar2;
  long lVar3;
  char *__s_00;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  int local_34;
  char *local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_20 = (char *)0x0;
  local_18 = (char *)0x0;
  local_10 = (char *)0x0;
  local_8 = 0;
  if (*param_4 == 0) {
    lVar3 = FUN_00404fc8(0,1);
    *param_3 = lVar3;
    if (lVar3 == 0) {
      FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
      curl_slist_free_all(local_8);
      return 1;
    }
    *param_4 = lVar3;
  }
  __s_00 = strdup(param_2);
  if (__s_00 == (char *)0x0) {
    FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
    curl_slist_free_all(local_8);
    return 2;
  }
  pcVar4 = strchr(__s_00,0x3d);
  if (pcVar4 == (char *)0x0) {
    local_30 = pcVar4;
    FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"Illegally formatted input field!\n");
    free(__s_00);
    return 0x17;
  }
  __s1 = pcVar4 + 1;
  cVar1 = pcVar4[1];
  *pcVar4 = '\0';
  __s = __s_00;
  if (pcVar4 <= __s_00) {
    __s = (char *)0x0;
  }
  local_30 = __s1;
  if (cVar1 == '(') {
    if (param_5 != '\0') {
      if (__s == (char *)0x0) goto LAB_00405e04;
      goto LAB_004061dc;
    }
    iVar2 = FUN_004051bc(param_1,0,&local_30,&local_28,&local_20,0,0,&local_8);
    if (iVar2 < 0) {
      free(__s_00);
      return 3;
    }
    lVar3 = FUN_00404fc8(*param_4,1);
    if (lVar3 == 0) {
      FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
      curl_slist_free_all(local_8);
      free(__s_00);
      return 4;
    }
    *param_4 = lVar3;
    *(undefined8 *)(lVar3 + 0x40) = local_8;
    local_8 = 0;
    if (local_20 != (char *)0x0) {
      pcVar4 = strdup(local_20);
      *(char **)(lVar3 + 0x30) = pcVar4;
      if (pcVar4 == (char *)0x0) {
        FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
        curl_slist_free_all(local_8);
        free(__s_00);
        return 5;
      }
    }
  }
  else {
    if (__s == (char *)0x0) {
LAB_00405e04:
      iVar2 = strcmp(__s1,")");
      if (iVar2 == 0) {
        if (param_5 == '\0') {
          if (*param_4 == *param_3) {
            FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"no multipart to terminate!\n");
            free(__s_00);
            return 6;
          }
          *param_4 = *(long *)(*param_4 + 8);
          goto LAB_00405e54;
        }
        goto LAB_004061dc;
      }
    }
    if (cVar1 == '@') {
      if (param_5 != '\0') goto LAB_004061dc;
      lVar3 = 0;
      do {
        local_30 = local_30 + 1;
        iVar2 = FUN_004051bc(param_1,0x2c,&local_30,&local_28,&local_20,&local_18,&local_10,&local_8
                            );
        if (iVar2 < 0) {
          free(__s_00);
          return 7;
        }
        if (((lVar3 == 0) && (lVar3 = *param_4, iVar2 == 0x2c)) &&
           (lVar3 = FUN_00404fc8(lVar3,1), lVar3 == 0)) {
          FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
          curl_slist_free_all(local_8);
          free(__s_00);
          return 8;
        }
        lVar5 = FUN_00405010(lVar3,local_28,1,&local_34);
        if (lVar5 == 0) {
          FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
          curl_slist_free_all(local_8);
          free(__s_00);
          return 9;
        }
        *(undefined8 *)(lVar5 + 0x40) = local_8;
        uVar6 = *(undefined8 *)(param_1 + 0x4a0);
        *(undefined8 *)(lVar5 + 0x68) = uVar6;
        local_8 = 0;
        if (local_34 == 0x1a) {
          if (0 < *(long *)(lVar5 + 0x58)) {
            FUN_00409224(uVar6,"error while reading standard input\n");
            free(__s_00);
            return 10;
          }
          free(*(void **)(lVar5 + 0x18));
          *(undefined8 *)(lVar5 + 0x18) = 0;
          local_34 = 0;
          *(undefined8 *)(lVar5 + 0x58) = 0xffffffffffffffff;
        }
        if (local_18 != (char *)0x0) {
          pcVar4 = strdup(local_18);
          *(char **)(lVar5 + 0x28) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
            curl_slist_free_all(local_8);
            free(__s_00);
            return 0xb;
          }
        }
        if (local_20 != (char *)0x0) {
          pcVar4 = strdup(local_20);
          *(char **)(lVar5 + 0x30) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
            curl_slist_free_all(local_8);
            free(__s_00);
            return 0xc;
          }
        }
        if (local_10 != (char *)0x0) {
          pcVar4 = strdup(local_10);
          *(char **)(lVar5 + 0x38) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
            curl_slist_free_all(local_8);
            free(__s_00);
            return 0xd;
          }
        }
      } while (iVar2 != 0);
      lVar3 = *(long *)(*param_4 + 0x48);
    }
    else {
      if (cVar1 == '<') {
        if (param_5 != '\0') {
LAB_004061dc:
          iVar2 = 0;
          local_28 = __s1;
          goto LAB_004061e4;
        }
        local_30 = pcVar4 + 2;
        iVar2 = FUN_004051bc(param_1,0,&local_30,&local_28,&local_20,0,&local_10,&local_8);
        if (iVar2 < 0) {
          free(__s_00);
          return 0xe;
        }
        lVar3 = FUN_00405010(*param_4,local_28,0,&local_34);
        if (lVar3 == 0) {
          FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
          curl_slist_free_all(local_8);
          free(__s_00);
          return 0xf;
        }
        *(undefined8 *)(lVar3 + 0x40) = local_8;
        uVar6 = *(undefined8 *)(param_1 + 0x4a0);
        *(undefined8 *)(lVar3 + 0x68) = uVar6;
        local_8 = 0;
        if (local_34 == 0x1a) {
          if (0 < *(long *)(lVar3 + 0x58)) {
            FUN_00409224(uVar6,"error while reading standard input\n");
            free(__s_00);
            return 0x10;
          }
          free(*(void **)(lVar3 + 0x18));
          *(undefined8 *)(lVar3 + 0x18) = 0;
          local_34 = 0;
          *(undefined8 *)(lVar3 + 0x58) = 0xffffffffffffffff;
        }
      }
      else {
        if (param_5 != '\0') goto LAB_004061dc;
        iVar2 = FUN_004051bc(param_1,0,&local_30,&local_28,&local_20,&local_18,&local_10,&local_8);
        if (iVar2 < 0) {
          free(__s_00);
          return 0x11;
        }
LAB_004061e4:
        lVar3 = *param_4;
        pcVar4 = strdup(local_28);
        if (pcVar4 == (char *)0x0) {
LAB_00406214:
          FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
          curl_slist_free_all(local_8);
          free(__s_00);
          return 0x12;
        }
        lVar3 = FUN_00404fc8(lVar3,2);
        if (lVar3 == 0) {
          free(pcVar4);
          goto LAB_00406214;
        }
        *(char **)(lVar3 + 0x18) = pcVar4;
        *(undefined8 *)(lVar3 + 0x40) = local_8;
        local_8 = 0;
      }
      if (local_18 != (char *)0x0) {
        pcVar4 = strdup(local_18);
        *(char **)(lVar3 + 0x28) = pcVar4;
        if (pcVar4 == (char *)0x0) {
          FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
          curl_slist_free_all(local_8);
          free(__s_00);
          return 0x13;
        }
      }
      if (local_20 != (char *)0x0) {
        pcVar4 = strdup(local_20);
        *(char **)(lVar3 + 0x30) = pcVar4;
        if (pcVar4 == (char *)0x0) {
          FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
          curl_slist_free_all(local_8);
          free(__s_00);
          return 0x14;
        }
      }
      if (local_10 != (char *)0x0) {
        pcVar4 = strdup(local_10);
        *(char **)(lVar3 + 0x38) = pcVar4;
        if (pcVar4 == (char *)0x0) {
          FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
          curl_slist_free_all(local_8);
          free(__s_00);
          return 0x15;
        }
      }
      if (iVar2 != 0) {
        *local_30 = (char)iVar2;
        FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"garbage at end of field specification: %s\n",
                     local_30);
      }
    }
  }
  if (__s != (char *)0x0) {
    pcVar4 = strdup(__s);
    *(char **)(lVar3 + 0x20) = pcVar4;
    if (pcVar4 == (char *)0x0) {
      FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"out of memory!\n");
      curl_slist_free_all(local_8);
      free(__s_00);
      return 0x16;
    }
  }
LAB_00405e54:
  free(__s_00);
  return 0;
}

