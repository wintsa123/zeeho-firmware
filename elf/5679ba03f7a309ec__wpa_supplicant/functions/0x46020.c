// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x100、0x101、0x800，返回处理结果。
// 名称：FUN_00046020
// 地址：0x46020
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00046020(int param_1)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0x100) {
    return 0x20;
  }
  if (param_1 < 0x101) {
    if (param_1 != 0x20) {
      if (0x20 < param_1) {
        if (param_1 == 0x40) {
          iVar1 = 0x10;
        }
        else {
          iVar1 = 0;
        }
        return iVar1;
      }
      if (param_1 == 8) {
        return 0x20;
      }
      if (param_1 != 0x10) {
        param_1 = 0;
      }
      return param_1;
    }
  }
  else if (param_1 != 0x800) {
    if (param_1 < 0x801) {
      bVar2 = param_1 == 0x200;
    }
    else {
      if (param_1 == 0x1000) {
        return 0x20;
      }
      bVar2 = param_1 == 0x2000;
    }
    if (bVar2) {
      iVar1 = 0x20;
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 0x10;
}
