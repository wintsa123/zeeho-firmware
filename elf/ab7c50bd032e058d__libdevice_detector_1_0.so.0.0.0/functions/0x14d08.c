// 功能：实现 listCreate：中止执行流程或报告断言失败；调用 calloc、__assert_fail，使用字符串 "new"，根据条件分支处理。
// 名称：listCreate
// 地址：0x14d08
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void listCreate(int param_1,int param_2,int param_3)

{
  char *__assertion;
  int *piVar1;
  uint __line;

  if (param_1 == 0) {
    __line = 0x60;
    __assertion = "new";
  }
  else if (param_2 == 0) {
    __line = 0x61;
    __assertion = "delete";
  }
  else if (param_3 == 0) {
    __line = 0x62;
    __assertion = "cmp";
  }
  else {
    piVar1 = calloc(0x14,1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = param_2;
      piVar1[2] = param_3;
      piVar1[3] = 0;
      piVar1[4] = 0;
      return;
    }
    __line = 0x66;
    __assertion = "list";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/ListTemplate.c",__line,"listCreate");
}
