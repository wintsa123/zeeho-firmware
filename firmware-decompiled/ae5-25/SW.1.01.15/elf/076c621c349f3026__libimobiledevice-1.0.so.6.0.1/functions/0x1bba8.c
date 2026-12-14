// 功能：实现 np_set_notify_callback：设置、写入或发送数据；调用 pthread_mutex_lock、FUN_00022d04、FUN_00022d00、malloc、FUN_00022cf0，操作全局量 LAB_0001b83c_1、LAB_0001bbe2，根据条件分支处理，读写参数对象字段。
// 名称：np_set_notify_callback
// 地址：0x1bba8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 np_set_notify_callback(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
  if (param_1[7] != 0) {
    uVar3 = *param_1;
    *param_1 = 0;
    FUN_00022d04();
    FUN_00022d00(param_1[7]);
    param_1[7] = 0;
    *param_1 = uVar3;
  }
  if ((param_2 != 0) && (puVar1 = malloc(0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    iVar2 = FUN_00022cf0(param_1 + 7,&LAB_0001b83c_1);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_0001bbe2;
  }
  uVar3 = 0xffffff00;
LAB_0001bbe2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  return uVar3;
}
