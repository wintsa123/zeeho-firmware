// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0009905c、FUN_00061728，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006176c
// 地址：0x6176c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006176c(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;

  FUN_0008b6e8(param_1,0,0x274);
  if ((param_2 == 2) || (param_2 - 5U < 2)) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  *param_1 = uVar2;
  param_1[1] = 1;
  param_1[2] = 6;
  uVar1 = FUN_0009905c(0x63825363);
  *(undefined4 *)(param_1 + 0xec) = uVar1;
  param_1[0xf0] = 0xff;
  FUN_00061728(param_1,0x35,param_2,param_4);
  return;
}
