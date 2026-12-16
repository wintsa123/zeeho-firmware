// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0009d232，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d246
// 地址：0x9d246
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d246(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_110 [256];

  if (((param_5 & 0x12000) == 0) && (param_4 < param_3)) {
    uVar2 = param_3 - param_4;
    uVar1 = uVar2;
    if (0xff < uVar2) {
      uVar1 = 0x100;
    }
    FUN_0008b6e8(auStack_110,param_2,uVar1);
    for (uVar1 = uVar2; 0xff < (int)uVar1; uVar1 = uVar1 - 0x100) {
      FUN_0009d232(param_1,auStack_110,0x100);
    }
    FUN_0009d232(param_1,auStack_110,(uVar2 >> 8) * -0x100 + uVar2);
  }
  return;
}
