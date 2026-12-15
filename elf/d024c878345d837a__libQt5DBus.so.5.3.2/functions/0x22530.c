// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::nextNode、FUN_00022eda、FUN_00024cf4、FUN_00026b00、FUN_00022f58，操作全局量 LAB_0002257c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022530
// 地址：0x22530
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_00022530(QMutex *param_1,Node *param_2,undefined4 param_3)

{
  int iVar1;
  Node *pNVar2;
  Node *pNVar3;
  int iVar4;
  Node *local_1c;
  undefined4 uStack_18;

  pNVar2 = *(Node **)(param_1 + 4);
  iVar1 = 0;
  do {
    uStack_18 = param_3;
    if (*(int *)(pNVar2 + 0x18) == iVar1) goto LAB_0002257c;
    iVar1 = iVar1 + 1;
    pNVar3 = *(Node **)(*(int *)(pNVar2 + 4) + -4 + iVar1 * 4);
    local_1c = param_2;
  } while (pNVar2 == pNVar3);
  for (; pNVar2 = pNVar3, *(Node **)(param_1 + 4) != pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    iVar4 = *(int *)(pNVar3 + 0xc);
    iVar1 = FUN_00022eda(iVar4 + 8);
    if (iVar1 == 0) {
      FUN_00024cf4(iVar4);
    }
    else {
      FUN_00026b00(iVar4);
    }
  }
LAB_0002257c:
  *(undefined4 **)(param_1 + 4) = &QHashData::shared_null;
  local_1c = pNVar2;
  FUN_00022f58(&local_1c);
  FUN_00022f08(param_1 + 0xc);
  QMutex::~QMutex(param_1 + 8);
  FUN_00022f58(param_1 + 4);
  QMutex::~QMutex(param_1);
  return param_1;
}
