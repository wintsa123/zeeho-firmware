// 功能：实现 idevice_get_device_list：查询、读取或获取所需数据；调用 usbmuxd_get_device_list、realloc、strdup、usbmuxd_device_list_free，操作全局量 LAB_00017d0a，根据条件分支处理，包含循环遍历。
// 名称：idevice_get_device_list
// 地址：0x17c94
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 idevice_get_device_list(undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  size_t __size;
  int iVar7;
  size_t __size_00;
  int *local_2c [2];

  iVar7 = 0;
  *param_1 = 0;
  *param_2 = 0;
  iVar1 = usbmuxd_get_device_list(local_2c);
  if (iVar1 < 0) {
    uVar4 = 0xfffffffd;
  }
  else {
    if (*local_2c[0] == 0) {
      __size = 4;
      iVar7 = 0;
      __size_00 = 0;
    }
    else {
      iVar1 = 0;
      piVar6 = local_2c[0];
      do {
        while (__size_00 = iVar7 << 2, piVar6[0xd] == 1) {
          iVar7 = iVar7 + 1;
          __size_00 = iVar7 * 4;
          pvVar2 = realloc((void *)*param_1,__size_00);
          piVar6 = local_2c[0];
          iVar5 = iVar1 + 8;
          iVar1 = iVar1 + 0x104;
          pcVar3 = strdup((char *)((int)local_2c[0] + iVar5));
          iVar5 = *(int *)((int)piVar6 + iVar1);
          *(char **)((int)pvVar2 + (__size_00 - 4)) = pcVar3;
          piVar6 = (int *)((int)piVar6 + iVar1);
          *param_1 = pvVar2;
          if (iVar5 == 0) goto LAB_00017d0a;
        }
        iVar1 = iVar1 + 0x104;
        piVar6 = (int *)((int)local_2c[0] + iVar1);
      } while (*(int *)((int)local_2c[0] + iVar1) != 0);
LAB_00017d0a:
      __size = (iVar7 + 1) * 4;
    }
    usbmuxd_device_list_free(local_2c);
    pvVar2 = (void *)*param_1;
    *param_2 = iVar7;
    pvVar2 = realloc(pvVar2,__size);
    uVar4 = 0;
    *(undefined4 *)((int)pvVar2 + __size_00) = 0;
    *param_1 = pvVar2;
  }
  return uVar4;
}
