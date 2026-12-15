// 功能：QMapDataBase：创建 数据。
// 名称：createData
// 地址：0x41505016
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::createData() */

void QMapDataBase::createData(void)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x18);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 1;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[5] = puVar1 + 2;
  return;
}
