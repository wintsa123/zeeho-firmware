// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，操作全局量 DAT_000c357c、DAT_000c350c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000913c4
// 地址：0x913c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000913c4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  FUN_000a8b30(param_1,0x80,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (param_2 < 0x1c2) {
    if (param_2 < 0x19a) {
      if (param_2 < 0x15e) {
        if (param_2 < 0xfa) {
          uVar2 = 0x1ef8c5;
          uVar1 = 0xfa;
          uVar4 = 5;
          puVar3 = &DAT_000c357c;
          uVar5 = 4;
        }
        else {
          uVar1 = 0x15e;
          uVar2 = 0x354648;
          uVar4 = 4;
          puVar3 = &DAT_000c350c;
          uVar5 = 6;
        }
      }
      else {
        uVar1 = 0x19a;
        uVar2 = 0x331a9e;
        uVar4 = 5;
        puVar3 = &DAT_000c353c;
        uVar5 = 8;
      }
    }
    else {
      uVar1 = 0x1c2;
      uVar2 = 0x4f0ad7;
      uVar4 = 4;
      puVar3 = &DAT_000c34ac;
      uVar5 = 0xc;
    }
  }
  else {
    uVar1 = 0x1e0;
    uVar2 = 0x58652d;
    puVar3 = &DAT_000c3434;
    uVar4 = 4;
    uVar5 = 0xf;
  }
  *(undefined **)(param_1 + 0x80) = puVar3;
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  *(undefined4 *)(param_1 + 0x8c) = uVar5;
  *(undefined4 *)(param_1 + 0x98) = uVar4;
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  *(int *)(param_1 + 0x94) = param_3;
  *(int *)(param_1 + 0x9c) = param_3 + -1;
  return 1;
}
