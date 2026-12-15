// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00046764，根据条件分支处理，使用常量 0x100、0x200，返回处理结果。
// 名称：FUN_00046758
// 地址：0x46758
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00046758(int param_1)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_1 != 0x40) {
    if (param_1 < 0x41) {
      if (param_1 != 8) {
        bVar2 = param_1 == 0x10;
LAB_00046764:
        if (bVar2) {
          uVar1 = 6;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
    else if (param_1 != 0x100) {
      bVar2 = param_1 == 0x200;
      goto LAB_00046764;
    }
  }
  return 6;
}
