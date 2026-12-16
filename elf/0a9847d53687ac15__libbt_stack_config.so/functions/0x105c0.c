// 功能：实现 bt_loadconfig：处理相关业务逻辑；调用 memset、logsystem_get_level、puts、printf、PropertyOpen，使用字符串 "[Bt_Stack][BT_STACK_CONFIG]type not exist."，并访问全局量 LAB_000105f6，根据条件分支处理。
// 名称：bt_loadconfig
// 地址：0x105c0
// 组件：libbt_stack_config.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 bt_loadconfig(int param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uVar6;
  char *pcStack_9c;
  undefined4 local_98;
  char acStack_94 [124];

  local_98 = 0;
  memset(acStack_94,0,0x7c);
  if (param_1 != 0) {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    puts("[Bt_Stack][BT_STACK_CONFIG]type not exist.");
    return 0xffffffff;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    uVar6 = 0x27;
    pcVar2 = "[Bt_Stack][BT_STACK_CONFIG][%s:%d] pstConfigBtController is NULL!!!\n\n";
LAB_000105f6:
    printf(pcVar2,"bt_loadconfig",uVar6);
    return 0xffffffff;
  }
  iVar3 = PropertyOpen("/usr/local/etc/bluetooth/bt_controller_config.xml",1);
  if (iVar3 == 0) {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 0xffffffff;
    }
    uVar6 = 0x2f;
    pcVar2 = "[Bt_Stack][BT_STACK_CONFIG][%s:%d] open bt stack config file fail\n";
    goto LAB_000105f6;
  }
  iVar4 = PropertyGet(iVar3,"ControllerConfig.Mode",&local_98,0x80);
  if (iVar4 == 0) {
    iVar4 = atoi((char *)&local_98);
    *param_2 = iVar4;
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%d\n","ControllerConfig.Mode",*param_2);
    }
    iVar4 = PropertyGet(iVar3,"ControllerConfig.Type",&local_98,0x80);
    if (iVar4 == 0) {
      iVar4 = atoi((char *)&local_98);
      param_2[1] = iVar4;
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%d\n","ControllerConfig.Type",param_2[1]);
      }
      iVar4 = PropertyGet(iVar3,"ControllerConfig.Hci_uart_no",&local_98,0x80);
      if (iVar4 != 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",
                 "ControllerConfig.Hci_uart_no");
        }
        uVar1 = logsystem_get_level();
        goto joined_r0x000106d6;
      }
      uVar5 = strtoul((char *)&local_98,&pcStack_9c,0x10);
      param_2[3] = uVar5;
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%lu\n","ControllerConfig.Hci_uart_no",
               param_2[3]);
      }
      iVar4 = PropertyGet(iVar3,"ControllerConfig.Hci_uart_baudrate_controller",&local_98,0x80);
      if (iVar4 != 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",
                 "ControllerConfig.Hci_uart_baudrate_controller");
        }
        uVar1 = logsystem_get_level();
        goto joined_r0x000106d6;
      }
      uVar5 = strtoul((char *)&local_98,&pcStack_9c,0x10);
      param_2[4] = uVar5;
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%lu\n",
               "ControllerConfig.Hci_uart_baudrate_controller",param_2[4]);
      }
      iVar4 = PropertyGet(iVar3,"ControllerConfig.Hci_uart_baudrate_normal",&local_98,0x80);
      if (iVar4 != 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",
                 "ControllerConfig.Hci_uart_baudrate_normal");
        }
        uVar1 = logsystem_get_level();
        goto joined_r0x000106d6;
      }
      uVar5 = strtoul((char *)&local_98,&pcStack_9c,0x10);
      param_2[5] = uVar5;
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%lu\n",
               "ControllerConfig.Hci_uart_baudrate_normal",param_2[5]);
      }
      iVar4 = PropertyGet(iVar3,"ControllerConfig.Classic_feature0",&local_98,0x80);
      if (iVar4 != 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",
                 "ControllerConfig.Classic_feature0");
        }
        uVar1 = logsystem_get_level();
        goto joined_r0x000106d6;
      }
      uVar5 = strtoul((char *)&local_98,&pcStack_9c,0x10);
      param_2[6] = uVar5;
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%lu\n","ControllerConfig.Classic_feature0",
               param_2[6]);
      }
      iVar4 = PropertyGet(iVar3,"ControllerConfig.Classic_feature1",&local_98,0x80);
      if (iVar4 != 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",
                 "ControllerConfig.Classic_feature1");
        }
        uVar1 = logsystem_get_level();
        goto joined_r0x000106d6;
      }
      uVar5 = strtoul((char *)&local_98,&pcStack_9c,0x10);
      param_2[7] = uVar5;
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%lu\n","ControllerConfig.Classic_feature1",
               param_2[7]);
      }
      iVar4 = PropertyGet(iVar3,"ControllerConfig.Bt_max_acl_conn",&local_98,0x80);
      if (iVar4 != 0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",
                 "ControllerConfig.Bt_max_acl_conn");
        }
        uVar1 = logsystem_get_level();
        goto joined_r0x000106d6;
      }
      uVar5 = strtoul((char *)&local_98,&pcStack_9c,0x10);
      param_2[8] = uVar5;
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%lu\n","ControllerConfig.Bt_max_acl_conn",
               param_2[8]);
      }
      iVar4 = PropertyGet(iVar3,"ControllerConfig.Bt_sco_datapath",&local_98,0x80);
      if (iVar4 == 0) {
        iVar4 = atoi((char *)&local_98);
        param_2[9] = iVar4;
        uVar1 = logsystem_get_level();
        if (5 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%d\n","ControllerConfig.Bt_sco_datapath",
                 param_2[9]);
        }
        iVar4 = PropertyGet(iVar3,"ControllerConfig.Fq_offset",&local_98,0x80);
        if (iVar4 != 0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",
                   "ControllerConfig.Fq_offset");
          }
          uVar1 = logsystem_get_level();
          goto joined_r0x000106d6;
        }
        uVar5 = strtoul((char *)&local_98,&pcStack_9c,0x10);
        param_2[10] = uVar5;
        uVar1 = logsystem_get_level();
        if (5 < uVar1) {
          printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%lu\n","ControllerConfig.Fq_offset",
                 param_2[10]);
        }
        iVar4 = PropertyGet(iVar3,"ControllerConfig.Bt_tx_power_level",&local_98,0x80);
        if (iVar4 == 0) {
          iVar4 = atoi((char *)&local_98);
          param_2[0xb] = iVar4;
          uVar1 = logsystem_get_level();
          if (5 < uVar1) {
            printf("[Bt_Stack][BT_STACK_CONFIG]key:%s value:%d\n",
                   "ControllerConfig.Bt_tx_power_level",param_2[0xb]);
          }
          PropertyClose(iVar3);
          uVar1 = logsystem_get_level();
          if (uVar1 < 6) {
            return 0;
          }
          puts("[Bt_Stack][BT_STACK_CONFIG]matching bt stack config xml success.");
          return 0;
        }
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          pcVar2 = "ControllerConfig.Bt_tx_power_level";
          goto override_prt_1063e_c32105f2;
        }
      }
      else {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          pcVar2 = "ControllerConfig.Bt_sco_datapath";
          goto override_prt_1063e_c32105f2;
        }
      }
    }
    else {
      uVar1 = logsystem_get_level();
      if (2 < uVar1) {
        pcVar2 = "ControllerConfig.Type";
        goto override_prt_1063e_c32105f2;
      }
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      pcVar2 = "ControllerConfig.Mode";
override_prt_1063e_c32105f2:
      printf("[Bt_Stack][BT_STACK_CONFIG]get bluetooth config item fail,Key:%s\n",pcVar2);
    }
  }
  uVar1 = logsystem_get_level();
joined_r0x000106d6:
  if (2 < uVar1) {
    puts("[Bt_Stack][BT_STACK_CONFIG]matching bt stack config xml fail.");
  }
  PropertyClose(iVar3);
  return 0xffffffff;
}
