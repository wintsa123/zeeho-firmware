// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032bb0
// 地址：0x32bb0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00032bb0(undefined1 *param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;

  if ((0 < param_6) && (0 < param_5 >> 1)) {
    iVar5 = 0;
    do {
      puVar4 = (undefined1 *)(param_2 + -1);
      puVar6 = (undefined1 *)(param_3 + -1);
      puVar2 = param_4;
      puVar1 = param_1;
      do {
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
        puVar3 = puVar2 + 1;
        *puVar2 = CONCAT13(*puVar6,CONCAT12(puVar1[1],CONCAT11(*puVar4,*puVar1)));
        puVar2 = puVar3;
        puVar1 = puVar1 + 2;
      } while (puVar3 != param_4 + (param_5 >> 1));
      iVar5 = iVar5 + 1;
      param_2 = param_2 + param_8;
      param_3 = param_3 + param_8;
      param_1 = param_1 + param_7;
      param_4 = (undefined4 *)((int)param_4 + param_9);
    } while (param_6 != iVar5);
  }
  return;
}
