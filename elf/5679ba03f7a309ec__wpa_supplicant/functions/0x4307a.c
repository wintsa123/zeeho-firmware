// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff、0x464、0x468，返回处理结果。
// 名称：FUN_0004307a
// 地址：0x4307a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004307a(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  switch(param_2) {
  case 0:
    if (param_3 == 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x464) = param_3;
    break;
  case 1:
    if (99 < param_3 - 1U) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x468) = param_3;
    break;
  case 2:
    if (param_3 == 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x46c) = param_3;
    break;
  case 3:
    *(int *)(param_1 + 0x474) = param_3;
    break;
  case 4:
    *(int *)(param_1 + 0x478) = param_3;
    break;
  case 5:
    *(int *)(param_1 + 0x47c) = param_3;
    break;
  case 6:
    *(int *)(param_1 + 0x480) = param_3;
    break;
  case 7:
    *(int *)(param_1 + 0x484) = param_3;
    break;
  case 8:
    *(int *)(param_1 + 0x488) = param_3;
    break;
  case 9:
    *(int *)(param_1 + 0x48c) = param_3;
    break;
  case 10:
    *(int *)(param_1 + 0x490) = param_3;
    break;
  case 0xb:
    *(int *)(param_1 + 0x494) = param_3;
    break;
  case 0xc:
    *(byte *)(param_1 + 0x498) = *(byte *)(param_1 + 0x498) & 0xfe | (byte)param_3 & 1;
    break;
  case 0xd:
    *(byte *)(param_1 + 0x42c) = *(byte *)(param_1 + 0x42c) & 0xfe | (byte)param_3 & 1;
    break;
  case 0xe:
    *(int *)(param_1 + 0x440) = param_3;
    break;
  case 0xf:
    *(int *)(param_1 + 0x444) = param_3;
    break;
  case 0x11:
    *(int *)(param_1 + 0x638) = param_3;
  }
  return 0;
}
