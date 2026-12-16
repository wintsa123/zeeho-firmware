// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b0c5ee、QString::QString、FUN_41b0c640、FUN_41b0bb76、FUN_41adba80，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0c6de
// 地址：0x41b0c6de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b0c6de(QString *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_2c [2];

  puVar2 = *(undefined4 **)*param_2;
  puVar3 = *(undefined4 **)*puVar2;
  iVar1 = FUN_41b0c5ee(*(undefined4 *)*puVar3);
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) +
                           *(int *)(*(int *)puVar3[1] + 4) + iVar1 + *(int *)(*(int *)puVar2[1] + 4)
                           + 3,0);
  puVar4 = (undefined4 *)*param_2;
  puVar5 = (undefined4 *)*puVar4;
  puVar6 = (undefined4 *)*puVar5;
  local_2c[0] = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  puVar7 = (undefined4 *)*puVar6;
  puVar8 = (undefined4 *)*puVar7;
  puVar3 = (undefined4 *)*puVar8;
  puVar2 = (undefined4 *)*puVar3;
  FUN_41b0c640(*puVar2,local_2c);
  FUN_41b0bb76(*(undefined2 *)puVar2[1],local_2c);
  FUN_41adba80(puVar3[1],local_2c);
  FUN_41b0bb76(*(undefined2 *)puVar8[1],local_2c);
  FUN_41adba80(puVar7[1],local_2c);
  FUN_41b0bb76(*(undefined2 *)puVar6[1],local_2c);
  FUN_41adba80(puVar5[1],local_2c);
  FUN_41b0bb76(*(undefined2 *)puVar4[1],local_2c);
  FUN_41adba80(param_2[1],local_2c);
  return param_1;
}
