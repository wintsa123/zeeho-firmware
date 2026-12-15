// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0ca、FUN_4186e0b6、QArrayData::deallocate、FUN_418ba7bc，操作全局量 PTR_LAB_418a8d36_1_41a28e58、DAT_41a3a5f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_418a9e00
// 地址：0x418a9e00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418a9e00(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;

  *param_1 = &PTR_LAB_418a8d36_1_41a28e58;
  DAT_41a3a5f4 = DAT_41a3a5f4 + -1;
  if ((DAT_41a3a5f4 == 0) && (DAT_41a3a5f8 != (int *)0x0)) {
    (**(code **)(*DAT_41a3a5f8 + 0x10))();
  }
  FUN_4186e0ca(param_1 + 9);
  iVar1 = FUN_4186e0b6(param_1[5]);
  if (iVar1 == 0) {
    pQVar3 = (QArrayData *)param_1[5];
    iVar2 = *(int *)(pQVar3 + 4);
    iVar1 = *(int *)(pQVar3 + 0xc);
    for (pQVar4 = pQVar3 + iVar1; pQVar4 != pQVar3 + iVar1 + iVar2 * 0x10; pQVar4 = pQVar4 + 0x10) {
      FUN_4186e0ca(pQVar4 + 4);
    }
    QArrayData::deallocate(pQVar3,0x10,4);
  }
  FUN_418ba7bc(param_1);
  return param_1;
}
