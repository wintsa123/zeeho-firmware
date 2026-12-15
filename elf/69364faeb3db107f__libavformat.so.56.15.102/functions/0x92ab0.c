// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00092ab0
// 地址：0x92ab0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00092ab0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = CONCAT44(param_6,param_5);
  if (param_9 == 0 && param_2 < 1) {
    if (param_2 == 0) {
      iVar2 = **(int **)(param_1 + 0x1c);
    }
    else {
      iVar2 = **(int **)(param_1 + 0x1c);
      uVar3 = av_rescale_q(param_5,param_6,1,1000000,*(undefined4 *)(iVar2 + 0x28),
                           *(undefined4 *)(iVar2 + 0x2c));
    }
    uVar1 = 0;
    *(undefined8 *)(iVar2 + 0xd8) = uVar3;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
