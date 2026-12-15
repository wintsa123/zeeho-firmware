// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x2000000，返回处理结果。
// 名称：FUN_0008b738
// 地址：0x8b738
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b738(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (*param_1 == 1) {
    iVar3 = param_1[0x16];
    uVar1 = 1;
    if (iVar3 != 0x2e && iVar3 != 1) {
      if (iVar3 == 2) {
        uVar1 = 2;
      }
      else {
        uVar1 = 3;
      }
      return uVar1;
    }
  }
  else {
    uVar2 = param_1[0xc];
    if ((uVar2 & 0x40) != 0) {
      return 3;
    }
    uVar1 = 0;
    if (-1 < (int)(uVar2 << 0x18)) {
      if (-1 < (int)(uVar2 << 0x17)) {
        return 0xffffffff;
      }
      if (-1 < (int)(uVar2 << 7)) {
        if ((uVar2 & 0x2000000) == 0) {
          uVar1 = 3;
        }
        else {
          uVar1 = 2;
        }
        return uVar1;
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}
