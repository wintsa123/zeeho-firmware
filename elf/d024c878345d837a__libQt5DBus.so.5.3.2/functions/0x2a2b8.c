// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002aa4c、FUN_00022ea8、FUN_0002a984、FUN_00025220、FUN_0002bdca，操作全局量 LAB_0002a372，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a2b8
// 地址：0x2a2b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002a2b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 param_6,QString *param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  Node *pNVar2;
  int iVar3;
  Node *pNVar4;
  undefined4 *local_50;
  undefined4 *local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int local_3c;
  int local_38;
  undefined1 auStack_30 [12];

  FUN_0002aa4c(aQStack_48);
  local_4c = (undefined4 *)*param_5;
  local_50 = &QArrayData::shared_null;
  FUN_00022ea8();
  if (local_4c == &QArrayData::shared_null) {
    FUN_0002a984(&local_4c);
  }
  QString::operator=(aQStack_40,param_7);
  iVar1 = FUN_00025220(aQStack_48,(QString *)&local_50,param_2,param_3,param_4,param_5,param_6,
                       param_8,param_9,0,0);
  if (iVar1 != 0) {
    pNVar2 = (Node *)FUN_0002bdca(param_1 + 0x5c,(QString *)&local_50);
    pNVar4 = *(Node **)(param_1 + 0x5c);
    while ((pNVar2 != pNVar4 &&
           (iVar3 = operator==((QString *)(pNVar2 + 8),(QString *)&local_50), iVar3 != 0))) {
      iVar3 = operator==((QString *)(pNVar2 + 0xc),aQStack_48);
      if ((((iVar3 != 0) && (iVar3 = operator==((QString *)(pNVar2 + 0x10),aQStack_44), iVar3 != 0))
          && (iVar3 = operator==((QString *)(pNVar2 + 0x14),aQStack_40), iVar3 != 0)) &&
         (((*(int *)(pNVar2 + 0x18) == local_3c && (*(int *)(pNVar2 + 0x1c) == local_38)) &&
          (iVar3 = FUN_0002ac4c(pNVar2 + 0x24,auStack_30), iVar3 != 0)))) {
        iVar1 = iVar3;
        goto LAB_0002a372;
      }
      pNVar2 = (Node *)QHashData::nextNode(pNVar2);
    }
    FUN_0002a054(param_1,(QString *)&local_50,aQStack_48);
  }
LAB_0002a372:
  FUN_00022f08(&local_4c);
  FUN_00022f08((QString *)&local_50);
  FUN_0002b0ea(aQStack_48);
  return iVar1;
}
