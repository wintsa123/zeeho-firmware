// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00296760、FUN_00296948、FUN_00296714、FUN_002967c8、FUN_002967e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00296974
// 地址：0x296974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00296974(undefined2 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  short local_12;

  puVar3 = *(undefined1 **)(param_1 + 2);
  if ((param_2 == 0 && puVar3 != (undefined1 *)0x0) &&
     (*(ushort *)(puVar3 + 2) < *(ushort *)(puVar3 + 4))) {
    iVar1 = FUN_00296760(puVar3,&local_12);
    if (iVar1 == 0) {
      FUN_00296948(param_1,8);
    }
    else {
      iVar2 = FUN_00296714();
      if (iVar2 != 0) {
        *puVar3 = 1;
        FUN_002967c8(*param_1);
      }
      FUN_002967e8(param_1,iVar1,local_12,1);
      *(short *)(puVar3 + 2) = local_12 + *(short *)(puVar3 + 2);
    }
  }
  else {
    FUN_00296948(param_1,param_2);
  }
  return;
}
