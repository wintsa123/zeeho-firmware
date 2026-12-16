// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009afda，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000910de
// 地址：0x910de
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000910de(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int local_18;
  int local_14;

  iVar2 = FUN_0009afda(param_3 + 8,param_1,1,&local_18,0);
  if (local_18 == 0 && iVar2 == 0) {
    bVar1 = *(char *)(param_1 + local_14) == '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
