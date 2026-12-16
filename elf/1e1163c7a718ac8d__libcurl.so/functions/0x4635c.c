// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004622c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004635c
// 地址：0x4635c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004635c(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  if (param_3 == 0) {
    *param_4 = 0;
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_0004622c(0,0);
  iVar4 = puVar1[4];
  if ((iVar4 == param_1 || iVar4 < param_1) && ((iVar4 != param_1 || ((int)puVar1[5] <= param_2))))
  {
    puVar5 = (undefined4 *)puVar1[2];
    if (puVar1 == puVar5) {
      puVar1 = (undefined4 *)puVar1[1];
      *param_4 = (int)puVar5;
      return puVar1;
    }
    uVar2 = puVar1[5];
    uVar6 = puVar1[3];
    puVar5[4] = puVar1[4];
    puVar5[5] = uVar2;
    uVar3 = *puVar1;
    uVar2 = puVar1[1];
    puVar5[3] = uVar6;
    iVar4 = puVar1[3];
    *puVar5 = uVar3;
    puVar5[1] = uVar2;
    *(undefined4 **)(iVar4 + 8) = puVar5;
    *param_4 = (int)puVar1;
    return puVar5;
  }
  *param_4 = 0;
  return puVar1;
}
