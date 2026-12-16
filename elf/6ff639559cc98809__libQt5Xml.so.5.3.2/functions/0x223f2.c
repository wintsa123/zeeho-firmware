// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、FUN_000223ca、QString::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000223f2
// 地址：0x223f2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_000223f2(int *param_1,ushort *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  ushort *local_14;
  undefined4 uStack_10;

  puVar1 = (uint *)*param_1;
  uVar2 = puVar1[1];
  uVar4 = *(int *)(*(int *)(*(undefined4 **)param_2)[1] + 4) + *(int *)**(undefined4 **)param_2 + 1
          + uVar2;
  piVar6 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) <= uVar4)) {
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    QString::reallocData((uint)param_1,(bool)((char)uVar2 + '\x01'));
  }
  puVar1 = (uint *)*param_1;
  if (-1 < *(char *)((int)puVar1 + 0xb)) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData((uint)param_1,(bool)((char)puVar1[1] + '\x01'));
  }
  iVar5 = *param_1;
  iVar3 = *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 4) * 2;
  local_14 = (ushort *)(iVar5 + iVar3);
  FUN_000223ca(*(int *)param_2,&local_14,iVar3,local_14,piVar6);
  *local_14 = (ushort)**(byte **)(param_2 + 2);
  local_14 = local_14 + 1;
  QString::resize((int)param_1);
  return param_1;
}
