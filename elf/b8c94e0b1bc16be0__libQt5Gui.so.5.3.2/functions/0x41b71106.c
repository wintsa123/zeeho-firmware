// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2000、0xfffffff0、0xdd0。
// 名称：FUN_41b71106
// 地址：0x41b71106
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b71106(int *param_1,int param_2,int param_3)

{
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[5] = 0;
    }
    else if (param_3 < 0x2000) {
      *param_1 = param_2;
      param_1[5] = 0;
      param_1[1] = param_3;
    }
    else {
      param_1[5] = param_2;
      param_1[1] = param_3 - 0xdd0U & 0xfffffff0;
      *param_1 = param_2 + 0xdd0;
      param_1[3] = param_3 - 0xdd0U >> 7;
    }
    param_1[2] = param_3;
  }
  return;
}
