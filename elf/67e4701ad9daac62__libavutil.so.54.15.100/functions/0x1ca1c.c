// 功能：实现 av_parse_cpu_flags：解析输入并执行相应处理流程；调用 av_opt_eval_flags，操作全局量 PTR_s_cpuflags_00059df8、DAT_00057930，根据条件分支处理，返回处理结果。
// 名称：av_parse_cpu_flags
// 地址：0x1ca1c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_parse_cpu_flags(undefined4 param_1)

{
  uint uVar1;
  uint local_10;
  undefined **local_c;

  local_c = &PTR_s_cpuflags_00059df8;
  local_10 = 0;
  uVar1 = av_opt_eval_flags(&local_c,&DAT_00057930,param_1,&local_10);
  if (-1 < (int)uVar1) {
    uVar1 = local_10 & 0x7fffffff;
  }
  return uVar1;
}
