// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4195015a
// 地址：0x4195015a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4195015a(void *param_1,void *param_2,void *param_3)

{
  if (param_2 != param_1) {
    param_3 = memmove(param_3,param_1,(int)param_2 - (int)param_1);
  }
  return (int)param_3 + ((int)param_2 - (int)param_1);
}
