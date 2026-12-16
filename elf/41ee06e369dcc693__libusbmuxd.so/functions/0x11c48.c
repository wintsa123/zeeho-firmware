// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socket_receive_timeout、malloc、fprintf、d、fflush，使用字符串 "%s: Error receiving packet: %d "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：FUN_00011c48
// 地址：0x11c48
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int FUN_00011c48(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint param4;
  size_t __size;
  char *local_50;
  int local_4c;
  char *local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  param4 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  iVar1 = socket_receive_timeout(param_1,&local_38,0x10,0,param_4);
  if (iVar1 < 0) {
    if (DAT_00026140 < 1) goto LAB_00011c98;
    pcVar5 = "%s: Error receiving packet: %d\n";
  }
  else {
    if (0xf < iVar1) {
      __size = local_38 - 0x10;
      if (__size == 0) {
        __ptr = (void *)0x0;
      }
      else {
        __ptr = malloc(__size);
        do {
          iVar1 = socket_receive_timeout(param_1,(int)__ptr + param4,__size - param4,0,5000);
          if (iVar1 < 0) break;
          param4 = param4 + iVar1;
        } while (param4 < __size);
        if (param4 != __size) {
          if (0 < DAT_00026140) {
            fprintf(stderr,"%s: Error receiving payload of size %d (bytes received: %d)\n",
                    "receive_packet",__size,param4);
          }
          fflush(stderr);
          free(__ptr);
          return -0x4a;
        }
      }
      if (local_30 != 8) {
        *param_3 = (int)__ptr;
        goto LAB_00011dec;
      }
      local_50 = (char *)0x0;
      local_4c = 0;
      plist_from_xml(__ptr,__size,&local_4c);
      free(__ptr);
      if (local_4c == 0) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Error getting plist from payload!\n","receive_packet");
        }
        fflush(stderr);
        return -0x4a;
      }
      iVar1 = plist_dict_get_item(local_4c,"MessageType");
      if ((iVar1 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 3)) {
        *param_3 = local_4c;
        *param_2 = 0x10;
        param_2[1] = iStack_34;
        param_2[2] = local_30;
        param_2[3] = iStack_2c;
        return 0x10;
      }
      plist_get_string_val(iVar1,&local_50);
      pcVar5 = local_50;
      if (local_50 != (char *)0x0) {
        local_40 = 0;
        iVar2 = strcmp(local_50,"Result");
        iVar1 = local_4c;
        if (iVar2 == 0) {
          uVar3 = plist_dict_get_item(local_4c,"Number");
          plist_get_uint_val(uVar3,&local_40);
          puVar4 = malloc(4);
          *puVar4 = (undefined4)local_40;
          local_38 = 0x14;
          local_30 = 1;
          *param_3 = (int)puVar4;
        }
        else {
          iVar2 = strcmp(pcVar5,"Attached");
          if (iVar2 == 0) {
            iVar1 = plist_dict_get_item(iVar1,"Properties");
            if (iVar1 == 0) {
              if (0 < DAT_00026140) {
                fprintf(stderr,"%s: Could not get properties for message \'%s\' from plist!\n",
                        "receive_packet",local_50);
              }
            }
            else {
              iVar1 = FUN_00011b48();
              if (iVar1 != 0) {
                *param_3 = iVar1;
                local_38 = 0x11d;
                local_30 = 4;
                goto LAB_00011de0;
              }
              if (0 < DAT_00026140) {
                fprintf(stderr,"%s: Could not create device record object from properties!\n",
                        "receive_packet");
              }
            }
            fflush(stderr);
LAB_00011e38:
            free(local_50);
            plist_free(local_4c);
            return -0x4a;
          }
          iVar2 = strcmp(pcVar5,"Detached");
          if (iVar2 == 0) {
            iVar1 = plist_dict_get_item(iVar1,"DeviceID");
            if (iVar1 != 0) {
              plist_get_uint_val(iVar1,&local_40);
              puVar4 = malloc(4);
              *param_3 = (int)puVar4;
              *puVar4 = (undefined4)local_40;
              local_38 = 0x14;
              local_30 = 5;
            }
          }
          else {
            iVar2 = strcmp(pcVar5,"Paired");
            if (iVar2 == 0) {
              iVar1 = plist_dict_get_item(iVar1,"DeviceID");
              if (iVar1 != 0) {
                plist_get_uint_val(iVar1,&local_40);
                puVar4 = malloc(4);
                *param_3 = (int)puVar4;
                *puVar4 = (undefined4)local_40;
                local_38 = 0x14;
                local_30 = 6;
              }
            }
            else {
              iVar2 = strcmp(pcVar5,"Activated");
              if (iVar2 == 0) {
                iVar1 = plist_dict_get_item(iVar1,"DeviceID");
                if (iVar1 != 0) {
                  plist_get_uint_val(iVar1,&local_40);
                  puVar4 = malloc(4);
                  *param_3 = (int)puVar4;
                  *puVar4 = (undefined4)local_40;
                  local_38 = 0x14;
                  local_30 = 9;
                }
              }
              else {
                iVar2 = strcmp(pcVar5,"Deactivated");
                if (iVar2 != 0) {
                  local_48 = (char *)0x0;
                  uStack_44 = 0;
                  plist_to_xml(iVar1,&local_48,&uStack_44);
                  if (0 < DAT_00026140) {
                    fprintf(stderr,"%s: Unexpected message \'%s\' in plist:\n%s\n","receive_packet",
                            local_50,local_48);
                  }
                  fflush(stderr);
                  free(local_48);
                  goto LAB_00011e38;
                }
                iVar1 = plist_dict_get_item(iVar1,"DeviceID");
                if (iVar1 != 0) {
                  plist_get_uint_val(iVar1,&local_40);
                  puVar4 = malloc(4);
                  *param_3 = (int)puVar4;
                  *puVar4 = (undefined4)local_40;
                  local_38 = 0x14;
                  local_30 = 10;
                }
              }
            }
          }
        }
LAB_00011de0:
        free(local_50);
      }
      plist_free(local_4c);
LAB_00011dec:
      *param_2 = local_38;
      param_2[1] = iStack_34;
      param_2[2] = local_30;
      param_2[3] = iStack_2c;
      return local_38;
    }
    if (DAT_00026140 < 1) goto LAB_00011c98;
    pcVar5 = "%s: Received packet is too small, got %d bytes!\n";
  }
  fprintf(stderr,pcVar5,"receive_packet",iVar1);
LAB_00011c98:
  fflush(stderr);
  return iVar1;
}
