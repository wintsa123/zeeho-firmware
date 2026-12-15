// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3194、0xce8、0x1ec。
// 名称：FUN_00052054
// 地址：0x52054
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00052054(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  if (*(byte *)(param_1 + 0x3194) == 0) {
    iVar2 = 0;
  }
  else {
    uVar3 = 0;
    iVar2 = param_1;
    while (pcVar1 = (char *)(iVar2 + 0xce8), iVar2 = iVar2 + 0x1ec, *pcVar1 != param_2) {
      uVar3 = uVar3 + 1;
      if (uVar3 == *(byte *)(param_1 + 0x3194)) {
        return 0;
      }
    }
    iVar2 = uVar3 * 0x1ec + param_1 + 0xce8;
  }
  return iVar2;
}
