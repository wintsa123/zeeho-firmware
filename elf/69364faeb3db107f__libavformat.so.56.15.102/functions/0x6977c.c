// 功能：实现 av_get_output_timestamp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffda，返回处理结果。
// 名称：av_get_output_timestamp
// 地址：0x6977c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_get_output_timestamp(int param_1)

{
  code *pcVar1;

  if ((*(int *)(param_1 + 8) == 0) ||
     (pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x44), pcVar1 == (code *)0x0)) {
    return 0xffffffda;
  }
  (*pcVar1)();
  return 0;
}
