// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dcb4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c340
// 地址：0x1c340
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c340(int *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  double local_18;

  if ((*param_1 < 2) || ((code *)param_1[0x12] == (code *)0x0)) {
    uVar1 = (*(code *)param_1[0x10])(param_1,&local_18);
    uVar2 = FUN_0007dcb4(SUB84(local_18 * 86400000.0,0),
                         (int)((ulonglong)(local_18 * 86400000.0) >> 0x20));
    *param_2 = uVar2;
    return uVar1;
  }
  uVar1 = (*(code *)param_1[0x12])();
  return uVar1;
}
