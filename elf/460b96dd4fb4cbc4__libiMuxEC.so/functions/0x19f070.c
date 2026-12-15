// 功能：功能未能确认；可见对 strcmp、sscanf 的调用。
// rea decompile_all
// name: imuxCommand
// address: 0x19f070
// body: available
// range: 0x19f070-0x19f557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* imuxCommand(char**, int, char*, unsigned int, bool) */

undefined8 imuxCommand(char **param_1,int param_2,char *param_3,uint param_4,bool param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  char *param0;
  undefined8 uVar4;
  long lVar5;
  char *__s1;
  size_t sVar6;
  short local_38 [4];
  void *local_30;
  undefined8 uStack_28;
  char *local_20;
  undefined8 local_18;
  char local_10 [16];
  
  memset(param_3,0,(ulong)param_4);
  __s1 = *param_1;
  if (param_2 == 2) {
    iVar1 = strcmp(__s1,"forward");
    if (iVar1 != 0) goto LAB_0019f320;
    iVar1 = strcmp(param_1[1],"--list");
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    param0 = (char *)FUN_0019db60();
    __s1 = *param_1;
  }
  else {
    iVar1 = strcmp(__s1,"forward");
    if (iVar1 != 0) {
LAB_0019f320:
      param0 = (char *)0x0;
      iVar1 = strcmp(__s1,"addDevice");
      goto joined_r0x0019f13c;
    }
    if (param_2 != 3) {
      return 0xffffffff;
    }
    local_30 = (void *)CONCAT44(local_30._4_4_,0xffffffff);
    local_20 = (char *)CONCAT44(local_20._4_4_,0xffffffff);
    sscanf(param_1[1],"%*[a-z]:%d",&local_30);
    sscanf(param_1[2],"%*[a-z]:%d",&local_20);
    uVar3 = (ulong)local_30 & 0xffffffff;
    if ((int)local_30 < 0) {
      uVar3 = strtol(param_1[1],(char **)0x0,10);
    }
    local_30 = (void *)CONCAT44(local_30._4_4_,(int)uVar3);
    iVar1 = (int)local_20;
    if ((int)local_20 < 0) {
      lVar5 = strtol(param_1[2],(char **)0x0,10);
      iVar1 = (int)lVar5;
      uVar3 = (ulong)local_30 & 0xffffffff;
    }
    local_20 = (char *)CONCAT44(local_20._4_4_,iVar1);
    param0 = (char *)FUN_0019e008(uVar3);
    __s1 = *param_1;
  }
  iVar1 = strcmp(__s1,"addDevice");
joined_r0x0019f13c:
  if (iVar1 == 0) {
    param0 = (char *)FUN_0019e600(param_5);
    __s1 = *param_1;
    iVar1 = strcmp(__s1,"devices");
  }
  else {
    iVar1 = strcmp(__s1,"devices");
  }
  if (iVar1 == 0) {
    param0 = (char *)FUN_0019ebd8();
    __s1 = *param_1;
  }
  iVar1 = strcmp(__s1,"kill");
  if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"kill-server"), iVar1 == 0)) {
    uVar4 = FUN_0019d728();
    iVar1 = (int)uVar4;
    if (iVar1 < 0) {
      param0 = (char *)0x0;
    }
    else {
      iVar2 = FUN_0019d890(uVar4,0x5201,0,0);
      if (iVar2 == 0) {
        local_20 = local_10;
        FUN_0019da80(&local_20,"success","");
        sVar6 = (size_t)((int)local_18 + 1);
        param0 = malloc(sVar6);
        if (param0 != (char *)0x0) {
          snprintf(param0,sVar6,"%s",local_20);
        }
                    /* try { // try from 0019f1f4 to 0019f1f7 has its CatchHandler @ 0019f558 */
        close(iVar1);
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
      }
      else {
        param0 = (char *)0x0;
        close(iVar1);
      }
    }
    __s1 = *param_1;
  }
  iVar1 = strcmp(__s1,"queryPair");
  if (iVar1 == 0) {
    uVar3 = FUN_0019d728();
    iVar1 = (int)uVar3;
    if (iVar1 < 0) {
      param0 = (char *)0x0;
      __s1 = *param_1;
    }
    else {
      iVar2 = FUN_0019d890(uVar3,0x5401,0,0);
      if (iVar2 == 0) {
        local_30 = malloc(0);
        uStack_28 = 0;
                    /* try { // try from 0019f3a4 to 0019f3a7 has its CatchHandler @ 0019f57c */
        iVar2 = FUN_0019d980(uVar3 & 0xffffffff,local_38,&local_30);
        if (iVar2 == 0) {
          local_20 = local_10;
          local_18 = 0;
          local_10[0] = '\0';
          if (local_38[0] == 0x5402) {
            std::__cxx11::string::_M_replace((ulong)&local_20,0,(char *)0x0,0x2e5ee8);
          }
          else if (local_38[0] == 0x5403) {
                    /* try { // try from 0019f500 to 0019f523 has its CatchHandler @ 0019f594 */
            std::__cxx11::string::_M_replace((ulong)&local_20,0,(char *)0x0,0x2e5ef0);
          }
          else {
                    /* try { // try from 0019f3f0 to 0019f42b has its CatchHandler @ 0019f594 */
            std::__cxx11::string::_M_replace((ulong)&local_20,0,(char *)0x0,0x2e5f00);
          }
          sVar6 = (size_t)((int)local_18 + 1);
          param0 = malloc(sVar6);
          if (param0 != (char *)0x0) {
            snprintf(param0,sVar6,"%s",local_20);
          }
          close(iVar1);
          if (local_20 != local_10) {
            operator_delete(local_20);
          }
        }
        else {
                    /* try { // try from 0019f484 to 0019f487 has its CatchHandler @ 0019f57c */
          close(iVar1);
          param0 = (char *)0x0;
        }
        free(local_30);
        __s1 = *param_1;
      }
      else {
        param0 = (char *)0x0;
        close(iVar1);
        __s1 = *param_1;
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
    local_20 = local_10;
    FUN_0019da80(&local_20,"success","");
    sVar6 = (size_t)((int)local_18 + 1);
    param0 = malloc(sVar6);
    if (param0 != (char *)0x0) {
      snprintf(param0,sVar6,"%s",local_20);
    }
                    /* try { // try from 0019f2fc to 0019f2ff has its CatchHandler @ 0019f590 */
    close(iVar1);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
  }
  if (param0 == (char *)0x0) {
    return 0xffffffff;
  }
  strncpy(param_3,param0,(ulong)(param_4 - 1));
  sVar6 = strlen(param_3);
  if (sVar6 < param_4 - 1) {
    (param_3 + sVar6)[0] = '\n';
    (param_3 + sVar6)[1] = '\0';
  }
  free(param0);
  return 0;
}

