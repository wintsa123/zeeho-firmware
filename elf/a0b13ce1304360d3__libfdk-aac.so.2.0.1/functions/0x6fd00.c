// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffffd、0x8000、0x8001，返回处理结果。
// 名称：FUN_0006fd00
// 地址：0x6fd00
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fd00(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0x80;
  }
  uVar1 = (undefined1)param_3;
  switch(param_2) {
  case 0:
    if (param_3 < 3) {
      *(undefined1 *)((int)param_1 + 0xd) = uVar1;
      return param_2;
    }
    break;
  case 1:
    if (param_3 == 8) {
      *param_1 = 8;
      return 0;
    }
    break;
  case 2:
    if ((-1 < (int)param_3) && ((int)param_3 <= (int)param_1[9])) {
      param_1[4] = param_3;
      return 0;
    }
    break;
  case 3:
    if ((-1 < (int)param_3) && ((int)param_3 <= (int)param_1[0xe])) {
      param_1[5] = param_3;
      return 0;
    }
    break;
  case 4:
    switch(param_3) {
    case 4:
    case 5:
    case 7:
    case 9:
    case 0xc:
    case 0xf:
    case 0x17:
      param_1[1] = param_3;
      return 0;
    }
    break;
  case 5:
    if ((param_3 & 0xfffffffd) == 0) {
      *(undefined1 *)((int)param_1 + 0xe) = uVar1;
      return 0;
    }
    break;
  case 6:
    if (param_3 < 8) {
      if (param_1[0x79] == 0) {
        return 0x80;
      }
      *(uint *)(param_1[0x79] + 4) = param_3;
      return 0;
    }
    break;
  case 7:
    if (param_3 < 2) {
      *(undefined1 *)(param_1 + 3) = uVar1;
      return 0;
    }
    break;
  case 8:
    if (param_3 < 3) {
      param_1[2] = param_3;
      return 0;
    }
    break;
  case 9:
    if ((int)param_3 < 0x8000 && -0x8001 < (int)param_3) {
      param_1[7] = param_3;
      return 0;
    }
    break;
  case 10:
    param_1[0x2e] = param_3;
    return 0;
  case 0xb:
    param_1[6] = param_3;
    return 0;
  default:
    return 0x800001;
  }
  return 0x800002;
}
