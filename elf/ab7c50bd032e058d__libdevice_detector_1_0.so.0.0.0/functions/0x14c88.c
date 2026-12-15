// 功能：实现 listRemoveNode：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "in_list"，根据条件分支处理，包含循环遍历。
// 名称：listRemoveNode
// 地址：0x14c88
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 listRemoveNode(int param_1,int param_2)

{
  char *__assertion;
  int iVar1;
  uint __line;
  int *piVar2;
  int *piVar3;

  if (param_1 == 0) {
    __line = 0x36;
    __assertion = "in_list";
  }
  else {
    if (param_2 != 0) {
      piVar3 = *(int **)(param_1 + 0x10);
      while( true ) {
        if (piVar3 == (int *)0x0) {
          return 0xffffffff;
        }
        iVar1 = (**(code **)(param_1 + 8))(param_2,piVar3[2]);
        piVar2 = (int *)piVar3[1];
        if (iVar1 == 0) break;
        piVar3 = piVar2;
      }
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        *(int **)(param_1 + 0x10) = piVar2;
      }
      else {
        *(int **)(iVar1 + 4) = piVar2;
      }
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar1;
      }
      (**(code **)(param_1 + 4))(piVar3);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      return 0;
    }
    __line = 0x37;
    __assertion = "node_data";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/ListTemplate.c",__line,"listRemoveNode");
}
