// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_41da2ee2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41da2e84
// 地址：0x41da2e84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41da2e84(uint param_1,uint param_2,uint *param_3,undefined4 param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;

  *param_6 = param_2 >> 0x1f;
  uVar1 = param_2 & 0xfffff;
  *param_5 = ((param_2 & 0x7fffffff) >> 0x14) - 0x3ff;
  *param_3 = param_1;
  param_3[1] = uVar1;
  if ((param_2 >> 0x10 & 0x7ff0) == 0) {
    if (param_1 == 0) {
      if (uVar1 != 0) {
LAB_41da2ee2:
        uVar2 = LZCOUNT(uVar1) - 0xb;
        *param_3 = param_1 << (uVar2 & 0xff);
        param_3[1] = uVar1 << (uVar2 & 0xff) | param_1 >> (0x2bU - LZCOUNT(uVar1) & 0xff);
        *param_5 = -0x3fe - uVar2;
        return 2;
      }
      *param_5 = 0;
    }
    else {
      if (uVar1 != 0) goto LAB_41da2ee2;
      uVar1 = LZCOUNT(param_1);
      if (uVar1 < 0xb) {
        *param_3 = param_1 << uVar1 + 0x15;
        param_3[1] = param_1 >> (0xb - uVar1 & 0xff);
      }
      else {
        *param_3 = 0;
        param_3[1] = param_1 << (uVar1 - 0xb & 0xff);
      }
      *param_5 = -0x413 - uVar1;
    }
  }
  else {
    param_3[1] = uVar1 | 0x100000;
  }
  return 2;
}
