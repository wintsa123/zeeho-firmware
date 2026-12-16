// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019b18c，操作全局量 LAB_0019b26c、LAB_0019b296，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019b23c
// 地址：0x19b23c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019b23c(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_4 == (undefined4 *)0x0) {
    return param_3;
  }
  if (param_3 == (undefined4 *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
    goto LAB_0019b26c;
  }
  puVar1 = (undefined4 *)FUN_0019b18c(param_1,param_2);
  iVar3 = puVar1[4];
  if (iVar3 == param_1) {
    iVar3 = puVar1[5];
    if (iVar3 == param_2) {
      uVar2 = puVar1[3];
      param_4[4] = 0xffffffff;
      param_4[5] = 0xffffffff;
      param_4[3] = uVar2;
      iVar3 = puVar1[3];
      param_4[2] = puVar1;
      *(undefined4 **)(iVar3 + 8) = param_4;
      puVar1[3] = param_4;
      return puVar1;
    }
LAB_0019b296:
    if (iVar3 <= param_2) {
LAB_0019b284:
      uVar2 = puVar1[1];
      *param_4 = puVar1;
      param_4[1] = uVar2;
      puVar1[1] = 0;
      goto LAB_0019b26c;
    }
  }
  else if (iVar3 <= param_1) {
    if (param_1 <= iVar3) {
      iVar3 = puVar1[5];
      goto LAB_0019b296;
    }
    goto LAB_0019b284;
  }
  *param_4 = *puVar1;
  param_4[1] = puVar1;
  *puVar1 = 0;
LAB_0019b26c:
  param_4[4] = param_1;
  param_4[5] = param_2;
  param_4[2] = param_4;
  param_4[3] = param_4;
  return param_4;
}
