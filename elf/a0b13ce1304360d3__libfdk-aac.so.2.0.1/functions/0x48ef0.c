// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，返回处理结果。
// 名称：FUN_00048ef0
// 地址：0x48ef0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_00048ef0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;

  cVar1 = '\0';
  if (param_1 != 0) {
    cVar1 = *param_2;
  }
  switch(param_3) {
  case 0:
    return cVar1 == '\0';
  case 1:
    return cVar1 == '\0' || cVar1 == '\x7f';
  case 2:
    return cVar1 == '\x7f';
  case 3:
    return cVar1 != '\0' && cVar1 != '\x7f';
  case 4:
    return cVar1 != '\0';
  default:
    return false;
  }
}
