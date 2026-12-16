// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x808，返回处理结果。
// 名称：FUN_4100d0b4
// 地址：0x4100d0b4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_4100d0b4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (_rtld_global[0x808] == '\0') {
    return _rtld_global._2060_4_;
  }
  iVar2 = 0;
  if (_rtld_global._2064_4_ != 0) {
    iVar2 = 0;
    piVar4 = (int *)_rtld_global._2064_4_;
    do {
      iVar3 = 0;
      if (*piVar4 != 0) {
        do {
          iVar1 = iVar3 * 2;
          iVar3 = iVar3 + 1;
          if (piVar4[iVar1 + 3] != 0) {
            iVar2 = iVar2 + 1;
          }
        } while (iVar3 != *piVar4);
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
  }
  return iVar2;
}
