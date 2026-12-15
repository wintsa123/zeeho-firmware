// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x2000000，返回处理结果。
// 名称：FUN_00076d48
// 地址：0x76d48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00076d48(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (*param_1 == 1) {
    iVar2 = param_1[0x16];
    uVar1 = 1;
    if ((iVar2 != 1) && (iVar2 != 0x2e)) {
      if (iVar2 == 2) {
        uVar1 = 2;
      }
      else {
        uVar1 = 3;
      }
      return uVar1;
    }
  }
  else {
    uVar3 = param_1[0xc];
    if ((uVar3 & 0x40) != 0) {
      return 3;
    }
    uVar1 = 0;
    if (-1 < (int)(uVar3 << 0x18)) {
      if (-1 < (int)(uVar3 << 0x17)) {
        return 0xffffffff;
      }
      if (-1 < (int)(uVar3 << 7)) {
        if ((uVar3 & 0x2000000) == 0) {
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
