// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032c1c
// 地址：0x32c1c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00032c1c(undefined1 *param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;

  if ((0 < param_6) && (0 < param_5 >> 1)) {
    iVar3 = 0;
    do {
      puVar4 = (undefined1 *)(param_2 + -1);
      puVar7 = (undefined1 *)(param_3 + -1);
      puVar5 = param_4;
      puVar1 = param_1;
      do {
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
        puVar6 = puVar5 + 1;
        *puVar5 = CONCAT13(puVar1[1],CONCAT12(*puVar7,CONCAT11(*puVar1,*puVar4)));
        puVar5 = puVar6;
        puVar1 = puVar1 + 2;
      } while (puVar6 != param_4 + (param_5 >> 1));
      iVar2 = iVar3 << 0x1f;
      iVar3 = iVar3 + 1;
      if (iVar2 < 0) {
        param_2 = param_2 + param_8;
        param_3 = param_3 + param_8;
      }
      param_1 = param_1 + param_7;
      param_4 = (undefined4 *)((int)param_4 + param_9);
    } while (param_6 != iVar3);
  }
  return;
}
