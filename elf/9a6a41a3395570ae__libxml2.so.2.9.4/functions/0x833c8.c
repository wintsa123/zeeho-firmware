// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "failed to compile: %s "，根据条件分支处理。
// 名称：FUN_000833c8
// 地址：0x833c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000833c8(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = *param_1;
    param_1[2] = 0x5aa;
    iVar2 = param_1[1] - iVar1;
  }
  __xmlRaiseError(0,0,0,0,0,0xe,0x5aa,3,0,0,param_2,iVar1,0,iVar2,0,"failed to compile: %s\n",
                  param_2);
  return;
}
