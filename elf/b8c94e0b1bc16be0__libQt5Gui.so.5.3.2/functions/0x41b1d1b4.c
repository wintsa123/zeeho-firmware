// 功能：实现 insertionPointsForLine：处理相关业务逻辑；调用 QTextEngine::insertionPointsForLine、FUN_41b1d0a0、FUN_41b1dc50、FUN_41b1a49a、FUN_41b1dd10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertionPointsForLine
// 地址：0x41b1d1b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::insertionPointsForLine(int, QVector<int>&) */

void __thiscall QTextEngine::insertionPointsForLine(QTextEngine *this,int param_1,QVector *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int local_598 [2];
  undefined1 auStack_590 [12];
  int local_584;
  int local_570;
  int local_56c;
  int local_568;
  int local_564;
  int local_554;
  int local_550;
  undefined1 *local_540;
  undefined1 auStack_538 [1032];
  undefined1 *local_130;
  undefined1 auStack_128 [268];

  local_598[0] = 0;
  local_598[1] = 0;
  FUN_41b1d0a0(auStack_590,this,param_1,local_598,0);
  iVar2 = (*(int *)(local_584 + 0x28) << 4) >> 4;
  if ((int)(*(uint *)(*(int *)param_2 + 8) & 0x7fffffff) < iVar2) {
    FUN_41b1dc50(param_2,*(undefined4 *)(*(int *)param_2 + 4),iVar2,0);
  }
  puVar3 = *(uint **)param_2;
  if (*puVar3 < 2) {
    *(byte *)((int)puVar3 + 0xb) = *(byte *)((int)puVar3 + 0xb) | 0x80;
  }
  iVar2 = *(int *)(*(int *)this + 4);
  while (local_568 < local_56c + -1) {
    iVar1 = FUN_41b1a49a(auStack_590);
    iVar4 = local_550;
    if ((iVar2 + -1 <= param_1) && (local_564 == local_570)) {
      iVar4 = local_550 + 1;
    }
    if ((int)((uint)*(ushort *)(iVar1 + 4) << 0x18) < 0) {
      while (local_598[0] = iVar4 + -1, local_554 <= local_598[0]) {
        FUN_41b1dd10(param_2,local_598);
        iVar4 = local_598[0];
      }
    }
    else {
      for (local_598[0] = local_554; local_598[0] < iVar4; local_598[0] = local_598[0] + 1) {
        FUN_41b1dd10(param_2,local_598);
      }
    }
  }
  if (local_130 != auStack_128) {
    free(local_130);
  }
  if (local_540 != auStack_538) {
    free(local_540);
  }
  return;
}
