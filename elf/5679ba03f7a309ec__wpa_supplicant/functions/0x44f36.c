// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00044f50，根据条件分支处理，使用常量 0x400000、0x400001、0x80000，返回处理结果。
// 名称：FUN_00044f36
// 地址：0x44f36
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00044f36(int param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_1 != 0x400000) {
    if (param_1 < 0x400001) {
      if (param_1 == 0x80000) {
        return 0x40;
      }
      if (param_1 < 0x80001) {
        if (param_1 != 0x20000) {
          bVar2 = param_1 == 0x40000;
          goto LAB_00044f50;
        }
      }
      else if (param_1 != 0x100000) {
        if (param_1 == 0x200000) {
          uVar1 = 0x40;
        }
        else {
          uVar1 = 0x10;
        }
        return uVar1;
      }
      return 0x20;
    }
    if (param_1 != 0x800000) {
      bVar2 = param_1 == 0x1000000;
LAB_00044f50:
      if (bVar2) {
        uVar1 = 0x20;
      }
      else {
        uVar1 = 0x10;
      }
      return uVar1;
    }
  }
  if (param_2 < 0x21) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0x20;
  }
  return uVar1;
}
