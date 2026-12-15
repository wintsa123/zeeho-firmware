// 功能：实现 libusb_get_bos_descriptor：查询、读取或获取所需数据；调用 libusb_control_transfer、FUN_00013230、BOS、FUN_00014654、calloc，使用字符串 "libusb_get_bos_descriptor"，并访问全局量 DAT_0001c3cc，根据条件分支处理。
// 名称：libusb_get_bos_descriptor
// 地址：0x152f8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_get_bos_descriptor(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  void *__src;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte local_44;
  char local_43;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 auStack_38 [2];
  ushort local_36;
  undefined1 local_34;
  byte local_30;
  char local_2f;
  byte local_2c;

  local_40 = 0;
  local_3c = 0;
  iVar1 = libusb_control_transfer(param_1,0x80,6,0xf00,0,&local_40,5,1000);
  if (iVar1 < 0) {
    if (iVar1 != -9) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_bos_descriptor",
                   "failed to read BOS (%d)",iVar1);
      return iVar1;
    }
  }
  else if (iVar1 < 5) {
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_bos_descriptor",
                 "short BOS read %d/%d",iVar1,5);
    iVar1 = -1;
  }
  else {
    FUN_00014654(&local_40,&DAT_0001c3cc,auStack_38,0);
    FUN_00013230(0,4,"libusb_get_bos_descriptor",
                 "found BOS descriptor: size %d bytes, %d capabilities",local_36,local_34);
    __ptr = calloc((uint)local_36,1);
    if (__ptr == (void *)0x0) {
      iVar1 = -0xb;
    }
    else {
      iVar1 = libusb_control_transfer(param_1,0x80,6,0xf00,0,__ptr,(uint)local_36,1000);
      if (iVar1 < 0) {
        FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_bos_descriptor",
                     "failed to read BOS (%d)",iVar1);
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c);
        if (iVar1 < 5) {
          FUN_00013230(uVar3,1,"parse_bos","short bos descriptor read %d/%d",iVar1,5);
          iVar1 = -1;
        }
        else {
          FUN_00014654(__ptr,&DAT_0001c3cc,&local_30,0);
          if (local_2f == '\x0f') {
            uVar4 = (uint)local_30;
            if (uVar4 < 5) {
              FUN_00013230(uVar3,1,"parse_bos","invalid bos bLength (%d)",uVar4);
              iVar1 = -1;
            }
            else if (iVar1 < (int)uVar4) {
              FUN_00013230(uVar3,1,"parse_bos","short bos descriptor read %d/%d",iVar1,uVar4);
              iVar1 = -1;
            }
            else {
              pvVar2 = calloc(1,(local_2c + 2) * 4);
              if (pvVar2 == (void *)0x0) {
                iVar1 = -0xb;
              }
              else {
                FUN_00014654(__ptr,&DAT_0001c3cc,pvVar2,0);
                iVar1 = iVar1 - (uint)local_30;
                uVar5 = 0;
                if (local_2c != 0) {
                  if (iVar1 < 3) {
                    uVar5 = 0;
                  }
                  else {
                    puVar7 = (undefined4 *)((int)pvVar2 + 4);
                    iVar6 = 0;
                    __src = (void *)((uint)local_30 + (int)__ptr);
                    do {
                      FUN_00014654(__src,&DAT_0001c46c,&local_44,0);
                      uVar5 = (undefined1)iVar6;
                      if (local_43 != '\x10') {
                        FUN_00013230(uVar3,2,"parse_bos","unexpected descriptor %x (expected %x)",
                                     local_43,0x10);
                        goto LAB_00015488;
                      }
                      uVar4 = (uint)local_44;
                      if (uVar4 < 3) {
                        FUN_00013230(uVar3,1,"parse_bos","invalid dev-cap bLength (%d)",uVar4);
                        libusb_free_bos_descriptor(pvVar2);
                        iVar1 = -1;
                        goto LAB_000154a4;
                      }
                      if (iVar1 < (int)uVar4) {
                        FUN_00013230(uVar3,2,"parse_bos","short dev-cap descriptor read %d/%d",iVar1
                                     ,uVar4);
                        goto LAB_00015488;
                      }
                      __dest = malloc(uVar4);
                      iVar6 = iVar6 + 1;
                      iVar1 = iVar1 - uVar4;
                      puVar7 = puVar7 + 1;
                      *puVar7 = __dest;
                      if (__dest == (void *)0x0) {
                        libusb_free_bos_descriptor(pvVar2);
                        iVar1 = -0xb;
                        goto LAB_000154a4;
                      }
                      memcpy(__dest,__src,uVar4);
                      uVar5 = (undefined1)iVar6;
                      if ((int)(uint)local_2c <= iVar6) goto LAB_00015488;
                      __src = (void *)((int)__src + uVar4);
                    } while (2 < iVar1);
                  }
                  FUN_00013230(uVar3,2,"parse_bos","short dev-cap descriptor read %d/%d",iVar1,3);
                }
LAB_00015488:
                *(undefined1 *)((int)pvVar2 + 4) = uVar5;
                *param_2 = pvVar2;
                iVar1 = 0;
              }
            }
          }
          else {
            FUN_00013230(uVar3,1,"parse_bos","unexpected descriptor %x (expected %x)",local_2f,0xf);
            iVar1 = -1;
          }
        }
      }
LAB_000154a4:
      free(__ptr);
    }
  }
  return iVar1;
}
