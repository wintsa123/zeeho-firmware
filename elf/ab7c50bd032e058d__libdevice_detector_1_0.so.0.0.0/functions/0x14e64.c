// 功能：实现 listGetData：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "in_list"，根据条件分支处理，包含循环遍历。
// 名称：listGetData
// 地址：0x14e64
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 listGetData(int param_1,uint param_2)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("in_list","src/ListTemplate.c",0x9b,"listGetData");
  }
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    for (iVar1 = *(int *)(param_1 + 0x10); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (param_2 == 0) {
        return *(undefined4 *)(iVar1 + 8);
      }
    }
  }
  return 0;
}
