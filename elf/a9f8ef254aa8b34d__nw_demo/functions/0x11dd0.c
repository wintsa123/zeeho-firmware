// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、snprintf、fopen64、malloc、__assert_fail，使用字符串 "/media/flash/nvm/wpa_supplicant_%s.conf"，并访问全局量 LAB_00011eee，根据条件分支处理。
// 名称：FUN_00011dd0
// 地址：0x11dd0
// 组件：nw_demo
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00011dd0(undefined4 *param_1)

{
  FILE *__stream;
  __ssize_t _Var1;
  char *pcVar2;
  char *pcVar3;
  string *psVar4;
  bool bVar5;
  char *local_1ac;
  size_t local_1a8;
  char *local_1a4;
  undefined4 local_1a0;
  char local_19c [16];
  char *local_18c;
  undefined4 local_188;
  char local_184 [16];
  char *local_174;
  undefined4 local_170;
  char local_16c [16];
  char *local_15c;
  undefined4 local_158;
  char local_154 [16];
  string asStack_144 [24];
  string *local_12c;
  char local_128 [260];

  bVar5 = false;
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  snprintf(local_128,0x100,"/media/flash/nvm/wpa_supplicant_%s.conf",(char *)*param_1);
  __stream = fopen64(local_128,"r");
  if (__stream != (FILE *)0x0) {
    local_1ac = malloc(0x400);
    if (local_1ac == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("buf != NULL","NetworkServiceDemo.cpp",0xec,
                    "void upatedStationNetwork(const string&)");
    }
    local_1a4 = local_19c;
    local_1a0 = 0;
    local_18c = local_184;
    local_188 = 0;
    local_174 = local_16c;
    local_170 = 0;
    local_15c = local_154;
    local_158 = 0;
    local_19c[0] = '\0';
    local_184[0] = '\0';
    local_16c[0] = '\0';
    local_154[0] = '\0';
    while( true ) {
      _Var1 = getline(&local_1ac,&local_1a8,__stream);
      pcVar2 = local_1ac;
      if ((_Var1 == -1) || (local_1a8 == 0)) break;
      if (bVar5) {
        pcVar3 = strstr(local_1ac,"ssid=");
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strstr(pcVar2,"psk=");
          if (pcVar3 != (char *)0x0) {
            pcVar2 = strrchr(pcVar3 + 5,0x22);
            if (pcVar2 != (char *)0x0) {
              *pcVar2 = '\0';
            }
            psVar4 = (string *)&local_174;
            goto LAB_00011eee;
          }
          pcVar3 = strstr(pcVar2,"key_mgmt=");
          if (pcVar3 != (char *)0x0) {
            psVar4 = (string *)&local_18c;
            goto LAB_00011eee;
          }
          pcVar3 = strstr(pcVar2,"frequency=");
          if (pcVar3 == (char *)0x0) {
            pcVar2 = strchr(pcVar2,0x7d);
            if (pcVar2 != (char *)0x0) {
              psVar4 = operator_new(0x60);
              memset(psVar4,0,0x60);
              *(string **)psVar4 = psVar4 + 8;
              *(string **)(psVar4 + 0x18) = psVar4 + 0x20;
              *(string **)(psVar4 + 0x30) = psVar4 + 0x38;
              psVar4[8] = (string)0x0;
              psVar4[0x20] = (string)0x0;
              psVar4[0x38] = (string)0x0;
              *(string **)(psVar4 + 0x48) = psVar4 + 0x50;
              psVar4[0x50] = (string)0x0;
              std::__cxx11::string::_M_assign(psVar4 + 0x18);
              std::__cxx11::string::_M_assign(psVar4 + 0x30);
              std::__cxx11::string::_M_assign(psVar4 + 0x48);
              std::__cxx11::string::_M_assign(psVar4);
              fprintf(stderr,"Ssid:%s, freq:%s, psk:%s, keyMgmt:%s\n",local_15c,local_1a4,local_174,
                      local_18c);
              std::__cxx11::string::string(asStack_144,(string *)&local_15c);
              local_12c = psVar4;
              android::SortedVectorImpl::add(&DAT_00025128);
              bVar5 = false;
              std::__cxx11::string::_M_dispose();
            }
          }
          else {
            std::__cxx11::string::assign((char *)&local_1a4);
            pcVar2 = strchr(pcVar3 + 10,10);
            if (pcVar2 != (char *)0x0) {
              *pcVar2 = '\0';
            }
          }
        }
        else {
          pcVar2 = strrchr(pcVar3 + 6,0x22);
          if (pcVar2 != (char *)0x0) {
            *pcVar2 = '\0';
          }
          psVar4 = (string *)&local_15c;
LAB_00011eee:
          std::__cxx11::string::assign((char *)psVar4);
        }
      }
      else {
        pcVar2 = strstr(local_1ac,"network={");
        if (pcVar2 != (char *)0x0) {
          *local_1a4 = '\0';
          *local_18c = '\0';
          *local_174 = '\0';
          *local_15c = '\0';
          bVar5 = true;
          local_1a0 = 0;
          local_188 = 0;
          local_170 = 0;
          local_158 = 0;
        }
      }
    }
    free(local_1ac);
    fclose(__stream);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  return;
}
