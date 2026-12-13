// 功能：功能未能确认；可见对 dbgprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0012e740
// address: 0x12e740
// body: available
// range: 0x12e740-0x12ecdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012e740(char *param_1,char param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *__dest;
  size_t sVar6;
  long lVar7;
  undefined8 uVar8;
  size_t sVar9;
  code *pcVar10;
  char *pcVar11;
  ulong __n;
  long lVar12;
  undefined8 *puVar13;
  int local_1024;
  long local_1020;
  void *local_1018;
  undefined8 local_1010;
  char acStack_1008 [4104];
  
  local_1018 = (void *)0x0;
  local_1010 = 0;
  if (Debug != 0) {
    dbgprintf("Requested to load module \'%s\'\n",param_1);
  }
  sVar4 = strlen(param_1);
  pthread_mutex_lock((pthread_mutex_t *)mutObjGlobalOp);
  if (sVar4 < 4) {
    bVar1 = false;
  }
  else {
    iVar2 = strcmp(param_1 + (sVar4 - 3),".so");
    bVar1 = iVar2 == 0;
    sVar9 = sVar4 - 3;
    if (!bVar1) {
      sVar9 = sVar4;
    }
    sVar4 = sVar9;
  }
  sVar9 = (size_t)(int)sVar4;
  for (lVar12 = DAT_0016e540; lVar12 != 0; lVar12 = FUN_0012d5d4(lVar12)) {
    pcVar5 = (char *)modGetName(lVar12);
    iVar2 = strncmp(param_1,pcVar5,sVar9);
    if ((iVar2 == 0) &&
       ((pcVar5[sVar9] == '\0' || (iVar2 = strcmp(pcVar5 + sVar9,".so"), iVar2 == 0)))) {
      dbgprintf("Module \'%s\' found\n",param_1);
      break;
    }
  }
  local_1020 = lVar12;
  if (lVar12 == 0) {
    pcVar5 = DAT_0016e548;
    if (DAT_0016e548 == (char *)0x0) {
      pcVar5 = "/usr/lib/rsyslog/";
    }
    sVar9 = 0x1001;
    pcVar11 = (char *)0x0;
    local_1024 = 0;
    __dest = acStack_1008;
LAB_0012e9a8:
    if ((byte)(*param_1 - 0x2eU) < 2) {
      sVar6 = sVar4 + 5;
      if (sVar9 < sVar6) {
        if (__dest != acStack_1008) {
          free(__dest);
        }
        __dest = malloc(sVar6);
        if (__dest != (char *)0x0) {
          sVar9 = sVar6;
          goto LAB_0012e9ec;
        }
LAB_0012ecc8:
        iVar2 = -6;
        __dest = (char *)0x0;
        goto LAB_0012ecd0;
      }
LAB_0012e9ec:
      *__dest = '\0';
      __n = 0;
LAB_0012e9f4:
      strncat(__dest,param_1,(sVar9 - 1) - __n);
      if (!bVar1) {
        sVar6 = strlen(__dest);
        strncat(__dest,".so",(sVar9 - 1) - sVar6);
      }
      dbgprintf("loading module \'%s\'\n",__dest);
      for (puVar13 = DAT_0016e558; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)puVar13[2])
      {
        iVar2 = strcmp(param_1,(char *)*puVar13);
        if (iVar2 == 0) {
          lVar12 = puVar13[1];
          if (lVar12 != 0) goto LAB_0012ea70;
          break;
        }
      }
      lVar12 = dlopen(__dest,2);
LAB_0012ea70:
      local_1024 = local_1024 + 1;
      if (lVar12 != 0) {
        lVar7 = dlsym(lVar12,"modInit");
        pcVar10 = DAT_0016bae0;
        if (lVar7 == 0) {
          iVar2 = -0x813;
          uVar8 = dlerror();
          (*pcVar10)(0,0xfffff7ed,"could not load module \'%s\', dlsym: %s\n",__dest,uVar8);
          dlclose(lVar12);
          goto LAB_0012eb40;
        }
        iVar2 = FUN_0012ddd0(lVar7,param_1,lVar12,&local_1020);
        if (iVar2 != 0) {
          (*DAT_0016bae0)(0,0xfffff7ec,"could not load module \'%s\', rsyslog error %d\n",__dest,
                          iVar2);
          iVar2 = -0x814;
          dlclose(lVar12);
          goto LAB_0012eb40;
        }
        if (param_2 != '\0') {
          readyModForCnf(local_1020,&local_1018,&local_1010);
          if (*(code **)(local_1020 + 0x90) != (code *)0x0) {
            if (param_3 != 0) {
              iVar2 = (**(code **)(local_1020 + 0x90))(param_3);
              if (iVar2 != 0) {
                (*DAT_0016bae0)(0,iVar2,"module \'%s\', failed processing config parameters",__dest)
                ;
                goto LAB_0012eb40;
              }
            }
            *(undefined1 *)(local_1020 + 0x34) = 1;
          }
          addModToCnfList(&local_1018,local_1010);
        }
        iVar2 = 0;
        if (__dest == acStack_1008) goto LAB_0012e86c;
        goto LAB_0012ecd0;
      }
LAB_0012eafc:
      if ((*param_1 == '/') || (pcVar11 == (char *)0x0)) goto LAB_0012eb0c;
      goto LAB_0012e9a8;
    }
    *__dest = '\0';
    __n = strlen(pcVar5);
    pcVar11 = strchr(pcVar5,0x3a);
    if (pcVar11 != (char *)0x0) {
      __n = (long)pcVar11 - (long)pcVar5;
      if (__n != 0) goto LAB_0012eb50;
      pcVar5 = pcVar11 + 1;
      goto LAB_0012eafc;
    }
    if (__n != 0) {
LAB_0012eb50:
      if (sVar4 + 3 + sVar9 < __n) {
        if (__dest != acStack_1008) {
          free(__dest);
        }
        sVar9 = sVar4 + 5 + __n;
        __dest = malloc(sVar9);
        if (__dest == (char *)0x0) goto LAB_0012ecc8;
      }
      memcpy(__dest,pcVar5,__n);
      if (__dest[__n - 1] != '/') {
        __dest[__n] = '/';
        __n = __n + 1;
      }
      __dest[__n] = '\0';
      if (pcVar11 != (char *)0x0) {
        pcVar5 = pcVar11 + 1;
      }
      goto LAB_0012e9f4;
    }
