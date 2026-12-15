// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e0eaf0
// 地址：0x41e0eaf0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e0eaf0(char *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    pcVar1 = strchr(param_1,10);
    iVar3 = 0;
    param_3 = extraout_r2;
    if (pcVar1 != (char *)0x0) {
      iVar3 = 1;
    }
  }
  if (param_2 != (int *)0x0) {
    iVar2 = *param_2;
    while (iVar2 != 0) {
      iVar2 = FUN_41e0eaf0(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),param_3,iVar2,
                           param_4);
      param_2 = param_2 + 4;
      iVar3 = iVar3 + iVar2;
      param_3 = extraout_r2_00;
      iVar2 = *param_2;
    }
  }
  return iVar3;
}
