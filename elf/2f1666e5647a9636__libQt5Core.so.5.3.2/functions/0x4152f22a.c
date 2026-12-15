// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f21a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4152f22a
// 地址：0x4152f22a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4152f22a(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_4152f21a(param_1,8,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = *param_2;
    *puVar1 = param_3;
    puVar1[1] = iVar2;
    *param_2 = (int)puVar1;
  }
  return;
}
