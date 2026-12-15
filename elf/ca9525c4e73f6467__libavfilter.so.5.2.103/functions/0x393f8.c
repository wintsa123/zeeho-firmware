// 功能：实现 avfilter_pad_count：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：avfilter_pad_count
// 地址：0x393f8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_pad_count(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 + 0xf;
    iVar1 = iVar1 + 1;
  } while (*param_1 != 0);
  return iVar1;
}
