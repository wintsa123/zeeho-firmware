// 功能：实现 syslog_relay_start_capture_raw：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN_00022cf0，操作全局量 LAB_00021f00_1，根据条件分支处理，读写参数对象字段。
// 名称：syslog_relay_start_capture_raw
// 地址：0x21fc0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 syslog_relay_start_capture_raw(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 4) == 0) && (piVar1 = malloc(0x10), piVar1 != (int *)0x0)) {
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[2] = param_3;
    piVar1[3] = 1;
    iVar2 = FUN_00022cf0(param_1 + 4,&LAB_00021f00_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 0xffffff00;
}
