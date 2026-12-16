// 功能：实现 idevice_get_device_list：查询、读取或获取所需数据；调用 usbmuxd_get_device_list、debug_info_real、realloc、strdup、usbmuxd_device_list_free，使用字符串 "idevice_get_device_list"，根据条件分支处理，包含循环遍历。
// 名称：idevice_get_device_list
// 地址：0x1fd6c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_get_device_list(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *pvVar4;
  size_t __size;
  int iVar5;
  int local_2c [2];

  *param_1 = 0;
  *param_2 = 0;
  iVar1 = usbmuxd_get_device_list(local_2c);
  iVar5 = 0;
  if (iVar1 < 0) {
    debug_info_real("idevice_get_device_list","src/idevice.c",0xf0,"ERROR: usbmuxd is not running!",
                    "idevice_get_device_list");
    uVar2 = 0xfffffffd;
  }
  else {
    while( true ) {
      __size = (iVar5 + 1) * 4;
      if (*(int *)(local_2c[0] + iVar5 * 0x34) == 0) break;
      pvVar4 = realloc((void *)*param_1,__size);
      pcVar3 = strdup((char *)(local_2c[0] + iVar5 * 0x34 + 8));
      *(char **)((int)pvVar4 + (__size - 4)) = pcVar3;
      *param_1 = pvVar4;
      iVar5 = iVar5 + 1;
    }
    usbmuxd_device_list_free(local_2c);
    pvVar4 = (void *)*param_1;
    *param_2 = iVar5;
    pvVar4 = realloc(pvVar4,__size);
    *(undefined4 *)((int)pvVar4 + (__size - 4)) = 0;
    *param_1 = pvVar4;
    uVar2 = 0;
  }
  return uVar2;
}
