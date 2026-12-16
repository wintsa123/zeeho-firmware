// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000263a2、QSqlRecord::indexOf、FUN_000263f0、FUN_0001f4a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028c88
// 地址：0x28c88
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00028c88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_000263a2(&uStack_1c,param_1,param_2,param_4,param_1);
  iVar1 = QSqlRecord::indexOf((QString *)(param_1 + 0x1b8));
  if (iVar1 == -1) {
    iVar1 = FUN_000263f0(param_1,param_2);
  }
  FUN_0001f4a6(&uStack_1c);
  return iVar1;
}
