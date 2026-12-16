// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0008b99e，使用字符串 "bn_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b964
// 地址：0x8b964
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008b964(void)

{
  int iVar1;

  iVar1 = FUN_00029df8(0x4c,"bn_mont.c",0x17f);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0008b99e(iVar1);
    *(undefined4 *)(iVar1 + 0x48) = 1;
  }
  return iVar1;
}
