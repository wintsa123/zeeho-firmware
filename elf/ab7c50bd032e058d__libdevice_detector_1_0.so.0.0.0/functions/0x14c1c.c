// 功能：实现 listAddNode：中止执行流程或报告断言失败；调用 listCheckNode、__assert_fail，使用字符串 "in_list"，根据条件分支处理，读写参数对象字段。
// 名称：listAddNode
// 地址：0x14c1c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 listAddNode(undefined4 *param_1,int param_2)

{
  char *__assertion;
  int iVar1;
  uint __line;
  int *piVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
    __line = 0x1e;
    __assertion = "in_list";
  }
  else {
    if (param_2 != 0) {
      iVar1 = listCheckNode();
      if (iVar1 == 0) {
        iVar1 = (*(code *)*param_1)(param_2);
        piVar2 = (int *)param_1[4];
        *(int **)(iVar1 + 4) = piVar2;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar1;
        }
        param_1[4] = iVar1;
        param_1[3] = param_1[3] + 1;
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    __line = 0x1f;
    __assertion = "node_data";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/ListTemplate.c",__line,"listAddNode");
}
