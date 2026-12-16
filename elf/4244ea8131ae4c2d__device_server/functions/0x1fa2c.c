// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_get_device_list、libusb_error_name、__android_log_print、libusb_get_config_descriptor、libusb_get_parent，使用字符串 "libusb_get_device_list() failed: %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fa2c
// 地址：0x1fa2c
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001fa2c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_30;
  int local_2c [2];

  iVar5 = 0;
  local_2c[0] = 0;
  iVar2 = libusb_get_device_list(0,&local_30);
  if (iVar2 < 0) {
    uVar3 = libusb_error_name();
    __android_log_print(6,0,"libusb_get_device_list() failed: %s\n",uVar3);
  }
  else {
    iVar11 = 0;
    iVar8 = 0;
    iVar9 = 0;
    while( true ) {
      iVar7 = *(int *)(local_30 + iVar5);
      if (iVar7 == 0) break;
      iVar4 = libusb_get_config_descriptor(iVar7,0,local_2c);
      if (iVar4 == 0) {
        if (local_2c[0] != 0) {
          cVar1 = *(char *)(**(int **)(local_2c[0] + 0xc) + 5);
          if (cVar1 == '\b') {
            iVar4 = 0;
            iVar10 = param_1;
            do {
              if (iVar7 == *(int *)(iVar10 + 0x24)) {
                *(undefined4 *)(iVar10 + 0x2c) = 1;
                iVar8 = iVar8 + 1;
                __android_log_print(4,0,"stPowerExceeded[%d].iKeep=%d, line =%d\n",iVar4,1,0x1d9);
              }
              iVar4 = iVar4 + 1;
              iVar10 = iVar10 + 0xc;
            } while (iVar4 != 5);
            iVar11 = iVar11 + 1;
          }
          else if (cVar1 == '\t') {
            iVar7 = libusb_get_parent(iVar7);
            if (iVar7 != 0) {
              iVar9 = iVar9 + 1;
            }
          }
          else {
            iVar8 = iVar8 + 1;
          }
        }
        libusb_free_config_descriptor(local_2c[0]);
      }
      else {
        uVar3 = libusb_error_name();
        __android_log_print(6,0,"[%s:%d] Error getting configure descriptor[%s]\n",
                            "checkIsExceedMaxDevice",0x1e9,uVar3);
      }
      iVar5 = iVar5 + 4;
    }
    puVar6 = (undefined8 *)(param_1 + 0x24);
    iVar5 = 0;
    do {
      if ((*(int *)((int)puVar6 + 4) == 1) && (*(int *)(puVar6 + 1) == 0)) {
        __android_log_print(4,0,"stPowerExceeded[%d].dwDevAddr=%p, line =%d\n",iVar5,
                            *(undefined4 *)puVar6,0x1f1);
        *puVar6 = 0;
        *(undefined8 *)((int)puVar6 + 4) = 0;
      }
      iVar5 = iVar5 + 1;
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
    } while (iVar5 != 5);
    uVar3 = 0x1f7;
    __android_log_print(4,0,"hub_number=%d, NoSupDevsNumber=%d ,SupDevsNumber=%d , line =%d\n",iVar9
                        ,iVar8,iVar11,0x1f7);
    if (iVar9 + 8 < iVar2 - iVar8) {
      iVar5 = 1;
      __android_log_print(4,0," Maximum currently device,cnt=0x %zx, line =%d\n",iVar2,0x1fb,iVar11,
                          uVar3);
    }
    else {
      iVar5 = 0;
    }
  }
  libusb_free_device_list(local_30,1);
  return iVar5;
}
