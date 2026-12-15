// 功能：实现 listForeach：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "in_list"，根据条件分支处理，包含循环遍历。
// 名称：listForeach
// 地址：0x14de4
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void listForeach(int param_1,code *param_2,undefined4 param_3)

{
  char *__assertion;
  uint __line;
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    __line = 0x83;
    __assertion = "in_list";
  }
  else {
    if (param_2 != (code *)0x0) {
      iVar1 = *(int *)(param_1 + 0x10);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 4);
        (*param_2)(*(undefined4 *)(iVar1 + 8),param_3);
        iVar1 = iVar2;
      }
      return;
    }
    __line = 0x84;
    __assertion = "handler";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/ListTemplate.c",__line,"listForeach");
}
