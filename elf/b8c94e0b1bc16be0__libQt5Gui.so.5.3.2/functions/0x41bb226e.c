// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb5064，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb226e
// 地址：0x41bb226e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bb226e(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  if (param_3 < *(uint *)(param_2 + 4)) {
    puVar4 = (undefined4 *)(*(int *)(param_2 + 0xc) + param_3 * 0x14 + param_2);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *param_1 = *puVar4;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = puVar4[4];
  }
  else {
    FUN_41bb5064();
  }
  return param_1;
}
