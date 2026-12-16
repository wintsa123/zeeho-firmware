// 功能：实现 png_longjmp：中止执行流程或报告断言失败；调用 abort，根据条件分支处理，读写参数对象字段。
// 名称：png_longjmp
// 地址：0x42057cc8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_longjmp(int param_1)

{
  if (((param_1 != 0) && (*(code **)(param_1 + 0x188) != (code *)0x0)) &&
     (*(int *)(param_1 + 0x18c) != 0)) {
    (**(code **)(param_1 + 0x188))();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
