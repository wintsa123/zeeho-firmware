// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001b50c、memset、FUN_0001789c、FUN_00013dac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00017b8c
// 地址：0x17b8c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_00017b8c(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0001b50c(48000,0x3c0,0,param_4,param_4);
  if (param_3 < 3) {
    if (param_1 == (int *)0x0 || iVar1 == 0) {
      uVar3 = 0xfffffff9;
    }
    else {
      memset(param_1,0,
             *(int *)(iVar1 + 8) * param_3 * 6 +
             (*(int *)(iVar1 + 4) * param_3 + param_3 * 0x400 + 0x32) * 4);
      iVar2 = *(int *)(iVar1 + 0xc);
      *param_1 = iVar1;
      param_1[9] = iVar2;
      param_1[10] = -1;
      param_1[6] = 5;
      param_1[0xf] = 0x18;
      param_1[1] = param_3;
      param_1[2] = param_3;
      param_1[8] = 0;
      param_1[0x12] = param_4;
      param_1[0xb] = 0;
      param_1[3] = 0;
      param_1[7] = 1;
      param_1[0xc] = 1;
      param_1[0xd] = 1;
      param_1[4] = 1;
      FUN_0001789c(param_1,0xfbc);
      iVar1 = FUN_00013dac(param_2);
      param_1[7] = iVar1;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
