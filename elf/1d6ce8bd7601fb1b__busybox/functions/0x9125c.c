// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009125c
// 地址：0x9125c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009125c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_000911f0(param_1,&local_c,param_3,param_4,param_1);
  if (local_c != 0) {
    cVar2 = *(char *)(iVar1 + local_c + -1);
    bVar3 = cVar2 == '\n';
    if (bVar3) {
      cVar2 = '\0';
    }
    if (bVar3) {
      *(char *)(iVar1 + local_c + -1) = cVar2;
    }
  }
  return;
}
