// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41571194、QAbstractFileEngine::QAbstractFileEngine、FUN_41573570、FUN_4154ead6，操作全局量 PTR_FUN_41571850_1_41787440，读写参数对象字段，返回处理结果。
// 名称：FUN_41571220
// 地址：0x41571220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngine * FUN_41571220(QAbstractFileEngine *param_1,undefined4 param_2)

{
  QAbstractFileEnginePrivate *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;

  pQVar1 = operator_new(0x68);
  FUN_41571194();
  QAbstractFileEngine::QAbstractFileEngine(param_1,pQVar1);
  *(undefined ***)param_1 = &PTR_FUN_41571850_1_41787440;
  iVar4 = *(int *)(param_1 + 4);
  FUN_41573570(&local_28,param_2);
  uVar2 = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(iVar4 + 0x10) = local_28;
  uVar3 = *(undefined4 *)(iVar4 + 0x14);
  *(undefined4 *)(iVar4 + 0x14) = local_24;
  *(undefined2 *)(iVar4 + 0x1c) = local_1c;
  *(undefined4 *)(iVar4 + 0x18) = local_20;
  local_28 = uVar2;
  local_24 = uVar3;
  FUN_4154ead6(&local_28);
  return param_1;
}
