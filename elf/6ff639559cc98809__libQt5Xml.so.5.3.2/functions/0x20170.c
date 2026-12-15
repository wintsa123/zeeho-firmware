// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c59c、FUN_0001fff8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020170
// 地址：0x20170
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00020170(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0001c59c();
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x14) != *(int *)(iVar1 + 0x40))) {
      FUN_0001fff8(param_1);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (param_2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 8) + param_2) * 4 + 0x10);
    }
  }
  return 0;
}
