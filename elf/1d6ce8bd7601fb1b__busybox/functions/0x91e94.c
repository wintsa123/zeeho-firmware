// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ec96、FUN_000986b4、FUN_0007eff8、FUN_0009d99a、FUN_0008603c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091e94
// 地址：0x91e94
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00091e94(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *param_4;
  if (param_1 == 0) {
    uVar3 = FUN_0009ec96(uVar4,param_3);
    *param_4 = uVar3;
    if ((int)uVar3 < 0) {
      piVar2 = (int *)FUN_000986b4();
      if (*piVar2 == 0x16) {
        uVar4 = FUN_0009ec96(0,param_3);
        *param_4 = uVar4;
      }
      uVar3 = (int)~*param_4 >> 0x1f;
    }
  }
  else {
    uVar1 = FUN_0007eff8(param_4,param_1,param_2);
    uVar3 = *param_4;
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = 0xffffffff;
    }
    else {
      FUN_0009d99a(param_3,uVar1,uVar3 << 2);
    }
    FUN_0008603c(uVar1);
    if ((int)*param_4 < 0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}
