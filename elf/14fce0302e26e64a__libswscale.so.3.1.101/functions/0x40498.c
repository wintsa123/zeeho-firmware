// 功能：实现 sws_alloc_context：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、av_opt_set_defaults，根据条件分支处理，返回处理结果。
// 名称：sws_alloc_context
// 地址：0x40498
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4 * sws_alloc_context(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)av_mallocz(0x6dd0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &sws_context_class;
    av_opt_set_defaults();
  }
  return puVar1;
}
