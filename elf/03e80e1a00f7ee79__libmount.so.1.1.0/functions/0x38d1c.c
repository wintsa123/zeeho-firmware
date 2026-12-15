// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038ba0、FUN_00038bdc、FUN_00038c6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038d1c
// 地址：0x38d1c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00038d1c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_74 [96];

  FUN_00038ba0(auStack_74);
  if (param_3 != 0) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + 1;
      FUN_00038bdc(auStack_74,iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_3 + param_2);
  }
  FUN_00038c6c(param_1,auStack_74);
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}
