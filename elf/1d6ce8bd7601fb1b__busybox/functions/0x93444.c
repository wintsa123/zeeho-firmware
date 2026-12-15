// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ee90、FUN_0008a0a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093444
// 地址：0x93444
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00093444(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  uVar2 = *param_1;
  do {
    if ((int)param_2 <= (int)uVar2) {
      *param_1 = uVar2 - param_2;
      return (1 << (param_2 & 0xff)) - 1U & param_1[1] >> (uVar2 - param_2 & 0xff) | uVar3;
    }
    if (param_1[5] == param_1[4]) {
      uVar1 = FUN_0009ee90(param_1[2],param_1[6],0x1000,param_1[4],param_4);
      param_1[4] = uVar1;
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_0008a0a4(param_1[0x11],0xfffffffd);
      }
      param_1[5] = 0;
    }
    if (0x17 < (int)uVar2) {
      uVar3 = uVar2 & 0xff;
      param_2 = param_2 - uVar2;
      uVar2 = 0;
      uVar3 = (param_1[1] & ~(-1 << uVar3)) << (param_2 & 0xff);
    }
    uVar1 = param_1[5];
    uVar2 = uVar2 + 8;
    param_1[5] = uVar1 + 1;
    param_1[1] = (uint)*(byte *)(param_1[6] + uVar1) | param_1[1] << 8;
  } while( true );
}
