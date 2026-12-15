// 功能：实现 mobile_image_mounter_upload_image：处理相关业务逻辑；调用 pthread_mutex_lock、plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_data，使用字符串 "ReceiveBytes"，并访问全局量 LAB_0001d556，根据条件分支处理。
// 名称：mobile_image_mounter_upload_image
// 地址：0x1d49c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobile_image_mounter_upload_image
              (undefined4 *param_1,int param_2,uint param_3,int param_4,short param_5,code *param_6,
              undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *__ptr;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint uVar6;
  uint uVar7;
  uint local_30 [3];

  if (param_2 != 0 && param_1 != (undefined4 *)0x0) {
    uVar7 = (uint)(param_6 == (code *)0x0);
    if (param_3 == 0) {
      uVar7 = 1;
    }
    if (uVar7 == 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
      local_30[0] = uVar7;
      uVar1 = plist_new_dict();
      uVar2 = plist_new_string("ReceiveBytes");
      plist_dict_set_item(uVar1,"Command",uVar2);
      if (param_4 != 0 && param_5 != 0) {
        uVar2 = plist_new_data(param_4,extraout_r1,param_5,0);
        plist_dict_set_item(uVar1,"ImageSignature",uVar2);
      }
      uVar2 = plist_new_uint(param_3,0);
      plist_dict_set_item(uVar1,"ImageSize",uVar2);
      uVar2 = plist_new_string(param_2);
      plist_dict_set_item(uVar1,"ImageType",uVar2);
      iVar3 = property_list_service_send_xml_plist(*param_1,uVar1);
      if (iVar3 + 3U < 4) {
        plist_free(uVar1);
        if (iVar3 == 0) {
          iVar3 = property_list_service_receive_plist(*param_1,local_30);
          if (iVar3 + 3U < 4) {
            if ((iVar3 != 0) || (iVar3 = FUN_0001d2ec(local_30[0],"ReceiveBytesAck"), iVar3 != 0))
            goto LAB_0001d556;
            __ptr = malloc(0x10000);
            if (__ptr != (void *)0x0) {
              uVar7 = 0;
              do {
                uVar6 = param_3 - uVar7;
                if (0xffff < uVar6) {
                  uVar6 = 0x10000;
                }
                iVar5 = (*param_6)(__ptr,uVar6,param_7);
                if (iVar5 < 0) {
LAB_0001d5f4:
                  free(__ptr);
                  if (param_3 <= uVar7) goto LAB_0001d602;
                  goto LAB_0001d556;
                }
                local_30[1] = 0;
                iVar4 = service_send(*(undefined4 *)*param_1,__ptr,iVar5,local_30 + 1);
                if (iVar4 != 0) goto LAB_0001d5f4;
                uVar7 = uVar7 + iVar5;
              } while (uVar7 < param_3);
              free(__ptr);
LAB_0001d602:
              iVar3 = property_list_service_receive_plist(*param_1,local_30);
              if (iVar3 + 3U < 4) {
                if (iVar3 == 0) {
                  iVar3 = FUN_0001d2ec(local_30[0],"Complete");
                }
                goto LAB_0001d556;
              }
            }
          }
          iVar3 = -0x100;
        }
      }
      else {
        iVar3 = -0x100;
        plist_free(uVar1);
      }
LAB_0001d556:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
      if (local_30[0] == 0) {
        return iVar3;
      }
      plist_free();
      return iVar3;
    }
  }
  return -1;
}
