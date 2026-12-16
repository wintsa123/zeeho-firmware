// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x4000、0x800、0x1000，返回处理结果。
// 名称：FUN_00045484
// 地址：0x45484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00045484(int param_1)

{
  if ((((param_1 == 0x4000) || (param_1 == 0x20)) || (param_1 == 0x800)) || (param_1 == 0x1000)) {
    return true;
  }
  return param_1 == 0x2000;
}
