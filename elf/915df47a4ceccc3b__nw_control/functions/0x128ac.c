// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00012670、memset、snprintf、fopen64、malloc，使用字符串 "network_control"，并访问全局量 LAB_000129ea，根据条件分支处理。
// 名称：FUN_000128ac
// 地址：0x128ac
// 组件：nw_control
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000128ac(undefined4 *param_1)

{
  FILE *__stream;
  __ssize_t _Var1;
  char *pcVar2;
  char *pcVar3;
  char **ppcVar4;
  bool bVar5;
  char *local_1a8;
  size_t local_1a4;
  undefined1 auStack_1a0 [24];
  char *local_188;
  undefined4 local_184;
  char local_180 [16];
  char *local_170;
  undefined4 local_16c;
  char local_168 [16];
  char *local_158;
  undefined4 local_154;
  char local_150 [16];
  char *local_140;
  undefined4 local_13c;
  char local_138 [16];
  char local_128 [260];

  FUN_00012670(auStack_1a0,"network_control","network_control","upatedStationNetwork",0);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  snprintf(local_128,0x100,"/media/flash/nvm/wpa_supplicant_%s.conf",(char *)*param_1);
  __stream = fopen64(local_128,"r");
  if (__stream != (FILE *)0x0) {
    local_1a8 = malloc(0x400);
    if (local_1a8 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("buf != NULL","main_network_tool.cpp",0x1ea,
                    "void upatedStationNetwork(const string&)");
    }
    bVar5 = false;
    local_188 = local_180;
    local_170 = local_168;
    local_16c = 0;
    local_158 = local_150;
    local_154 = 0;
    local_140 = local_138;
    local_13c = 0;
    local_184 = 0;
    local_180[0] = '\0';
    local_168[0] = '\0';
    local_150[0] = '\0';
    local_138[0] = '\0';
    while( true ) {
      _Var1 = getline(&local_1a8,&local_1a4,__stream);
      pcVar2 = local_1a8;
      if ((_Var1 == -1) || (local_1a4 == 0)) break;
      if (bVar5) {
        pcVar3 = strstr(local_1a8,"ssid=");
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strstr(pcVar2,"psk=");
          if (pcVar3 != (char *)0x0) {
            pcVar2 = strrchr(pcVar3 + 5,0x22);
            if (pcVar2 != (char *)0x0) {
              *pcVar2 = '\0';
            }
            ppcVar4 = &local_158;
            goto LAB_000129ea;
          }
          pcVar3 = strstr(pcVar2,"key_mgmt=");
          if (pcVar3 != (char *)0x0) {
            ppcVar4 = &local_170;
            goto LAB_000129ea;
          }
          pcVar3 = strstr(pcVar2,"frequency=");
          if (pcVar3 != (char *)0x0) {
            pcVar2 = strchr(pcVar3 + 10,10);
            if (pcVar2 != (char *)0x0) {
              *pcVar2 = '\0';
            }
            ppcVar4 = &local_188;
            goto LAB_000129ea;
          }
          pcVar2 = strchr(pcVar2,0x7d);
          if (pcVar2 != (char *)0x0) {
            fprintf(stderr,"Station network - Ssid:%s, freq:%s, psk:%s, keyMgmt:%s\n",local_140,
                    local_188,local_158,local_170);
LAB_00012976:
            bVar5 = false;
          }
        }
        else {
          pcVar2 = strrchr(pcVar3 + 6,0x22);
          if (pcVar2 != (char *)0x0) {
            *pcVar2 = '\0';
          }
          ppcVar4 = &local_140;
LAB_000129ea:
          std::__cxx11::string::assign((char *)ppcVar4);
        }
      }
      else {
        pcVar2 = strstr(local_1a8,"network={");
        if (pcVar2 == (char *)0x0) goto LAB_00012976;
        *local_188 = '\0';
        *local_170 = '\0';
        *local_158 = '\0';
        *local_140 = '\0';
        bVar5 = true;
        local_184 = 0;
        local_16c = 0;
        local_154 = 0;
        local_13c = 0;
      }
    }
    free(local_1a8);
    fclose(__stream);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  FUN_00012754(auStack_1a0);
  return;
}
