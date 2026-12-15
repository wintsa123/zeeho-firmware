// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::objectName、FUN_4186e0ca、FUN_418739be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d6f5a
// 地址：0x418d6f5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d6f5a(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;

  *param_1 = (int)&QArrayData::shared_null;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = -1;
  param_1[5] = -1;
  local_14 = param_2;
  QObject::objectName();
  iVar5 = *param_1;
  *param_1 = local_14;
  local_14 = iVar5;
  FUN_4186e0ca(&local_14);
  uVar1 = FUN_418739be(param_2,0x10);
  iVar5 = *(int *)(param_2 + 0x14);
  uVar3 = *(uint *)(iVar5 + 8) & 1;
  *(char *)((int)param_1 + 5) = (char)uVar3;
  *(undefined1 *)(param_1 + 1) = uVar1;
  if (uVar3 != 0) {
    iVar2 = *(int *)(iVar5 + 0x14);
    iVar4 = *(int *)(iVar5 + 0x18);
    iVar6 = *(int *)(iVar5 + 0x1c);
    param_1[2] = *(int *)(iVar5 + 0x10);
    param_1[3] = iVar2;
    param_1[4] = iVar4;
    param_1[5] = iVar6;
  }
  return param_1;
}
