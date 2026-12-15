// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、sigaction、__errno_location、strerror、fprintf，使用字符串 "Unable to configure SIGHUP handler: %s "，并访问全局量 DAT_00025174，按多分支选择处理路径。
// 名称：FUN_00011238
// 地址：0x11238
// 组件：nw_control
// 反编译器：Ghidra 12.2

void FUN_00011238(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  _union_1051 *p_Var4;
  int iVar5;
  SPNetworkManager *pSVar6;
  SPWifiManager *pSVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  char *__format;
  code *pcVar13;
  FILE *__stream;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  int local_118;
  undefined1 auStack_100 [4];
  _union_1051 a_Stack_fc [6];
  _union_1051 local_e4;
  undefined4 local_e0;
  char local_dc [16];
  _union_1051 local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [16];
  _union_1051 local_b4;
  ulong local_b0;
  undefined1 local_ac [136];

  memset(&DAT_00025174,0,0x88);
  DAT_00025170 = &LAB_00012520_1;
  memset(&DAT_000250e8,0,0x88);
  DAT_000250e4 = &LAB_000124e8_1;
  memset(&local_b0,0,0x88);
  local_b4.sa_handler = (__sighandler_t)&LAB_00012590_1;
  iVar1 = sigaction(2,(sigaction *)&local_b4,(sigaction *)&DAT_00025170);
  if (iVar1 == 0) {
    iVar1 = sigaction(1,(sigaction *)&local_b4,(sigaction *)&DAT_000250e4);
    if (iVar1 == 0) goto LAB_000112ca;
    piVar2 = __errno_location();
    __stream = stderr;
    pcVar3 = strerror(*piVar2);
    __format = "Unable to configure SIGHUP handler: %s\n";
  }
  else {
    piVar2 = __errno_location();
    __stream = stderr;
    pcVar3 = strerror(*piVar2);
    __format = "Unable to configure SIGINT handler: %s\n";
  }
  fprintf(__stream,__format,pcVar3);
LAB_000112ca:
  iVar1 = getopt_long(param_1,param_2,"",&DAT_00024b90,auStack_100);
  pcVar3 = optarg;
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  switch(iVar1) {
  case 2:
    FUN_00012670(&local_b4,"network_control","network_control","startup",0);
    pSVar6 = (SPNetworkManager *)FUN_00012b68();
    if (pSVar6 != (SPNetworkManager *)0x0) {
      iVar1 = (**(code **)(*(int *)pSVar6 + 0x14))();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","startup",0x8d,iVar1);
      }
      spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
    }
    goto LAB_00011408;
  case 3:
    FUN_00012670(&local_b4,"network_control","network_control","shutdown",0);
    pSVar6 = (SPNetworkManager *)FUN_00012b68();
    if (pSVar6 != (SPNetworkManager *)0x0) {
      iVar1 = (**(code **)(*(int *)pSVar6 + 0x18))();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","shutdown",0x98,iVar1);
      }
      spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
    }
