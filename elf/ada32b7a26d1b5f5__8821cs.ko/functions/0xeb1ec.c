// 功能：实现 halrf_do_imr_test：检查条件或比较数据并返回判断结果；调用 do_imr_test_8821c，根据条件分支处理，读写参数对象字段。
// 名称：halrf_do_imr_test
// 地址：0xeb1ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_do_imr_test(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    do_imr_test_8821c();
  }
  return;
}
