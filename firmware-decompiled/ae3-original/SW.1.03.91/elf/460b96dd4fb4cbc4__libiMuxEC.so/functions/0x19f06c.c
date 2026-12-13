// 功能：功能未能确认；可见对 strcmp、sscanf 的调用。
// rea decompile_all
// name: FUN_0019f06c
// address: 0x19f06c
// body: available
// range: 0x19f06c-0x19f06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0019f06c(undefined8 *param_1,int param_2,char *param_3,uint param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  char *__s;
  undefined8 uVar4;
  long lVar5;
  char *__s1;
  size_t sVar6;
  short asStack_38 [4];
  void *pvStack_30;
  undefined8 uStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  memset(param_3,0,(ulong)param_4);
  __s1 = (char *)*param_1;
  if (param_2 == 2) {
    iVar1 = strcmp(__s1,"forward");
    if (iVar1 != 0) goto LAB_0019f320;
    iVar1 = strcmp((char *)param_1[1],"--list");
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    __s = (char *)FUN_0019db60();
    __s1 = (char *)*param_1;
  }
  else {
    iVar1 = strcmp(__s1,"forward");
    if (iVar1 != 0) {
LAB_0019f320:
      __s = (char *)0x0;
      iVar1 = strcmp(__s1,"addDevice");
      goto joined_r0x0019f13c;
    }
    if (param_2 != 3) {
      return 0xffffffff;
    }
    pvStack_30 = (void *)CONCAT44(pvStack_30._4_4_,0xffffffff);
    puStack_20 = (undefined1 *)CONCAT44(puStack_20._4_4_,0xffffffff);
    sscanf((char *)param_1[1],"%*[a-z]:%d",&pvStack_30);
    sscanf((char *)param_1[2],"%*[a-z]:%d",&puStack_20);
    uVar3 = (ulong)pvStack_30 & 0xffffffff;
    if ((int)pvStack_30 < 0) {
      uVar3 = strtol((char *)param_1[1],(char **)0x0,10);
    }
    pvStack_30 = (void *)CONCAT44(pvStack_30._4_4_,(int)uVar3);
    iVar1 = (int)puStack_20;
    if ((int)puStack_20 < 0) {
      lVar5 = strtol((char *)param_1[2],(char **)0x0,10);
      iVar1 = (int)lVar5;
      uVar3 = (ulong)pvStack_30 & 0xffffffff;
    }
    puStack_20 = (undefined1 *)CONCAT44(puStack_20._4_4_,iVar1);
    __s = (char *)FUN_0019e008(uVar3);
    __s1 = (char *)*param_1;
  }
  iVar1 = strcmp(__s1,"addDevice");
joined_r0x0019f13c:
  if (iVar1 == 0) {
    __s = (char *)FUN_0019e600(param_5);
    __s1 = (char *)*param_1;
    iVar1 = strcmp(__s1,"devices");
  }
  else {
    iVar1 = strcmp(__s1,"devices");
  }
  if (iVar1 == 0) {
    __s = (char *)FUN_0019ebd8();
    __s1 = (char *)*param_1;
  }
  iVar1 = strcmp(__s1,"kill");
  if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"kill-server"), iVar1 == 0)) {
    uVar4 = FUN_0019d728();
    iVar1 = (int)uVar4;
    if (iVar1 < 0) {
      __s = (char *)0x0;
    }
    else {
      iVar2 = FUN_0019d890(uVar4,0x5201,0,0);
      if (iVar2 == 0) {
        puStack_20 = auStack_10;
        FUN_0019da80(&puStack_20,"success","");
        sVar6 = (size_t)((int)uStack_18 + 1);
        __s = malloc(sVar6);
        if (__s != (char *)0x0) {
          snprintf(__s,sVar6,"%s",puStack_20);
        }
        close(iVar1);
        if (puStack_20 != auStack_10) {
          operator_delete(puStack_20);
        }
      }
      else {
        __s = (char *)0x0;
        close(iVar1);
      }
    }
    __s1 = (char *)*param_1;
  }
  iVar1 = strcmp(__s1,"queryPair");
  if (iVar1 == 0) {
    uVar3 = FUN_0019d728();
    iVar1 = (int)uVar3;
    if (iVar1 < 0) {
      __s = (char *)0x0;
      __s1 = (char *)*param_1;
    }
    else {
      iVar2 = FUN_0019d890(uVar3,0x5401,0,0);
      if (iVar2 == 0) {
        pvStack_30 = malloc(0);
        uStack_28 = 0;
        iVar2 = FUN_0019d980(uVar3 & 0xffffffff,asStack_38,&pvStack_30);
        if (iVar2 == 0) {
          puStack_20 = auStack_10;
          uStack_18 = 0;
          auStack_10[0] = 0;
          if (asStack_38[0] == 0x5402) {
            std::__cxx11::string::_M_replace((ulong)&puStack_20,0,(char *)0x0,0x2e5ee8);
          }
          else if (asStack_38[0] == 0x5403) {
            std::__cxx11::string::_M_replace((ulong)&puStack_20,0,(char *)0x0,0x2e5ef0);
          }
          else {
            std::__cxx11::string::_M_replace((ulong)&puStack_20,0,(char *)0x0,0x2e5f00);
          }
          sVar6 = (size_t)((int)uStack_18 + 1);
          __s = malloc(sVar6);
          if (__s != (char *)0x0) {
            snprintf(__s,sVar6,"%s",puStack_20);
          }
          close(iVar1);
          if (puStack_20 != auStack_10) {
            operator_delete(puStack_20);
          }
        }
        else {
          close(iVar1);
          __s = (char *)0x0;
        }
        free(pvStack_30);
        __s1 = (char *)*param_1;
      }
      else {
        __s = (char *)0x0;
        close(iVar1);
        __s1 = (char *)*param_1;
      }
    }
  }
  iVar1 = strcmp(__s1,"closeManage");
  if (iVar1 == 0) {
    uVar4 = FUN_0019d728();
    iVar1 = (int)uVar4;
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_0019d890(uVar4,0x5901,0,0);
    if (iVar2 != 0) {
      close(iVar1);
      return 0xffffffff;
    }
    puStack_20 = auStack_10;
    FUN_0019da80(&puStack_20,"success","");
    sVar6 = (size_t)((int)uStack_18 + 1);
    __s = malloc(sVar6);
    if (__s != (char *)0x0) {
      snprintf(__s,sVar6,"%s",puStack_20);
    }
    close(iVar1);
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
  }
  if (__s == (char *)0x0) {
    return 0xffffffff;
  }
  strncpy(param_3,__s,(ulong)(param_4 - 1));
  sVar6 = strlen(param_3);
  if (sVar6 < param_4 - 1) {
    (param_3 + sVar6)[0] = '\n';
    (param_3 + sVar6)[1] = '\0';
  }
  free(__s);
  return 0;
}

