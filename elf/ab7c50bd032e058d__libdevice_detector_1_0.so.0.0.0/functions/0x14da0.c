// 功能：实现 listDestroy：中止执行流程或报告断言失败；调用 __assert_fail、free，使用字符串 "in_list"，根据条件分支处理，包含循环遍历。
// 名称：listDestroy
// 地址：0x14da0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void listDestroy(void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("in_list","src/ListTemplate.c",0x72,"listDestroy");
  }
  while (*(int *)((int)param_1 + 0x10) != 0) {
    *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)(*(int *)((int)param_1 + 0x10) + 4);
    (**(code **)((int)param_1 + 4))();
    *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
  }
  free(param_1);
  return;
}
