// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bbe0
// 地址：0x8bbe0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008bbe0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 *param_6,undefined1 param_7,int param_8)

{
  undefined4 uVar1;

  FUN_000a8b30(param_1,0x184,param_3,param_4,param_4);
  uVar1 = *param_6;
  param_1[10] = param_2;
  param_1[2] = param_3;
  param_1[3] = uVar1;
  uVar1 = param_6[1];
  param_1[1] = param_4;
  *(undefined1 *)(param_1 + 5) = param_7;
  param_1[4] = uVar1;
  param_1[0x34] = param_5;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x18] = 0;
  param_1[0x2a] = 0;
  param_1[0x24] = 0;
  param_1[0x32] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (param_8 == 0) {
    if (param_5 < 0x11) {
      if (0xe < param_5) {
        param_1[0x33] = 0;
        param_1[8] = 4;
        *param_1 = 4;
        param_1[9] = 0xc;
        return;
      }
      if (param_5 == 9) {
        param_1[0x33] = 0;
        param_1[8] = 2;
        param_1[9] = 8;
        *param_1 = 4;
        return;
      }
    }
    else if (param_5 == 0x12) {
      param_1[0x33] = 0;
      param_1[8] = 4;
      param_1[9] = 0xf;
      *param_1 = 8;
      return;
    }
  }
  else {
    param_1[0x33] = 0;
    param_1[8] = 2;
    param_1[9] = 0x10;
    *param_1 = 4;
  }
  return;
}
