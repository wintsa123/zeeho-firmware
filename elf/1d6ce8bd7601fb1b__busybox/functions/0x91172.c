// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099c88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091172
// 地址：0x91172
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00091172(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_3 + 0xc) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x10;
  }
  iVar1 = FUN_00099c88(*(undefined4 *)(param_3 + 8),param_1,uVar2,param_3,param_4);
  return iVar1 == 0;
}
