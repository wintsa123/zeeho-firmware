// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035840
// 地址：0x35840
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00035840(int param_1,int param_2,int param_3,undefined2 *param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  if (param_4 == (undefined2 *)0x0) {
    if (0 < param_6) {
      puVar3 = (undefined2 *)(param_1 + param_3 * 2);
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        *puVar3 = 0;
        puVar3 = puVar3 + param_2;
      } while (param_6 != iVar2);
      return;
    }
  }
  else if (0 < param_6) {
    puVar3 = (undefined2 *)(param_1 + param_3 * 2);
    iVar2 = 0;
    do {
      uVar1 = *param_4;
      iVar2 = iVar2 + 1;
      param_4 = param_4 + param_5;
      *puVar3 = uVar1;
      puVar3 = puVar3 + param_2;
    } while (param_6 != iVar2);
  }
  return;
}
