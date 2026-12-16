// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30、FUN_0008b934、FUN_000976f2、FUN_00097514，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009690e
// 地址：0x9690e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009690e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;

  iVar1 = FUN_00097a30(param_3);
  if (iVar1 != 0) {
    iVar1 = FUN_0008b934(param_2);
    bVar3 = *(char *)(param_3 + iVar1) - 9;
    if ((bVar3 == 0x17) || (bVar3 < 5)) {
      FUN_000976f2(param_3 + iVar1);
      uVar2 = FUN_00097514();
      return uVar2;
    }
  }
  return param_1;
}
