// 功能：实现 fusion_config_set：设置、写入或发送数据；调用 strcmp、direct_free、direct_strdup、direct_messages_error、direct_sscanf，使用字符串 "tmpfs"，并访问全局量 DAT_00017560，根据条件分支处理。
// 名称：fusion_config_set
// 地址：0x15d54
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_config_set(char *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  char *local_1c [2];

  iVar2 = strcmp(param_1,"tmpfs");
  if (iVar2 == 0) {
    if (param_2 != (char *)0x0) {
      if (*fusion_config != 0) {
        direct_free();
      }
      piVar1 = fusion_config;
      iVar2 = direct_strdup(param_2);
      *piVar1 = iVar2;
      return 0;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("Fusion/Config \'tmpfs\': No directory specified!\n");
      return 0x192fa3b1;
    }
  }
  else {
    iVar2 = strcmp(param_1,"force-slave");
    if (iVar2 == 0) {
      *(undefined1 *)((int)fusion_config + 7) = 1;
      return 0;
    }
    iVar2 = strcmp(param_1,"no-force-slave");
    if (iVar2 == 0) {
      *(undefined1 *)((int)fusion_config + 7) = 0;
      return 0;
    }
    iVar2 = strcmp(param_1,"fork-handler");
    if (iVar2 == 0) {
      *(undefined1 *)(fusion_config + 5) = 1;
      return 0;
    }
    iVar2 = strcmp(param_1,"no-fork-handler");
    if (iVar2 == 0) {
      *(undefined1 *)(fusion_config + 5) = 0;
      return 0;
    }
    iVar2 = strcmp(param_1,"debugshm");
    if (iVar2 == 0) {
      *(undefined1 *)(fusion_config + 1) = 1;
      return 0;
    }
    iVar2 = strcmp(param_1,"no-debugshm");
    if (iVar2 == 0) {
      *(undefined1 *)(fusion_config + 1) = 0;
      return 0;
    }
    iVar2 = strcmp(param_1,"madv-remove");
    piVar1 = fusion_config;
    if (iVar2 == 0) {
      *(undefined1 *)((int)fusion_config + 5) = 1;
      *(undefined1 *)((int)piVar1 + 6) = 1;
      return 0;
    }
    iVar2 = strcmp(param_1,"no-madv-remove");
    piVar1 = fusion_config;
    if (iVar2 == 0) {
      *(undefined1 *)((int)fusion_config + 5) = 0;
      *(undefined1 *)((int)piVar1 + 6) = 1;
      return 0;
    }
    iVar2 = strcmp(param_1,"secure-fusion");
    if (iVar2 == 0) {
      *(undefined1 *)(fusion_config + 3) = 1;
      return 0;
    }
    iVar2 = strcmp(param_1,"no-secure-fusion");
    if (iVar2 == 0) {
      *(undefined1 *)(fusion_config + 3) = 0;
      return 0;
    }
    iVar2 = strcmp(param_1,"defer-destructors");
    if (iVar2 == 0) {
      *(undefined1 *)((int)fusion_config + 0xd) = 1;
      return 0;
    }
    iVar2 = strcmp(param_1,"no-defer-destructors");
    if (iVar2 == 0) {
      *(undefined1 *)((int)fusion_config + 0xd) = 0;
      return 0;
    }
    iVar2 = strcmp(param_1,"trace-ref");
    if (iVar2 == 0) {
      if (param_2 == (char *)0x0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_error("Fusion/Config \'%s\': No ID specified!\n",param_1);
          return 0x192fa3b1;
        }
      }
      else {
        iVar2 = direct_sscanf(param_2,&DAT_00017560,fusion_config + 4);
        if (iVar2 == 1) {
          return 0;
        }
        if (-1 < *direct_config << 0x1c) {
          direct_messages_error("Fusion/Config \'%s\': Invalid value!\n",param_1);
          return 0x192fa3b1;
        }
      }
    }
    else {
      iVar2 = strcmp(param_1,"call-bin-max-num");
      if (iVar2 == 0) {
        if (param_2 != (char *)0x0) {
          uVar3 = strtoul(param_2,local_1c,10);
          if (*local_1c[0] != '\0') {
            if (*direct_config << 0x1c < 0) {
              return 0x192fa3b1;
            }
            direct_messages_error("Fusion/Config \'%s\': Error in value \'%s\'!\n",param_1);
            return 0x192fa3b1;
          }
          if (uVar3 < 0x4001) {
            fusion_config[6] = uVar3;
            return 0;
          }
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3b1;
          }
          direct_messages_error
                    ("Fusion/Config \'%s\': Error in value \'%s\' (max 16384)!\n",param_1);
          return 0x192fa3b1;
        }
      }
      else {
        iVar2 = strcmp(param_1,"call-bin-max-data");
        if (iVar2 != 0) {
          return 0x192fa3ad;
        }
        if (param_2 != (char *)0x0) {
          uVar3 = strtoul(param_2,local_1c,10);
          if (*local_1c[0] != '\0') {
            if (*direct_config << 0x1c < 0) {
              return 0x192fa3b1;
            }
            direct_messages_error("Fusion/Config \'%s\': Error in value \'%s\'!\n",param_1);
            return 0x192fa3b1;
          }
          if (uVar3 < 0x1000) {
            if (*direct_config << 0x1c < 0) {
              return 0x192fa3b1;
            }
            direct_messages_error
                      ("Fusion/Config \'%s\': Error in value \'%s\' (min 4096)!\n",param_1);
            return 0x192fa3b1;
          }
          if (uVar3 < 0x1000001) {
            fusion_config[7] = uVar3;
            return 0;
          }
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3b1;
          }
          direct_messages_error
                    ("Fusion/Config \'%s\': Error in value \'%s\' (max 16777216)!\n",param_1);
          return 0x192fa3b1;
        }
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error("Fusion/Config \'%s\': No value specified!\n",param_1);
        return 0x192fa3b1;
      }
    }
  }
  return 0x192fa3b1;
}
