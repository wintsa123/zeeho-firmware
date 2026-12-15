// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 std::__cxx11::string::compare、FUN_0001be9c、FUN_0001d74c、std::_Rb_tree_increment、memcmp，使用字符串 "[UEventPublisher]have no sub system"，并访问全局量 LAB_0001e058，根据条件分支处理。
// 名称：FUN_0001dd14
// 地址：0x1dd14
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001dd14(undefined1 *param_1,int *param_2,uint *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  char *pcVar5;
  size_t __n;
  _Rb_tree_node_base *p_Var6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint *local_15c;
  char acStack_158 [8];
  char acStack_150 [8];
  undefined1 *local_148;
  undefined4 local_144;
  undefined1 local_140 [16];
  undefined1 *local_130;
  size_t local_12c;
  undefined1 local_128 [16];
  undefined1 auStack_118 [24];
  char local_100 [4];
  undefined1 *local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [16];
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  uint *local_d8;
  uint *local_d4;
  uint local_d0;
  uint local_cc;
  uint *local_c8;
  uint *puStack_c4;
  uint *local_c0;
  undefined1 *local_bc;
  uint local_b8;
  undefined1 local_b4 [16];
  undefined1 *local_a4;
  undefined4 uStack_a0;
  undefined1 local_9c [16];
  uint *local_8c;
  uint *local_88;
  uint local_84;
  uint local_80 [2];
  uint *local_78;
  uint *local_74;
  undefined4 local_70;
  uint local_6c [18];

  local_148 = local_140;
  local_130 = local_128;
  local_144 = 0;
  local_140[0] = 0;
  local_12c = 0;
  local_128[0] = 0;
  if (*(char **)(*param_2 + 0x10) == (char *)0x0) {
    pcVar5 = "[UEventPublisher]have no sub system";
  }
  else {
    std::__cxx11::string::operator=((string *)&local_148,*(char **)(*param_2 + 0x10));
    iVar2 = std::__cxx11::string::compare((char *)&local_148);
    if (iVar2 != 0) goto LAB_0001e058;
    pcVar5 = *(char **)(*param_2 + 8);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = "[UEventPublisher]have no device path";
    }
    else {
      std::__cxx11::string::operator=((string *)&local_130,pcVar5);
      local_15c = (uint *)FUN_0001be9c(param_1,pcVar5);
      if ((int)local_15c < 0) {
        pcVar5 = "[UEventPublisher]get bus num failed";
      }
      else {
        if (*(int *)(*param_2 + 0xc) != 1) {
          if (*(int *)(*param_2 + 0xc) == 2) {
            puVar8 = (undefined1 *)FUN_0001d74c(param_1 + 4,&local_15c);
            if (puVar8 != param_1 + 8) {
              for (p_Var6 = *(_Rb_tree_node_base **)(puVar8 + 0x24);
                  p_Var6 != (_Rb_tree_node_base *)(puVar8 + 0x1c);
                  p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6)) {
                __n = *(size_t *)(p_Var6 + 0x48);
                if ((__n == local_12c) &&
                   ((__n == 0 ||
                    (iVar2 = memcmp(*(void **)(p_Var6 + 0x44),local_130,__n), iVar2 == 0)))) {
                  sprintf(local_100,"%d",(int)local_15c);
                  sprintf((char *)&local_d8,"%d",*(int *)(p_Var6 + 0x28));
                  local_88 = local_80;
                  local_84 = 0;
                  local_80[0] = local_80[0] & 0xffffff00;
                  local_70 = 0;
                  local_6c[0] = 0;
                  local_6c[1] = 0;
                  local_8c = (uint *)0x1;
                  pcVar5 = (char *)std::__cxx11::string::append((char *)&local_88);
                  pcVar5 = (char *)std::__cxx11::string::append(pcVar5);
                  pcVar5 = (char *)std::__cxx11::string::append(pcVar5);
                  pcVar5 = (char *)std::__cxx11::string::append(pcVar5);
                  std::__cxx11::string::append(pcVar5);
                  piVar4 = (int *)splus_pps::Publisher::self();
                  iVar2 = (**(code **)(*piVar4 + 4))(piVar4,&local_8c);
                  if (iVar2 == 0) {
                    *param_1 = 1;
                  }
                  else {
                    __android_log_print(6,"UsbManagerImpl",
                                        "[UEventPublisher]publish failed!! obj_name[%s]",local_88);
                  }
                  iVar2 = FUN_0001dc28(puVar8 + 0x18,(string *)&local_130);
                  if (iVar2 < 0) {
                    __android_log_print(6,"UsbManagerImpl",
                                        "[UEventPublisher]remove usb interface failed!:path[%s]",
                                        local_130);
                  }
                  splus_pps::PPSObject::~PPSObject((PPSObject *)&local_88);
                  break;
                }
              }
              if ((*(int *)(puVar8 + 0x2c) == 0) &&
                 (iVar2 = FUN_0001d882(param_1 + 4,&local_15c), iVar2 < 0)) {
                __android_log_print(6,"UsbManagerImpl",
                                    "[UEventPublisher]remove usb device failed!:busNum[%d]",
                                    local_15c);
              }
            }
          }
          goto LAB_0001e058;
        }
        iVar2 = std::__cxx11::string::find((char *)&local_130,*param_3,0);
        puVar8 = param_1 + 4;
        if (iVar2 != -1) {
          puVar3 = (undefined1 *)FUN_0001d74c(puVar8,&local_15c);
          if (puVar3 == param_1 + 8) {
            local_c8 = &local_d0;
            local_d8 = (uint *)0xffffffff;
            local_8c = local_15c;
            local_88 = (uint *)0xffffffff;
            local_78 = local_80;
            local_d0 = 0;
            local_cc = 0;
            local_c0 = (uint *)0x0;
            local_bc = (undefined1 *)0x0;
            local_80[0] = 0;
            local_80[1] = 0;
            local_70 = 0;
            local_6c[0] = 0;
            puStack_c4 = local_c8;
            local_74 = local_78;
            FUN_0001d776(local_100,puVar8,&local_8c);
            FUN_0001d73e(&local_84);
            puVar3 = (undefined1 *)FUN_0001d74c(puVar8,&local_15c);
            FUN_0001d73e(&local_d4);
          }
          puVar1 = *(undefined1 **)(puVar3 + 0x20);
          puVar9 = puVar3 + 0x1c;
          while (puVar7 = puVar1, puVar7 != (undefined1 *)0x0) {
            iVar2 = FUN_0001dabe(puVar7 + 0x10,(string *)&local_130);
            if (iVar2 == 0) {
              puVar1 = *(undefined1 **)(puVar7 + 8);
              puVar9 = puVar7;
            }
            else {
              puVar1 = *(undefined1 **)(puVar7 + 0xc);
            }
          }
          if ((puVar3 + 0x1c != puVar9) &&
             (iVar2 = FUN_0001dabe((string *)&local_130,puVar9 + 0x10), iVar2 == 0)) {
            pcVar5 = "[UEventPublisher]interface add twice";
            goto LAB_0001dd48;
          }
          local_d4 = &local_cc;
          local_bc = local_b4;
          local_b8 = 0;
          local_a4 = local_9c;
          local_d0 = 0;
          local_cc = local_cc & 0xffffff00;
          local_b4[0] = 0;
          uStack_a0 = 0;
          local_9c[0] = 0;
          std::__cxx11::string::_M_assign((string *)&local_d4);
          local_d8 = *(uint **)(puVar3 + 0x30);
          *(int *)(puVar3 + 0x30) = (int)local_d8 + 1;
          std::__cxx11::string::string((string *)&local_8c,(string *)&local_d4);
          FUN_0001c594(&local_74,&local_d8);
          FUN_0001dac8(local_100,puVar3 + 0x18,(string *)&local_8c);
          FUN_0001be42(&local_74);
          std::__cxx11::string::_M_dispose();
          FUN_0001be42(&local_d8);
        }
        puVar8 = (undefined1 *)FUN_0001d74c(puVar8,&local_15c);
        if (puVar8 == param_1 + 8) goto LAB_0001e058;
        iVar2 = service_utils::Uevent::findParam((char *)*param_2);
        if (iVar2 != 0) {
          FUN_0001b304(auStack_118,iVar2);
          for (p_Var6 = *(_Rb_tree_node_base **)(puVar8 + 0x24);
              p_Var6 != (_Rb_tree_node_base *)(puVar8 + 0x1c);
              p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6)) {
            iVar2 = std::__cxx11::string::find((string *)&local_130,(uint)(p_Var6 + 0x10));
            if (iVar2 != -1) {
              if (*(int *)(p_Var6 + 0x60) != 0) {
                __android_log_print(5,"UsbManagerImpl",
                                    "[UEventPublisher]multiple devices on one interface");
              }
              std::__cxx11::string::_M_assign((string *)(p_Var6 + 0x44));
              std::__cxx11::string::_M_assign((string *)(p_Var6 + 0x5c));
              sprintf(acStack_158,"%d",(int)local_15c);
              sprintf(acStack_150,"%d",*(int *)(p_Var6 + 0x28));
              local_fc = local_f4;
              local_f8 = 0;
              local_f4[0] = 0;
              local_e4 = 0;
              uStack_e0 = 0;
              local_dc = 0;
              local_100[0] = '\0';
              local_100[1] = '\0';
              local_100[2] = '\0';
              local_100[3] = '\0';
              pcVar5 = (char *)std::__cxx11::string::append((char *)&local_fc);
              pcVar5 = (char *)std::__cxx11::string::append(pcVar5);
              pcVar5 = (char *)std::__cxx11::string::append(pcVar5);
              pcVar5 = (char *)std::__cxx11::string::append(pcVar5);
              std::__cxx11::string::append(pcVar5);
              local_d8 = &local_d0;
              local_c0 = &local_b8;
              local_d4 = (uint *)0x0;
              local_d0 = local_d0 & 0xffffff00;
              local_bc = (undefined1 *)0x0;
              local_b8 = local_b8 & 0xffffff00;
              std::__cxx11::string::operator=((string *)&local_d8,"DEVPATH");
              std::__cxx11::string::_M_assign((string *)&local_c0);
              FUN_0001da98(&local_e4,(string *)&local_d8);
              local_8c = &local_84;
              local_74 = local_6c;
              local_88 = (uint *)0x0;
              local_84 = local_84 & 0xffffff00;
              local_70 = 0;
              local_6c[0] = local_6c[0] & 0xffffff00;
              std::__cxx11::string::operator=((string *)&local_8c,"DEVNAME");
              std::__cxx11::string::_M_assign((string *)&local_74);
              FUN_0001da98(&local_e4,(string *)&local_8c);
              piVar4 = (int *)splus_pps::Publisher::self();
              iVar2 = (**(code **)(*piVar4 + 4))(piVar4,local_100);
              if (iVar2 == 0) {
                *param_1 = 0;
              }
              else {
                __android_log_print(6,"UsbManagerImpl",
                                    "[UEventPublisher]publish failed!! obj_name[%s]",local_fc);
              }
              splus_pps::PPSAttribute::~PPSAttribute((PPSAttribute *)&local_8c);
              splus_pps::PPSAttribute::~PPSAttribute((PPSAttribute *)&local_d8);
              splus_pps::PPSObject::~PPSObject((PPSObject *)&local_fc);
              break;
            }
          }
          std::__cxx11::string::_M_dispose();
          goto LAB_0001e058;
        }
        pcVar5 = "[UEventPublisher]uevent have no device name";
      }
    }
  }
LAB_0001dd48:
  __android_log_print(6,"UsbManagerImpl",pcVar5);
LAB_0001e058:
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
