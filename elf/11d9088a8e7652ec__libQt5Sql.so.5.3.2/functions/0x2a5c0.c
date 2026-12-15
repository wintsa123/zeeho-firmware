// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3dc、FUN_00022d2e、FUN_0002a55a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a5c0
// 地址：0x2a5c0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002a5c0(int *param_1,int *param_2)

{
  undefined1 auStack_30 [8];
  undefined1 *local_28;
  int *piStack_24;
  undefined1 auStack_20 [8];
  undefined1 **local_18;
  undefined1 *puStack_14;

  if (*(int *)(*param_2 + 4) == 0) {
    *param_1 = *param_2;
    FUN_0001f3dc();
  }
  else {
    FUN_00022d2e(auStack_30,"(");
    local_28 = auStack_30;
    piStack_24 = param_2;
    FUN_00022d2e(auStack_20,")");
    local_18 = &local_28;
    puStack_14 = auStack_20;
    FUN_0002a55a(param_1,&local_18);
  }
  return param_1;
}
