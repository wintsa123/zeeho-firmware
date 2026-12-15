// 功能：实现 av_opt_query_ranges：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x340b01、0x1000。
// 名称：av_opt_query_ranges
// 地址：0x28bf8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_opt_query_ranges(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;

  if ((*(int *)(*param_2 + 0xc) < 0x340b01) ||
     (pcVar2 = *(code **)(*param_2 + 0x28), pcVar2 == (code *)0x0)) {
    pcVar2 = av_opt_query_ranges_default + 1;
  }
  iVar1 = (*pcVar2)(param_1,param_2,param_3,param_4,param_4);
  if (-1 < iVar1) {
    if ((param_4 & 0x1000) == 0) {
      iVar1 = 1;
    }
    *(int *)(*param_1 + 8) = iVar1;
  }
  return;
}
