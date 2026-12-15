// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10000，返回处理结果。
// 名称：FUN_41b9a6e0
// 地址：0x41b9a6e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b9a6e0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 * 0x10000;
  iVar4 = iVar3 + 0x10000;
  iVar2 = param_4;
  if (param_6 < 1) {
    iVar2 = param_5;
  }
  lVar1 = (longlong)(iVar3 - iVar2) * (longlong)param_7;
  iVar2 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10) + param_2;
  param_7 = param_7 + iVar2;
  if (param_4 < iVar3) {
    if (param_4 < iVar4) {
      if (param_5 <= iVar3) {
        return 0;
      }
      if (iVar4 < param_5) {
        if (param_6 < 1) {
          iVar2 = iVar2 - param_7;
          param_3 = param_7 - param_2;
        }
        else {
          iVar2 = param_7 - iVar2;
          param_3 = param_3 - param_7;
        }
        return param_3 + (iVar2 >> 1);
      }
      if (param_6 < 1) {
        param_3 = iVar2 - param_2;
      }
      else {
        param_3 = param_3 - iVar2;
      }
      return param_3 * (param_5 + param_1 * -0x10000 >> 1) >> 0x10;
    }
  }
  else {
    iVar2 = param_3 - param_2;
    if (param_5 <= iVar4) {
      lVar1 = (longlong)(param_4 + param_1 * -0x10000 + (param_5 - param_4 >> 1)) * (longlong)iVar2;
      return (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
    }
    if (param_4 < iVar4) {
      if (param_6 < 1) {
        param_7 = param_3 - param_7;
      }
      else {
        param_2 = param_7 - param_2;
      }
      if (param_6 < 1) {
        param_2 = param_7;
      }
      return iVar2 - (param_2 * (iVar4 - param_4 >> 1) >> 0x10);
    }
  }
  return param_3 - param_2;
}
