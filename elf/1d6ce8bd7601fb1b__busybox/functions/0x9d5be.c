// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d5be
// 地址：0x9d5be
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d5be(uint param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_118 [256];

  if (param_3 != 1) {
    param_2[param_3] = (int)auStack_118;
    for (; param_1 != 0; param_1 = param_1 - uVar3) {
      uVar3 = param_1;
      if (0xff < param_1) {
        uVar3 = 0x100;
      }
      FUN_0009d99a(param_2[param_3],*param_2,uVar3);
      piVar2 = param_2;
      do {
        piVar1 = piVar2 + 1;
        FUN_0009d99a(*piVar2,*piVar1,uVar3);
        *piVar2 = *piVar2 + uVar3;
        piVar2 = piVar1;
      } while (param_2 + param_3 != piVar1);
    }
  }
  return;
}