LAB_00011408:
    p_Var4 = &local_b4;
    goto LAB_0001140a;
  case 4:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","getWifiState",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)pSVar7 + 0x3c);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7,&local_b4);
      std::__cxx11::string::_M_dispose();
      fprintf(stderr,"getWifiState result:%d\n",iVar1);
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 5:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","enableNetDev",0);
    pSVar6 = (SPNetworkManager *)FUN_00012b68();
    if (pSVar6 != (SPNetworkManager *)0x0) {
      pcVar13 = *(code **)(*(int *)pSVar6 + 0x1c);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar6,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","enableNetDev",0xa3,
                iVar1);
      }
      spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
    }
    break;
  case 6:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","disableNetDev",0);
    pSVar6 = (SPNetworkManager *)FUN_00012b68();
    if (pSVar6 != (SPNetworkManager *)0x0) {
      pcVar13 = *(code **)(*(int *)pSVar6 + 0x20);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar6,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","disableNetDev",0xae,
                iVar1);
      }
      spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
    }
    break;
  case 7:
    FUN_00012670(a_Stack_fc + 6,"network_control","network_control","netDevQuery",0);
    pSVar6 = (SPNetworkManager *)FUN_00012b68();
    if (pSVar6 != (SPNetworkManager *)0x0) {
      local_cc.sa_handler = (__sighandler_t)local_c4;
      local_b4.sa_handler = (__sighandler_t)local_ac;
      local_c4[0] = 0;
      local_ac[0] = 0;
      local_c8 = 0;
      local_b0 = 0;
      iVar1 = (**(code **)(*(int *)pSVar6 + 0x24))();
      fputs("######\n",stderr);
      for (local_118 = 0; local_118 < iVar1; local_118 = local_118 + 1) {
        iVar5 = (**(code **)(*(int *)pSVar6 + 0x28))(pSVar6,local_118,&local_cc,&local_b4);
        if (iVar5 == 0) {
          fprintf(stderr,"NetDevQuery: Net Device index[%d] info:\n",local_118);
          fprintf(stderr,"IfName     : %s\n",(char *)local_cc.sa_handler);
          fprintf(stderr,"MacAddr    : %s\n",(char *)local_b4.sa_handler);
          fputc(10,stderr);
        }
      }
      if (iVar1 == 0) {
        fputs("NetDevQuery: No Net Device info\n",stderr);
      }
      fputs("######\n",stderr);
      spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    goto LAB_0001166e;
  case 8:
    if (3 < param_1) {
      FUN_0001261c(a_Stack_fc + 6,*(undefined4 *)(param_2 + 8));
      FUN_0001261c(&local_cc,*(undefined4 *)(param_2 + 0xc));
      FUN_00012670(&local_b4,"network_control","network_control","setLocalIp",0);
      pSVar6 = (SPNetworkManager *)FUN_00012b68();
      if (pSVar6 != (SPNetworkManager *)0x0) {
        iVar1 = (**(code **)(*(int *)pSVar6 + 0x2c))(pSVar6,a_Stack_fc + 6,&local_cc);
        fprintf(stderr,"setLocalIpAddr ret:%d\n",iVar1);
        spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
      }
      goto LAB_0001224a;
    }
    goto LAB_000112ca;
  case 9:
    if (2 < param_1) {
      FUN_0001261c(a_Stack_fc + 6,*(undefined4 *)(param_2 + 8));
      FUN_00012670(&local_cc,"network_control","network_control","getLocalIp",0);
      pSVar6 = (SPNetworkManager *)FUN_00012b68();
      if (pSVar6 != (SPNetworkManager *)0x0) {
        local_b4.sa_handler = (__sighandler_t)local_ac;
        local_ac[0] = 0;
        local_b0 = 0;
        iVar1 = (**(code **)(*(int *)pSVar6 + 0x30))(pSVar6,a_Stack_fc + 6,&local_b4);
        fprintf(stderr,"getLocalIpAddr ret:%d, retIP:%s\n",iVar1,(char *)local_b4.sa_handler);
        spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
LAB_000117f0:
        std::__cxx11::string::_M_dispose();
      }
      goto LAB_000117f6;
    }
    goto LAB_000112ca;
  case 10:
    if (2 < param_1) {
      FUN_0001261c(a_Stack_fc + 6,*(undefined4 *)(param_2 + 8));
      FUN_00012670(&local_cc,"network_control","network_control","getLocalIpv6",0);
      pSVar6 = (SPNetworkManager *)FUN_00012b68();
      if (pSVar6 != (SPNetworkManager *)0x0) {
        local_b4.sa_handler = (__sighandler_t)local_ac;
        local_ac[0] = 0;
        local_b0 = 0;
        iVar1 = (**(code **)(*(int *)pSVar6 + 0x34))(pSVar6,a_Stack_fc + 6,&local_b4);
        fprintf(stderr,"getLocalIpv6Addr ret:%d, retIP:%s\n",iVar1,(char *)local_b4.sa_handler);
        spnetwork::SPNetworkManager::ReleaseInstance(pSVar6);
        goto LAB_000117f0;
      }
LAB_000117f6:
      p_Var4 = &local_cc;
      goto LAB_000117f8;
    }
    goto LAB_000112ca;
  case 0xb:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","enableAp",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)pSVar7 + 0x18);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","enableAp",0xf5,iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 0xc:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","disableAp",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)pSVar7 + 0x1c);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","disableAp",0x100,iVar1)
        ;
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 0xd:
    uVar14 = *(undefined4 *)(param_2 + 8);
    uVar15 = *(undefined4 *)(param_2 + 0xc);
    FUN_00012670(a_Stack_fc + 6,"network_control","network_control","setApCfg",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)pSVar7 + 0xc);
      FUN_0001261c(&local_b4,uVar14);
      FUN_0001261c(&local_cc,uVar15);
      iVar1 = (*pcVar13)(pSVar7,&local_b4,&local_cc);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","setApCfg",0x10b,iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    goto LAB_0001166e;
  case 0xe:
    p_Var4 = a_Stack_fc + 6;
    pcVar3 = *(char **)(param_2 + 8);
    FUN_00012670(p_Var4,"network_control","network_control","getApCfg",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      local_cc.sa_handler = (__sighandler_t)local_c4;
      local_c4[0] = 0;
      local_c8 = 0;
      pcVar13 = *(code **)(*(int *)pSVar7 + 0x10);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7,&local_b4,&local_cc);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","getApCfg",0x117,iVar1);
      }
      fprintf(stderr,"getWifiApAttribute key:%s, result:%s\n",pcVar3,(char *)local_cc.sa_handler);
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
      std::__cxx11::string::_M_dispose();
    }
    break;
  case 0xf:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","enableP2p",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)(pSVar7 + 8) + 0x24);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7 + 8,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","enableP2p",0x123,iVar1)
        ;
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 0x10:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","disableP2p",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)(pSVar7 + 8) + 0x28);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7 + 8,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","disableP2p",0x12e,iVar1
               );
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 0x11:
    if (param_1 < 4) {
      iVar1 = 0;
    }
    else {
      iVar1 = atoi(*(char **)(param_2 + 0xc));
    }
    FUN_00012c6c(pcVar3,iVar1);
    goto LAB_000112ca;
  case 0x12:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","stopP2pGroup",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)(pSVar7 + 8) + 0x30);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7 + 8,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","stopP2pGroup",0x143,
                iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 0x13:
    if (param_1 < 4) {
      iVar1 = 0;
    }
    else {
      iVar1 = atoi(*(char **)(param_2 + 0xc));
    }
    FUN_00012d1c(pcVar3,iVar1);
    goto LAB_000112ca;
  case 0x14:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","stopP2pListen",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)(pSVar7 + 8) + 0x38);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7 + 8,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","stopP2pListen",0x15b,
                iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 0x15:
    uVar14 = *(undefined4 *)(param_2 + 8);
    uVar15 = *(undefined4 *)(param_2 + 0xc);
    FUN_00012670(a_Stack_fc + 6,"network_control","network_control","connectP2p",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)(pSVar7 + 8) + 0x3c);
      FUN_0001261c(&local_b4,uVar14);
      FUN_0001261c(&local_cc,uVar15);
      iVar1 = (*pcVar13)(pSVar7 + 8,&local_b4,&local_cc);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","connectP2p",0x166,iVar1
               );
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
LAB_0001166e:
    p_Var4 = a_Stack_fc + 6;
    goto LAB_0001140a;
  case 0x16:
    p_Var4 = &local_cc;
    FUN_00012670(p_Var4,"network_control","network_control","disconnectP2p",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      pcVar13 = *(code **)(*(int *)(pSVar7 + 8) + 0x40);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7 + 8,&local_b4);
      std::__cxx11::string::_M_dispose();
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","disconnectP2p",0x171,
                iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    break;
  case 0x17:
    FUN_00012670(a_Stack_fc,"network_control","network_control","getP2pGoInfo",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      local_e4.sa_handler = (__sighandler_t)local_dc;
      local_cc.sa_handler = (__sighandler_t)local_c4;
      local_dc[0] = '\0';
      local_c4[0] = 0;
      local_e0 = 0;
      local_c8 = 0;
      pcVar13 = *(code **)(*(int *)(pSVar7 + 8) + 0x44);
      FUN_0001261c(&local_b4,pcVar3);
      iVar1 = (*pcVar13)(pSVar7 + 8,&local_b4,a_Stack_fc + 6,&local_cc);
      std::__cxx11::string::_M_dispose();
      fprintf(stderr,"getP2pGoInfo ret:%d, ssid:%s, passphrase:%s\n",iVar1,
              (char *)local_e4.sa_handler,(char *)local_cc.sa_handler);
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    p_Var4 = a_Stack_fc;
    goto LAB_0001140a;
  case 0x18:
    FUN_0001261c(&local_cc,optarg);
    FUN_00012670(&local_b4,"network_control","network_control","enableWifiSta",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      iVar1 = (**(code **)(*(int *)(pSVar7 + 4) + 8))(pSVar7 + 4,&local_cc);
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","enableWifiSta",0x189,
                iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    goto LAB_000121dc;
  case 0x19:
    FUN_0001261c(&local_cc,optarg);
    FUN_00012670(&local_b4,"network_control","network_control","disableWifiSta",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      iVar1 = (**(code **)(*(int *)(pSVar7 + 4) + 0xc))(pSVar7 + 4,&local_cc);
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","disableWifiSta",0x194,
                iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    goto LAB_000121dc;
  case 0x1a:
    FUN_0001261c(&local_cc,optarg);
    FUN_00012670(&local_b4,"network_control","network_control","staScan",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      iVar1 = (**(code **)(*(int *)(pSVar7 + 4) + 0x10))(pSVar7 + 4,&local_cc);
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","staScan",0x19f,iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
    goto LAB_000121dc;
  case 0x1b:
    p_Var4 = a_Stack_fc + 6;
    iVar1 = strcmp(*(char **)(param_2 + 0x10),"open");
    if (iVar1 == 0) {
      FUN_0001261c(a_Stack_fc,*(undefined4 *)(param_2 + 8));
      FUN_0001261c(p_Var4,*(undefined4 *)(param_2 + 0xc));
      FUN_0001261c(&local_cc,&DAT_00013170);
      FUN_0001261c(&local_b4,&DAT_00014122);
      FUN_00012bd0(a_Stack_fc,p_Var4,&local_cc,&local_b4);
    }
    else {
      FUN_0001261c(a_Stack_fc,*(undefined4 *)(param_2 + 8));
      FUN_0001261c(p_Var4,*(undefined4 *)(param_2 + 0xc));
      FUN_0001261c(&local_cc,*(undefined4 *)(param_2 + 0x10));
      FUN_0001261c(&local_b4,"wpa2-psk");
      FUN_00012bd0(a_Stack_fc,p_Var4,&local_cc,&local_b4);
    }
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    goto LAB_0001217c;
  case 0x1c:
    FUN_0001261c(&local_cc,optarg);
    FUN_00012670(&local_b4,"network_control","network_control","staDisconnect",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      iVar1 = (**(code **)(*(int *)(pSVar7 + 4) + 0x18))(pSVar7 + 4,&local_cc);
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","staDisconnect",0x1b6,
                iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
LAB_000121dc:
    p_Var4 = &local_b4;
LAB_000117f8:
    FUN_00012754(p_Var4);
LAB_0001217c:
    std::__cxx11::string::_M_dispose();
    goto LAB_000112ca;
  case 0x1d:
    FUN_0001261c(a_Stack_fc + 6,*(undefined4 *)(param_2 + 8));
    FUN_0001261c(&local_cc,*(undefined4 *)(param_2 + 0xc));
    FUN_00012670(&local_b4,"network_control","network_control","staIgnoreNetwork",0);
    pSVar7 = (SPWifiManager *)FUN_00012b9c();
    if (pSVar7 != (SPWifiManager *)0x0) {
      iVar1 = (**(code **)(*(int *)(pSVar7 + 4) + 0x1c))(pSVar7 + 4,a_Stack_fc + 6,&local_cc);
      if (iVar1 != 0) {
        fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","staIgnoreNetwork",0x1c1
                ,iVar1);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar7);
    }
LAB_0001224a:
    FUN_00012754(&local_b4);
    std::__cxx11::string::_M_dispose();
    goto LAB_0001217c;
  case 0x1e:
    iVar1 = atoi(optarg);
    if (iVar1 == 0) {
      iVar1 = 100;
    }
    piVar2 = operator_new(4);
    *piVar2 = (int)&DAT_00024e30;
    piVar8 = operator_new(4);
    *piVar8 = (int)&DAT_00024e44;
    piVar9 = operator_new(4);
    *piVar9 = (int)&DAT_00024e58;
    piVar10 = operator_new(4);
    *piVar10 = (int)&DAT_00024e6c;
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 8))(piVar11,piVar2);
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 0x10))(piVar11,piVar8);
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 0x18))(piVar11,piVar9);
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 0x20))(piVar11,piVar10);
    puVar12 = (undefined4 *)network_pps::NetEventSubscriber::self();
    (**(code **)*puVar12)();
    while (bVar16 = iVar1 != 0, iVar1 = iVar1 + -1, bVar16) {
      sleep(1);
    }
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 4))();
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 0xc))(piVar11,piVar2);
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 0x14))(piVar11,piVar8);
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 0x1c))(piVar11,piVar9);
    piVar11 = (int *)network_pps::NetEventSubscriber::self();
    (**(code **)(*piVar11 + 0x24))(piVar11,piVar10);
    (**(code **)(*piVar2 + 4))(piVar2);
    (**(code **)(*piVar8 + 4))(piVar8);
    (**(code **)(*piVar9 + 4))(piVar9);
    (**(code **)(*piVar10 + 4))(piVar10);
    goto LAB_000112ca;
  default:
    goto switchD_000112ea_default;
  }
