// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012bb0、FUN_00012948，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000143e4
// 地址：0x143e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000143e4(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uVar4;

  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    if (*(char *)(param_1 + 0x1c) != '\0') {
      cVar1 = *(char *)(param_1 + 0x38);
      cVar2 = *(char *)(param_1 + 0x40);
      uVar4 = in_stack_00000004;
      iVar3 = FUN_00012bb0();
      if (-1 < iVar3) {
        FUN_00012948(param_1,in_stack_00000004,(int)cVar1,(int)cVar2,in_stack_00000000,uVar4);
        return iVar3;
      }
    }
  }
  return iVar3;
}
