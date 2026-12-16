// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a798
// 地址：0x1a798
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a798(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;

  if (param_3 == param_2) {
    param_3 = param_3 + -1;
  }
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      if (param_3 < param_2 + -1) {
        puVar3 = (undefined4 *)(param_1 + param_3 * 4);
        iVar4 = param_3;
        do {
          iVar4 = iVar4 + 1;
          iVar1 = (*param_4)(*puVar3,puVar3[1]);
          if (iVar1 < 0) break;
          uVar2 = *puVar3;
          *puVar3 = puVar3[1];
          puVar3[1] = uVar2;
          puVar3 = puVar3 + 1;
        } while (param_2 + -1 != iVar4);
      }
      bVar5 = param_3 != 0;
      param_3 = param_3 + -1;
    } while (bVar5);
  }
  return;
}
