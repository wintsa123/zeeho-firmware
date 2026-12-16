// 功能：实现 __xmlSimpleError：输出日志或调试信息；调用 __xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理。
// 名称：__xmlSimpleError
// 地址：0x33d90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void __xmlSimpleError(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,int param_5)

{
  undefined4 uVar1;

  if (param_2 == 2) {
    if (param_5 == 0) {
      __xmlRaiseError(0,0,0,0,param_3,param_1,2,3,0,0,0,0,0,0,0,"Memory allocation failed\n");
      return;
    }
    uVar1 = 3;
    param_4 = "Memory allocation failed : %s\n";
  }
  else {
    uVar1 = 2;
  }
  __xmlRaiseError(0,0,0,0,param_3,param_1,param_2,uVar1,0,0,param_5,0,0,0,0,param_4,param_5);
  return;
}
