// 功能：实现 idevice_get_device_list_extended：查询、读取或获取所需数据；调用 usbmuxd_get_device_list、realloc、malloc、strdup、memcpy，操作全局量 LAB_00017b9a，根据条件分支处理，包含循环遍历。
// 名称：idevice_get_device_list_extended
// 地址：0x17b5c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 idevice_get_device_list_extended(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  size_t sVar7;
  undefined4 extraout_r3;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  size_t __size;
  int *local_2c [2];

  *param_1 = 0;
  *param_2 = 0;
  iVar2 = usbmuxd_get_device_list(local_2c);
  if (iVar2 < 0) {
    uVar8 = 0xfffffffd;
  }
  else {
    if (*local_2c[0] == 0) {
      sVar7 = 4;
      iVar2 = 0;
      __size = 0;
    }
    else {
      pvVar9 = (void *)*param_1;
      iVar2 = 0;
LAB_00017b9a:
      do {
        iVar10 = iVar2;
        iVar2 = iVar10 + 1;
        __size = iVar2 * 4;
        pvVar9 = realloc(pvVar9,__size);
        puVar3 = malloc(0xc);
        piVar1 = local_2c[0];
        *(undefined4 **)((int)pvVar9 + (__size - 4)) = puVar3;
        pcVar4 = strdup((char *)(local_2c[0] + iVar10 * 0x41 + 2));
        iVar6 = piVar1[iVar10 * 0x41 + 0xd];
        uVar8 = extraout_r3;
        if (iVar6 == 1) {
          puVar3[1] = 1;
          uVar8 = 0;
        }
        *puVar3 = pcVar4;
        if (iVar6 == 1) {
          puVar3[2] = uVar8;
        }
        else if (iVar6 == 2) {
          puVar3[1] = 2;
          sVar7 = (size_t)(char)piVar1[iVar10 * 0x41 + 0xe];
          pvVar5 = malloc(sVar7);
          puVar3[2] = pvVar5;
          memcpy(*(void **)(*(int *)((__size - 4) + (int)pvVar9) + 8),piVar1 + iVar10 * 0x41 + 0xe,
                 sVar7);
          *param_1 = pvVar9;
          if (local_2c[0][iVar10 * 0x41 + 0x41] == 0) break;
          goto LAB_00017b9a;
        }
        iVar6 = piVar1[iVar10 * 0x41 + 0x41];
        *param_1 = pvVar9;
      } while (iVar6 != 0);
      sVar7 = (iVar10 + 2) * 4;
    }
    usbmuxd_device_list_free(local_2c);
    pvVar9 = (void *)*param_1;
    *param_2 = iVar2;
    pvVar9 = realloc(pvVar9,sVar7);
    uVar8 = 0;
    *(undefined4 *)((int)pvVar9 + __size) = 0;
    *param_1 = pvVar9;
  }
  return uVar8;
}
