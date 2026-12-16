// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xe70、0xe6c、0xe88，返回处理结果。
// 名称：FUN_00084fd4
// 地址：0x84fd4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00084fd4(int param_1)

{
  int iVar1;
  uint uVar2;

  if (((param_1 != 0) && (0 < *(int *)(param_1 + 0xe70))) && (0 < *(int *)(param_1 + 0xe6c))) {
    uVar2 = *(uint *)(param_1 + 0xe88);
    if (((int)(uVar2 << 0x1f) < 0) && ((*(int *)(param_1 + 0xe68) - 0x17U & 0xffffffef) == 0)) {
      if ((int)(uVar2 << 9) < 0) {
        return 0;
      }
      if ((uVar2 & 0x2000) == 0) {
        iVar1 = 0x40;
      }
      else {
        iVar1 = 0x20;
      }
      if ((int)(uVar2 << 0x16) < 0) {
        return iVar1 + 0x20;
      }
      return iVar1;
    }
    if (*(int *)(param_1 + 0xe68) != 0x2a) {
      iVar1 = 0x1e1;
      if ((uVar2 & 0x2000) == 0) {
        iVar1 = 0x3c2;
      }
      if ((int)(uVar2 << 9) < 0) {
        iVar1 = iVar1 + -0x101;
      }
      return iVar1;
    }
  }
  return 0;
}
