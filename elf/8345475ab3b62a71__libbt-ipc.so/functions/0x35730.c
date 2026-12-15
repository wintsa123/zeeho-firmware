// 功能：按蓝牙地址查询设备 UUID：已配对设备按 COD 位填充固定 16/32 字节 UUID，否则在 inquiry 发现表中定位并复制对应 UUID，未找到返回 1。
// 名称：BTSrv_getDeviceUuid
// 地址：0x35730
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

ushort BTSrv_getDeviceUuid(void *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort local_1a [3];

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s","BTSrv_getDeviceUuid",uVar1);
  memset(param_2,0,0xf1);
  iVar2 = app_check_paired_device_of_addr(param_1,local_1a);
  if (iVar2 != 0) {
    if ((int)((uint)local_1a[0] << 0x10) < 0) {
      *param_2 = 0x20;
      uVar4 = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)(param_2 + 5) = 0xdefacade;
      *(undefined4 *)(param_2 + 9) = 0xafdecade;
      *(undefined4 *)(param_2 + 0xd) = 0xfecacade;
      *(undefined4 *)(param_2 + 0x11) = 0xabea291a;
      *(undefined4 *)(param_2 + 0x15) = 0x88bc7301;
      *(undefined4 *)(param_2 + 0x19) = 0xe14d451c;
      *(undefined4 *)(param_2 + 0x1d) = 0x2d8d2466;
    }
    else {
      uVar4 = local_1a[0] & 0x4000;
      if ((local_1a[0] & 0x4000) == 0) {
        *param_2 = 0;
      }
      else {
        *param_2 = 0x10;
        uVar4 = 0;
        *(undefined4 *)(param_2 + 1) = 0x7ae14d;
        *(undefined4 *)(param_2 + 5) = 0xe611cb52;
        *(undefined4 *)(param_2 + 9) = 0x8f4bd;
        *(undefined4 *)(param_2 + 0xd) = 0x669a0c20;
      }
    }
    return uVar4;
  }
  iVar2 = memcmp(inquiry_found_devices,param_1,6);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = memcmp(inquiry_found_devices + 0x30,param_1,6);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = memcmp(inquiry_found_devices + 0x60,param_1,6);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = memcmp(inquiry_found_devices + 0x90,param_1,6);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = memcmp(inquiry_found_devices + 0xc0,param_1,6);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = memcmp(inquiry_found_devices + 0xf0,param_1,6);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = memcmp(inquiry_found_devices + 0x120,param_1,6);
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = memcmp(inquiry_found_devices + 0x150,param_1,6);
                if (iVar2 == 0) {
                  iVar2 = 7;
                }
                else {
                  iVar2 = memcmp(inquiry_found_devices + 0x180,param_1,6);
                  if (iVar2 == 0) {
                    iVar2 = 8;
                  }
                  else {
                    iVar2 = memcmp(inquiry_found_devices + 0x1b0,param_1,6);
                    if (iVar2 == 0) {
                      iVar2 = 9;
                    }
                    else {
                      iVar2 = memcmp(inquiry_found_devices + 0x1e0,param_1,6);
                      if (iVar2 == 0) {
                        iVar2 = 10;
                      }
                      else {
                        iVar2 = memcmp(inquiry_found_devices + 0x210,param_1,6);
                        if (iVar2 == 0) {
                          iVar2 = 0xb;
                        }
                        else {
                          iVar2 = memcmp(inquiry_found_devices + 0x240,param_1,6);
                          if (iVar2 == 0) {
                            iVar2 = 0xc;
                          }
                          else {
                            iVar2 = memcmp(inquiry_found_devices + 0x270,param_1,6);
                            if (iVar2 == 0) {
                              iVar2 = 0xd;
                            }
                            else {
                              iVar2 = memcmp(inquiry_found_devices + 0x2a0,param_1,6);
                              if (iVar2 == 0) {
                                iVar2 = 0xe;
                              }
                              else {
                                iVar3 = memcmp(inquiry_found_devices + 0x2d0,param_1,6);
                                iVar2 = 0xf;
                                if (iVar3 != 0) {
                                  return 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  memcpy(param_2,inquiry_found_uuid + iVar2 * 0xf1,0xf1);
  return 0;
}
