// 功能：实现 mobilebackup2_version_exchange：处理相关业务逻辑；调用 plist_new_dict、plist_new_array、plist_new_real、plist_array_append_item、plist_dict_set_item，使用字符串 "SupportedProtocolVersions"，并访问全局量 LAB_0001f04c，根据条件分支处理。
// 名称：mobilebackup2_version_exchange
// 地址：0x1efe4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int mobilebackup2_version_exchange(int *param_1,undefined8 *param_2,int param_3,undefined4 *param_4)

{
  char *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int local_2c;
  undefined8 local_28;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return -1;
  }
  iVar1 = plist_new_dict();
  uVar2 = plist_new_array();
  if (0 < param_3) {
    puVar6 = param_2 + param_3;
    do {
      uVar7 = *param_2;
      param_2 = param_2 + 1;
      uVar3 = plist_new_real((int)uVar7);
      plist_array_append_item(uVar2,uVar3);
    } while (puVar6 != param_2);
  }
  plist_dict_set_item(iVar1,"SupportedProtocolVersions",uVar2);
  iVar4 = mobilebackup2_send_message(param_1,"Hello",iVar1);
  plist_free(iVar1);
  if (iVar4 != 0) goto LAB_0001f04c;
  if (*param_1 == 0) {
    return -1;
  }
  local_2c = iVar4;
  iVar4 = FUN_00018de4(*param_1,&local_2c);
  iVar1 = local_2c;
  if (6 < iVar4 + 6U) {
    iVar4 = -0x100;
    if (local_2c == 0) {
      return -0x100;
    }
    goto LAB_0001f050;
  }
  if (iVar4 == 0) {
    iVar1 = plist_dict_get_item(local_2c,"MessageName");
    if (iVar1 != 0) {
      local_28 = local_28 & 0xffffffff00000000;
      plist_get_string_val(iVar1,&local_28);
      __ptr = (char *)local_28;
      if ((char *)local_28 == (char *)0x0) {
        iVar4 = -7;
        iVar1 = local_2c;
      }
      else {
        iVar1 = strcmp((char *)local_28,"Response");
        if (iVar1 == 0) {
          free(__ptr);
          iVar1 = local_2c;
          iVar4 = plist_dict_get_item(local_2c,"ErrorCode");
          if ((iVar4 == 0) || (iVar5 = plist_get_node_type(), iVar5 != 1)) {
LAB_0001f0da:
            iVar4 = -2;
          }
          else {
            local_28 = 0;
            plist_get_uint_val(iVar4,&local_28);
            if ((char *)local_28 == (char *)0x0 && local_28._4_4_ == 0) {
              iVar4 = plist_dict_get_item(iVar1,"ProtocolVersion");
              if ((iVar4 == 0) || (iVar5 = plist_get_node_type(), iVar5 != 2)) goto LAB_0001f0da;
              *param_4 = 0;
              param_4[1] = 0;
              plist_get_real_val(iVar4,param_4);
              iVar4 = 0;
            }
            else if (local_28._4_4_ == 0 && (char *)local_28 == (char *)0x1) {
              iVar4 = -8;
            }
            else {
              iVar4 = -7;
            }
          }
        }
        else {
          free(__ptr);
          iVar4 = -7;
          iVar1 = local_2c;
        }
      }
LAB_0001f04c:
      if (iVar1 == 0) {
        return iVar4;
      }
      goto LAB_0001f050;
    }
    iVar4 = -2;
    iVar1 = local_2c;
  }
  local_2c = iVar1;
  if (iVar1 == 0) {
    return iVar4;
  }
LAB_0001f050:
  plist_free(iVar1);
  return iVar4;
}
