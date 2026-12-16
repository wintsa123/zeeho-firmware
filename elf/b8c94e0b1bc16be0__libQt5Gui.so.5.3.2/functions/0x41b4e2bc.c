// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b4ca50、FUN_41b34988、QVariant::~QVariant，操作全局量 LAB_41b4e2e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4e2bc
// 地址：0x41b4e2bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4e2bc(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined1 auStack_28 [8];
  QVariant aQStack_20 [16];

  FUN_41b4ca50(auStack_28);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b4e2e0;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41b34988(param_1,puVar5[1],uVar3,uVar4);
LAB_41b4e2e0:
  iVar2 = *param_1;
  FUN_41b4ca50(iVar2 + *(int *)(iVar2 + 4) * 0x18 + *(int *)(iVar2 + 0xc),auStack_28);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  QVariant::~QVariant(aQStack_20);
  return;
}
