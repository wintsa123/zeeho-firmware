// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019b18c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019b2c4
// 地址：0x19b2c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019b2c4(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_3 == 0) {
    *param_4 = 0;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0019b18c(0,0);
    if (((int)puVar1[4] <= param_1) && (((int)puVar1[4] < param_1 || ((int)puVar1[5] <= param_2))))
    {
      puVar4 = (undefined4 *)puVar1[2];
      if (puVar1 == puVar4) {
        puVar4 = (undefined4 *)puVar1[1];
        *param_4 = (int)puVar1;
        return puVar4;
      }
      uVar6 = puVar1[3];
      uVar2 = puVar1[5];
      uVar5 = puVar1[1];
      puVar4[4] = puVar1[4];
      puVar4[5] = uVar2;
      uVar2 = *puVar1;
      puVar4[3] = uVar6;
      iVar3 = puVar1[3];
      *puVar4 = uVar2;
      puVar4[1] = uVar5;
      *(undefined4 **)(iVar3 + 8) = puVar4;
      *param_4 = (int)puVar1;
      return puVar4;
    }
    *param_4 = 0;
  }
  return puVar1;
}
