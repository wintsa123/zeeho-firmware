// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、FUN_000112ec、FUN_00010de0、FUN_00012258、FUN_00011274，使用字符串 "ble"，并访问全局量 LAB_00010e30_1，根据条件分支处理。
// 名称：FUN_000113a4
// 地址：0x113a4
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

int FUN_000113a4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  ushort local_30;
  undefined1 local_2e [2];
  byte bStack_2c;
  byte local_2b;
  byte local_2a;

  puVar4 = (undefined4 *)*param_1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)direct_calloc(1,"ble");
    *param_1 = puVar4;
  }
  puVar4[1] = param_2;
  *puVar4 = 1;
  pcVar3 = *(code **)(param_2 + 0xc);
  puVar4[0x20] = 0;
  puVar4[0x21] = 0x3ff00000;
  puVar4[0x1e] = 2;
  (*pcVar3)(param_2);
  iVar1 = (**(code **)(param_2 + 0x1c))(param_2,0);
  puVar4[2] = (uint)(iVar1 == 0);
  FUN_000112ec(puVar4);
  iVar1 = FUN_00010de0(puVar4[1],&local_30,6);
  if (iVar1 == 0) {
    if ((local_30 == 0x4947) && (local_2e[0] == 'F')) {
      *(undefined1 *)((int)puVar4 + 0x8f) = 0;
      *(undefined2 *)(puVar4 + 0x23) = stack0xffffffd3;
      *(byte *)((int)puVar4 + 0x8e) = local_2b;
      iVar1 = FUN_00010de0(puVar4[1],&local_30,7);
      if (iVar1 == 0) {
        iVar1 = 2 << (bStack_2c & 7);
        puVar4[0x24] = (uint)local_30;
        puVar4[0x25] = (uint)(ushort)local_2e;
        puVar4[0xe8] = (uint)local_2b;
        puVar4[0xe6] = iVar1;
        puVar4[0xe7] = ((int)(uint)bStack_2c >> 3 & 0xeU) + 1;
        if (local_2a == 0) {
          iVar2 = FUN_00012258((uint)local_30 << 8);
        }
        else {
          iVar2 = (local_2a + 0xf) * 4;
        }
        puVar4[0xe9] = iVar2;
        if (((_local_2e & 0x800000) == 0) ||
           (iVar1 = FUN_00011274(puVar4[1],iVar1,puVar4 + 0x26), iVar1 == 0)) {
          (**(code **)(puVar4[1] + 0x20))(puVar4[1],puVar4 + 0x22);
          direct_util_recursive_pthread_mutex_init(puVar4 + 0xb);
          pthread_cond_init((pthread_cond_t *)(puVar4 + 0x12),(pthread_condattr_t *)0x0);
          param_1[3] = &LAB_00010e30_1;
          param_1[4] = &LAB_00011608_1;
          param_1[5] = &LAB_00010e54_1;
          param_1[6] = &LAB_00010e84_1;
          param_1[7] = &LAB_000111f8_1;
          param_1[8] = 0x11081;
          param_1[9] = &LAB_0001101c_1;
          param_1[10] = &LAB_00010ed0_1;
          param_1[0xd] = &LAB_00012220_1;
          param_1[0xb] = &LAB_00010f00_1;
          param_1[0xc] = &LAB_00011638_1;
          param_1[0x11] = &LAB_00010f38_1;
          param_1[0x12] = &LAB_00010fa4_1;
          param_1[0x13] = &LAB_00010f70_1;
          return 0;
        }
        if (*direct_config << 0x1c < 0) {
          iVar1 = 0x192fa3a9;
        }
        else {
          iVar1 = 0x192fa3a9;
          direct_messages_error("IDirectFBVideoProvider_GIF: \"error reading global colormap\"!\n");
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_error("IDirectFBVideoProvider_GIF: \"error reading screen descriptor\"!\n");
      }
    }
    else if (*direct_config << 0x1c < 0) {
      iVar1 = 0x192fa3ad;
    }
    else {
      iVar1 = 0x192fa3ad;
      direct_messages_error("IDirectFBVideoProvider_GIF: \"bad magic\"!\n");
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_error("IDirectFBVideoProvider_GIF: \"error reading header\"!\n");
  }
  FUN_00011364(param_1);
  return iVar1;
}
