// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aac8，操作全局量 DAT_00099380，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000233c8
// 地址：0x233c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000233c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*DAT_00099380)(*(undefined4 *)(*param_1 + 0x2c),param_2,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_0001aac8(*param_1,param_2,iVar1,param_4);
  return;
}
