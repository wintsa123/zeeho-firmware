// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021df8、FUN_00022fd2、FUN_00022f08、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022f9e
// 地址：0x22f9e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00022f9e(undefined4 param_1,QArrayData *param_2)

{
  QArrayData *pQVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_2 + 0xc);
  pQVar1 = (QArrayData *)FUN_00021df8(param_2);
  for (pQVar3 = param_2 + iVar2; pQVar1 != pQVar3; pQVar3 = pQVar3 + 0x10) {
    FUN_00022fd2(pQVar3 + 0xc);
    FUN_00022f08(pQVar3);
  }
  QArrayData::deallocate(param_2,0x10,4);
  return;
}
