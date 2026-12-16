// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_414fb270
// 地址：0x414fb270
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fb270(int param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x1c);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = 0x3e99999a;
  puVar1[3] = 0x3f800000;
  puVar1[5] = QArrayData::shared_null;
  puVar1[6] = QArrayData::shared_null;
  *puVar1 = &PTR_FUN_414fb114_1_41782c78;
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  FUN_414fb248(puVar1 + 5,param_1 + 0x14);
  FUN_414fae62(puVar1 + 6,param_1 + 0x18);
  return puVar1;
}
