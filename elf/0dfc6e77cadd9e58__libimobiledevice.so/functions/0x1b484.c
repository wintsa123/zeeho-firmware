// 功能：实现 afc_client_new_with_service_client：初始化、分配或创建对象并建立所需关联；调用 malloc、free、mutex_init，操作全局量 DAT_0002583f，根据条件分支处理，读写参数对象字段。
// 名称：afc_client_new_with_service_client
// 地址：0x1b484
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_client_new_with_service_client(int param_1,undefined4 *param_2)

{
  int *__ptr;
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 7;
  }
  else {
    __ptr = malloc(0x2c);
    *__ptr = param_1;
    __ptr[10] = 0;
    puVar1 = malloc(0x28);
    __ptr[1] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      free(__ptr);
      uVar2 = 0x1f;
    }
    else {
      __ptr[2] = 0;
      __ptr[3] = 0;
      *(undefined8 *)(puVar1 + 6) = 0;
      *(undefined8 *)(puVar1 + 2) = 0;
      *(undefined8 *)(puVar1 + 4) = 0;
      *puVar1 = 0x36414643;
      puVar1[1] = 0x4141504c;
      mutex_init(__ptr + 4,0x4141504c,&DAT_0002583f,puVar1 + 2);
      uVar2 = 0;
      *param_2 = __ptr;
    }
  }
  return uVar2;
}
