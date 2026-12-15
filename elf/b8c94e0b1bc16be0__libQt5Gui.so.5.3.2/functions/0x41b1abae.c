// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b17f96、FUN_41b17e1e、FUN_41b172be、QString::mid、FUN_41b1e10c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1abae
// 地址：0x41b1abae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b1abae(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6,int param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined1 auStack_4c [4];
  undefined4 **local_48;
  undefined4 uStack_44;
  undefined ***local_40;
  undefined1 *puStack_3c;
  undefined4 ***local_38;
  undefined4 uStack_34;
  undefined4 ***local_30;
  undefined4 **local_2c;

  local_54 = &QArrayData::shared_null;
  for (; param_5 < param_7; param_5 = param_5 + 1) {
    uVar1 = FUN_41b17f96(*param_2,param_5);
    iVar2 = FUN_41b17e1e(uVar1,uVar1);
    if (iVar2 != 0) {
      FUN_41b172be(&local_54);
    }
  }
  local_50 = &QArrayData::shared_null;
  for (param_7 = param_7 + param_8; param_7 < param_6; param_7 = param_7 + 1) {
    uVar1 = FUN_41b17f96(*param_2,param_7);
    iVar2 = FUN_41b17e1e(uVar1,uVar1);
    if (iVar2 != 0) {
      FUN_41b172be(&local_50);
    }
  }
  local_48 = &local_54;
  uStack_44 = param_3;
  QString::mid((int)auStack_4c,(int)param_2);
  local_40 = (undefined ***)&local_48;
  local_38 = &local_40;
  local_30 = &local_38;
  puStack_3c = auStack_4c;
  uStack_34 = param_4;
  local_2c = &local_50;
  FUN_41b1e10c(param_1,&local_30);
  FUN_41ad6ade(auStack_4c);
  FUN_41ad6ade(&local_50);
  FUN_41ad6ade(&local_54);
  return param_1;
}
