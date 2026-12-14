// 功能：实现 companion_proxy_start_listening_for_devices：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN_00022cf0、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：companion_proxy_start_listening_for_devices
// 地址：0x21abc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 companion_proxy_start_listening_for_devices(int *param_1,int param_2,int param_3)

{
  int *__ptr;
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 0 || *param_1 == 0) {
    return 0xffffffff;
  }
  if (param_1[1] != 0) {
    return 0xfffffff9;
  }
  __ptr = malloc(0xc);
  if (__ptr == (int *)0x0) {
    return 0xffffff00;
  }
  *__ptr = (int)param_1;
  __ptr[1] = param_2;
  __ptr[2] = param_3;
  iVar1 = FUN_00022cf0(param_1 + 1,0x218f9,__ptr);
  if (iVar1 == 0) {
    return 0;
  }
  free(__ptr);
  return 0xffffff00;
}
