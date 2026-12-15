// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "failed to compile: %s "，根据条件分支处理。
// 名称：FUN_00070054
// 地址：0x70054
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00070054(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
    iVar1 = 0;
  }
  else {
    iVar2 = *param_1;
    param_1[2] = 0x5aa;
    iVar1 = param_1[1] - iVar2;
  }
  __xmlRaiseError(0,0,0,0,0,0xe,0x5aa,3,0,0,param_2,iVar2,0,iVar1,0,"failed to compile: %s\n",
                  param_2);
  return;
}
