// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004aaac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004aaec
// 地址：0x4aaec
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004aaec(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar2 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    iVar1 = (*param_2)(puVar2,param_3);
    if (iVar1 == 0) break;
    FUN_0004aaac(param_1,puVar2);
    puVar2 = *(undefined4 **)(param_1 + 8);
  }
  puVar4 = (undefined4 *)*puVar2;
  while (puVar3 = puVar4, puVar2 != puVar3) {
    puVar4 = (undefined4 *)*puVar3;
    iVar1 = (*param_2)(puVar3,param_3);
    if (iVar1 != 0) {
      FUN_0004aaac(param_1,puVar3);
    }
  }
  return;
}