LAB_0001140a:
  FUN_00012754(p_Var4);
  goto LAB_000112ca;
switchD_000112ea_default:
  fputs("Usage: nw_control [options] [value]\nOptions:\n\nNetwork\n--startup\n    startup network manager service ,then net device will be detected.\n--shutdown\n    shutdown network manager service, then net device will not be detected.\n--ebdev xxx\n    Enable network devices of type xxx and load corresponding drivers.\n    xxx: Network device type. such as wireless network (\"wifi\")\n--dbdev xxx\n    Disable network devices of type xxx.\n    xxx: Network device type. such as wireless network (\"wifi\")\n--query\n    Display all network device information at the bottom.\n--sip xxx yyy\n    Set the local network device\'s IP address.\n    xxx: The name of the local network device.\n    yyy: Destination IP address (format: xxx.xxx.xxx.xxx).\n--gip xxx\n    Get the local network device\'s IP address.\n    xxx: The name of the local network device.\n--gipv6 xxx\n    Get the local network device\'s IPv6 address.\n    xxx: The name of the local network device.\n--gws xxx\n    Get the wifi state.\n    xxx: The name of the local network device.\n\nWiFi AP\n--ebap xxx\n    Enable WiFi hotspot function.\n    xxx: Network device name, such as \"wlan0\".\n--dbap xxx\n    Disable WiFi hotspot function.\n    xxx: Network device name, such as \"wlan0\".\n--sapcfg xxx yyy\n    Set wifi hotspot configuration, such as SSID, Channel, etc.\n    xxx: Configuration name.\n    yyy: Configuration value.\n--gapcfg xxx\n    Get wifi hotspot configuration, such as SSID, Channel, etc.\n    xxx: Configuration name.\n\nWiFi P2P\n--ebp2p xxx\n    Enable WiFi P2P function.\n    xxx: Network device name, such as \"wlan0\".\n--dbp2p xxx\n    Disable WiFi P2P function.\n    xxx: Network device name, such as \"wlan0\".\n--ebp2pg xxx\n    Turn on P2P Group.\n    xxx: Network device name, such as \"wlan0\".\n--dbp2pg xxx\n    Turn off P2P Group.\n    xxx: Network device name, such as \"wlan0\".\n--ebp2pl xxx\n    Turn on visibility.\n    xxx: Network device name, such as \"wlan0\".\n--dbp2pl xxx\n    Turn off visibility.\n    xxx: Network device name, such as \"wlan0\".\n--cp2p xxx yyy\n    Connect to the peer P2P device (target device).\n    ..." /* TRUNCATED STRING LITERAL */
        ,stderr);
  goto LAB_000112ca;
}
