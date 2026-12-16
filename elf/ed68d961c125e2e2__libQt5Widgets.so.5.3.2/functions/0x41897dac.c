// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41897dac
// 地址：0x41897dac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41897dac(uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = 0;
  if (param_1 != 0) {
    if ((param_1 - 1 & param_1) == 0) {
      *param_2 = param_1;
      iVar1 = 1;
    }
    else {
      uVar2 = 0;
      iVar1 = 0;
      do {
        uVar3 = uVar2 & 0xff;
        uVar2 = uVar2 + 1;
        uVar3 = 1 << uVar3 & param_1;
        if (uVar3 != 0) {
          param_2[iVar1] = uVar3;
          iVar1 = iVar1 + 1;
        }
      } while (uVar2 != 0x20);
    }
  }
  return iVar1;
}
