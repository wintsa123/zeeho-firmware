// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4153e388、LAB_4153e36c，根据条件分支处理，读写参数对象字段，使用常量 0xfc00、0xd800、0x3ff。
// 名称：FUN_4153e31c
// 地址：0x4153e31c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4153e31c(ushort *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;

  uVar2 = (uint)*param_1;
  if ((param_5 == 0) || ((uVar2 & 0xfc00) != 0xd800)) {
    if (param_2 == 2) {
      if (uVar2 != 10) {
        if (uVar2 != 0xd) {
          return 0;
        }
        if (param_1 < (ushort *)(param_3 + -2)) {
          uVar1 = 2;
          if (param_1[1] != 10) {
            uVar1 = 1;
          }
        }
        else {
          uVar1 = 1;
        }
        *param_4 = uVar1;
        return 1;
      }
      goto LAB_4153e388;
    }
    if (uVar2 == 0xd) {
      if (param_1 < (ushort *)(param_3 + -2)) {
        if (param_1[1] == 10) {
          uVar1 = 2;
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 1;
      }
      *param_4 = uVar1;
      return 1;
    }
    if (0xd < uVar2) {
      if (uVar2 == 0x85) goto LAB_4153e388;
      goto LAB_4153e36c;
    }
    bVar4 = 1 < uVar2 - 10;
    bVar3 = uVar2 - 10 == 2;
  }
  else {
    if (param_2 == 2) {
      return 0;
    }
    uVar2 = ((uVar2 & 0x3ff) << 10 | param_1[1] & 0x3ff) + 0x10000;
LAB_4153e36c:
    bVar4 = uVar2 != 0x2028;
    bVar3 = uVar2 == 0x2029;
  }
  if (bVar4 && !bVar3) {
    return 0;
  }
LAB_4153e388:
  *param_4 = 1;
  return 1;
}
