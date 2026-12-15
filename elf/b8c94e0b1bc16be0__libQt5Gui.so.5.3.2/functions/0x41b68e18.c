// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3ff、0x400000、0x400，返回处理结果。
// 名称：FUN_41b68e18
// 地址：0x41b68e18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b68e18(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (0x3ff < param_2) {
    if (*param_1 == 2) {
      iVar1 = -param_2;
      uVar2 = param_2 * -0x400000;
      param_2 = param_2 & 0x3ff;
      if (-1 < iVar1) {
        param_2 = -(uVar2 >> 0x16);
      }
      if ((int)param_2 < 0) {
        return param_2 + 0x400;
      }
    }
    else if (*param_1 == 1) {
      iVar1 = -param_2;
      uVar2 = param_2 * -0x200000;
      param_2 = param_2 & 0x7ff;
      if (-1 < iVar1) {
        param_2 = -(uVar2 >> 0x15);
      }
      if ((int)param_2 < 0) {
        param_2 = param_2 + 0x800;
      }
      if (0x3ff < (int)param_2) {
        return 0x7ff - param_2;
      }
    }
    else {
      bVar3 = (int)param_2 < 0;
      param_2 = 0x3ff;
      if (bVar3) {
        param_2 = 0;
      }
    }
  }
  return param_2;
}
