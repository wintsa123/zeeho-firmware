// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理。
// 名称：FUN_00092434
// 地址：0x92434
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00092434(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      uVar2 = param_1[1];
    }
    else {
      uVar2 = 0;
    }
    param_1[9] = param_1[9] + 1;
    uVar3 = *param_1;
  }
  if (param_2 == 0) {
    __xmlRaiseError(iVar1,uVar2,uVar3,0,0,0x12,2,3,0,0,0,0,0,0,0,"Memory allocation failed\n");
  }
  else {
    __xmlRaiseError(iVar1,uVar2,uVar3,0,0,0x12,2,3,0,0,param_2,0,0,0,0,
                    "Memory allocation failed : %s\n",param_2);
  }
  return;
}
