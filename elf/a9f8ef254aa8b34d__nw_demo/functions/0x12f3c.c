// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012498、FUN_000122c0、std::__cxx11::string::_M_dispose、fputs、sleep，使用字符串 "#### SPNetworkManager get instanse fail, Brea…"，并访问全局量 DAT_00013a8f，根据条件分支处理。
// 名称：FUN_00012f3c
// 地址：0x12f3c
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void FUN_00012f3c(void)

{
  SPNetworkManager *pSVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  SPWifiManager *pSVar5;
  string *psVar6;
  code *pcVar7;
  SPWifiManager *pSVar8;
  int local_16c;
  char *local_14c;
  undefined4 local_148;
  char local_144 [16];
  char *local_134;
  undefined4 uStack_130;
  char local_12c [16];
  char *local_11c;
  undefined4 uStack_118;
  char local_114 [16];
  char *local_104 [6];
  char *local_ec [6];
  char acStack_d4 [24];
  char *local_bc [6];
  char acStack_a4 [24];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined1 local_84;

  pSVar1 = (SPNetworkManager *)FUN_00012498();
  if (pSVar1 == (SPNetworkManager *)0x0) {
    pcVar2 = "#### SPNetworkManager get instanse fail, Break! ####\n";
  }
  else {
    iVar3 = (**(code **)(*(int *)pSVar1 + 0x14))();
    if (iVar3 < 0) {
      pcVar2 = "#### startup fail, Break! ####\n";
    }
    else {
      pcVar7 = *(code **)(*(int *)pSVar1 + 0x1c);
      FUN_000122c0((SoftapConfig *)local_ec,&DAT_00013a8f);
      iVar3 = (*pcVar7)(pSVar1,(SoftapConfig *)local_ec);
      std::__cxx11::string::_M_dispose();
      if (iVar3 < 0) {
        pcVar2 = "#### enableNetDevice fail, Break! ####\n";
      }
      else {
        fputs("\n\n#### Wiating for loading driver [IN]! ####\n\n\n",stderr);
        sleep(6);
        fputs("\n\n#### Wiating for loading driver [OUT]! ####\n\n\n",stderr);
        iVar3 = (**(code **)(*(int *)pSVar1 + 0x24))(pSVar1);
        if (-1 < iVar3) {
          local_16c = 0;
          do {
            if (local_16c == iVar3) {
LAB_00013376:
              spnetwork::SPNetworkManager::ReleaseInstance(pSVar1);
              return;
            }
            local_14c = local_144;
            local_134 = local_12c;
            uStack_130 = 0;
            local_11c = local_114;
            local_148 = 0;
            uStack_118 = 0;
            local_144[0] = '\0';
            local_12c[0] = '\0';
            local_114[0] = '\0';
            iVar4 = (**(code **)(*(int *)pSVar1 + 0x28))(pSVar1,local_16c,&local_14c,&local_134);
            if (iVar4 < 0) {
              pcVar2 = "#### Get network device info fail, Break! ####\n";
LAB_00013046:
              fputs(pcVar2,stderr);
LAB_00013364:
              std::__cxx11::string::_M_dispose();
              std::__cxx11::string::_M_dispose();
              std::__cxx11::string::_M_dispose();
              goto LAB_00013376;
            }
            fprintf(stderr,"\n\n#### Get local net device:%s, MAC:%s ####\n\n\n",local_14c,local_134
                   );
            pcVar7 = *(code **)(*(int *)pSVar1 + 0x2c);
            FUN_000122c0((SoftapConfig *)local_ec,"192.100.49.2");
            iVar4 = (*pcVar7)(pSVar1,&local_14c,(SoftapConfig *)local_ec);
            std::__cxx11::string::_M_dispose();
            if (iVar4 < 0) {
              pcVar2 = "#### Set Local IpAddr fail, Break! ####\n";
              goto LAB_00013046;
            }
            iVar4 = (**(code **)(*(int *)pSVar1 + 0x30))(pSVar1,&local_14c,&local_11c);
            if (iVar4 < 0) {
              pcVar2 = "#### Get Local IpAddr fail, Break! ####\n";
              goto LAB_00013046;
            }
            iVar4 = std::__cxx11::string::compare((char *)&local_11c);
            if (iVar4 != 0) {
              fprintf(stderr,"#### Mismatched IP address information, Ret IP:%s, Break! ####\n",
                      local_11c);
              goto LAB_00013364;
            }
            system("ifconfig -a");
            pSVar5 = (SPWifiManager *)FUN_000124cc();
            if (pSVar5 == (SPWifiManager *)0x0) {
              pcVar2 = "#### SPWifiManager get instanse fail, Break! ####\n";
              goto LAB_00013046;
            }
            fputs("\n\n\n\n\n#### WiFi AP..... ####\n\n\n",stderr);
            network::SoftapConfig::SoftapConfig((SoftapConfig *)local_ec);
            psVar6 = (string *)std::__cxx11::string::assign((char *)local_ec);
            std::__cxx11::string::append(psVar6);
            std::__cxx11::string::assign(acStack_d4);
            std::__cxx11::string::assign((char *)local_bc);
            std::__cxx11::string::assign(acStack_a4);
            local_8c = 6;
            uStack_88 = 0xf;
            local_84 = 0;
            iVar4 = (**(code **)(*(int *)pSVar5 + 8))(pSVar5,(SoftapConfig *)local_ec);
            if (iVar4 < 0) {
              pcVar2 = "#### setWifiApConfig fail, Break! ####\n";
LAB_0001312c:
              fputs(pcVar2,stderr);
LAB_0001335e:
              network::SoftapConfig::~SoftapConfig((SoftapConfig *)local_ec);
              goto LAB_00013364;
            }
            iVar4 = (**(code **)(*(int *)pSVar5 + 0x18))(pSVar5,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### enableWifiAp fail, Break! ####\n";
              goto LAB_0001312c;
            }
            fprintf(stderr,
                    "\n\n\n\n\n#### Count down 30s to confirm whether the WiFi hotspot can be connected; SSID :%s, Password :%s ####\n\n\n\n"
                    ,local_ec[0],local_bc[0]);
            iVar4 = 0x1e;
            do {
              sleep(1);
              iVar4 = iVar4 + -1;
              fprintf(stderr,"#### Wifi AP countdown 30s remaining:[%d] ####\n",iVar4);
            } while (iVar4 != 0);
            iVar4 = (**(code **)(*(int *)pSVar5 + 0x1c))(pSVar5,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### disableWifiAp fail, Break! ####\n";
              goto LAB_0001312c;
            }
            fputs("\n\n\n\n\n#### WiFi P2P..... ####\n\n\n",stderr);
            FUN_000122c0((string *)local_104,"NWDemoP2P_");
            std::__cxx11::string::append((string *)local_104);
            pSVar8 = pSVar5 + 8;
            iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 8))(pSVar8,(string *)local_104);
            if (iVar4 < 0) {
              pcVar2 = "#### setP2pDeviceName fail, Break! ####\n";
LAB_000131d4:
              fputs(pcVar2,stderr);
              std::__cxx11::string::_M_dispose();
              goto LAB_0001335e;
            }
            iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 0x24))(pSVar8,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### enableWifiP2p fail, Break! ####\n";
              goto LAB_000131d4;
            }
            iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 0x34))(pSVar8,&local_14c,0);
            if (iVar4 < 0) {
              pcVar2 = "#### startP2pListen fail, Break! ####\n";
              goto LAB_000131d4;
            }
            fprintf(stderr,
                    "\n\n\n\n\n#### Count down 30s to confirm whether the WiFi P2P can be finded; P2P Name:%s ####\n\n\n"
                    ,local_104[0]);
            iVar4 = 0x1e;
            do {
              sleep(1);
              iVar4 = iVar4 + -1;
              fprintf(stderr,"#### Wifi P2P countdown 30s remaining:[%d] ####\n",iVar4);
            } while (iVar4 != 0);
            iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 0x28))(pSVar8,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### disableWifiP2p fail, Break! ####\n";
              goto LAB_000131d4;
            }
            fputs("\n\n\n\n\n#### WiFi STA ON..... ####\n\n\n",stderr);
            iVar4 = (**(code **)(*(int *)(pSVar5 + 4) + 8))(pSVar5 + 4,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### enableWifiSta fail, Break! ####\n";
              goto LAB_000131d4;
            }
            fputs("\n\n\n\n\n#### WiFi STA OFF..... ####\n\n\n",stderr);
            iVar4 = (**(code **)(*(int *)(pSVar5 + 4) + 0xc))(pSVar5 + 4,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### disableWifiSta fail, Break! ####\n";
              goto LAB_000131d4;
            }
            fputs("\n\n\n\n\n#### WiFi AP again..... ####\n\n\n",stderr);
            iVar4 = (**(code **)(*(int *)pSVar5 + 0x18))(pSVar5,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### enableWifiAp fail, Break! ####\n";
              goto LAB_000131d4;
            }
            fprintf(stderr,
                    "\n\n\n\n\n#### Count down 30s to confirm whether the WiFi hotspot can be connected;SSID:%s, Password:%s ####\n\n\n"
                    ,local_ec[0],local_bc[0]);
            iVar4 = 0x1e;
            do {
              sleep(1);
              iVar4 = iVar4 + -1;
              fprintf(stderr,"#### Wifi AP countdown 30s remaining:[%d] ####\n",iVar4);
            } while (iVar4 != 0);
            iVar4 = (**(code **)(*(int *)pSVar5 + 0x1c))(pSVar5,&local_14c);
            if (iVar4 < 0) {
              pcVar2 = "#### disableWifiAp fail, Break! ####\n";
              goto LAB_000131d4;
            }
            spnetwork::SPWifiManager::ReleaseInstance(pSVar5);
            std::__cxx11::string::_M_dispose();
            network::SoftapConfig::~SoftapConfig((SoftapConfig *)local_ec);
            std::__cxx11::string::_M_dispose();
            std::__cxx11::string::_M_dispose();
            std::__cxx11::string::_M_dispose();
            local_16c = local_16c + 1;
          } while( true );
        }
        pcVar2 = "#### No network device information, Break! ####\n";
      }
    }
  }
  fputs(pcVar2,stderr);
  return;
}
