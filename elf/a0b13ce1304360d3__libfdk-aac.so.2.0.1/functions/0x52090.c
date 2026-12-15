// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x108。
// 名称：FUN_00052090
// 地址：0x52090
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00052090(int param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;

  if (*(byte *)(param_1 + 10) == 0) {
    iVar2 = 0;
  }
  else {
    uVar3 = 0;
    iVar2 = param_1;
    while (pbVar1 = (byte *)(iVar2 + 0x1c), iVar2 = iVar2 + 0x108, *pbVar1 != param_2) {
      uVar3 = uVar3 + 1;
      if (uVar3 == *(byte *)(param_1 + 10)) {
        return 0;
      }
    }
    iVar2 = uVar3 * 0x108 + param_1 + 0x1c;
  }
  return iVar2;
}
