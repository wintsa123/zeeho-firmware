// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_414d5462，读写参数对象字段，返回处理结果。
// 名称：FUN_415cdaa4
// 地址：0x415cdaa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cdaa4(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_2 + 4);
  *param_1 = QListData::shared_null;
  puVar1 = operator_new(0x24);
  *puVar1 = *puVar4;
  puVar1[1] = puVar4[1];
  FUN_414d5462();
  uVar2 = puVar4[4];
  puVar1[2] = puVar4[2];
  uVar3 = puVar4[3];
  puVar1[4] = uVar2;
  puVar1[3] = uVar3;
  FUN_414d5462();
  puVar1[5] = puVar4[5];
  FUN_414d5462();
  puVar1[6] = puVar4[6];
  puVar1[7] = puVar4[7];
  uVar2 = puVar4[8];
  param_1[1] = puVar1;
  puVar1[8] = uVar2;
  return param_1;
}