LAB_0012eb0c:
    pcVar10 = DAT_0016bae0;
    if (local_1024 == 0) {
      pcVar5 = DAT_0016e548;
      if (DAT_0016e548 == (char *)0x0) {
        pcVar5 = "/usr/lib/rsyslog/";
      }
      pcVar11 = "could not load module \'%s\', ModDir was \'%s\'\n";
      uVar8 = 0xffffffff;
    }
    else {
      pcVar5 = (char *)dlerror();
      pcVar11 = "could not load module \'%s\', dlopen: %s\n";
      uVar8 = 0xfffff7ee;
    }
    iVar2 = -0x812;
    (*pcVar10)(0,uVar8,pcVar11,__dest,pcVar5);
LAB_0012eb40:
    if (__dest != acStack_1008) {
LAB_0012ecd0:
      free(__dest);
      if (iVar2 == 0) goto LAB_0012e870;
    }
LAB_0012e924:
    free(local_1018);
    local_1018 = (void *)0x0;
  }
  else {
    if (Debug != 0) {
      dbgprintf("Module \'%s\' already loaded\n",param_1);
    }
    if (param_2 != '\0') {
      iVar2 = readyModForCnf(local_1020,&local_1018,&local_1010);
      lVar12 = local_1020;
      pcVar10 = *(code **)(local_1020 + 0x90);
      if ((pcVar10 != (code *)0x0) && (iVar2 == 0)) {
        iVar3 = strncmp(param_1,"builtin:",8);
        iVar2 = 0;
        if (iVar3 != 0) {
          addModToCnfList(&local_1018,local_1010);
          goto LAB_0012e870;
        }
        if (*(char *)(lVar12 + 0x34) == '\0') {
          if (param_3 != 0) {
            (*pcVar10)(param_3);
          }
          *(undefined1 *)(local_1020 + 0x34) = 1;
          goto LAB_0012e870;
        }
        iVar2 = -0x8ac;
        (*DAT_0016bae0)(0,0xfffff754,"parameters for built-in module %s already set - ignored\n",
                        param_1);
        goto LAB_0012e924;
      }
    }
LAB_0012e86c:
    iVar2 = 0;
  }
LAB_0012e870:
  pthread_mutex_unlock((pthread_mutex_t *)mutObjGlobalOp);
  return iVar2;
}

