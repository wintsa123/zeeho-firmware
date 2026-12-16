// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dec518、memset，操作全局量 LAB_41dec5e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dec5c4
// 地址：0x41dec5c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dec5c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x68);
  if ((param_2 < *(int *)(param_1 + 0x24)) || (*(int *)(param_1 + 0x30) <= *(int *)(param_1 + 0x24))
     ) {
    if ((param_2 < *(int *)(param_1 + 0x1c)) ||
       (*(int *)(param_1 + 0x30) <= *(int *)(param_1 + 0x1c))) goto LAB_41dec5e2;
    iVar1 = FUN_41dec518(param_1,param_2 + 1);
  }
  else {
    iVar1 = FUN_41dec518(param_1,param_2 + 1);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_41dec5e2:
  if (iVar2 < param_2) {
    memset((void *)(*(int *)(param_1 + 100) + (iVar2 + 1) * 4),0,(param_2 - iVar2) * 4);
    *(int *)(param_1 + 0x68) = param_2;
    return 0;
  }
  return 0;
}
