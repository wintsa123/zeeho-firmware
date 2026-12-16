// 功能：实现 regs0_deinit：清理、释放相关资源或注销对象；调用 plf_mem_free_virt，根据条件分支处理，返回处理结果。
// 名称：regs0_deinit
// 地址：0x2a634
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* regs0_deinit() */

void regs0_deinit(void)

{
  if (aregs0 != (uchar *)0x0) {
    plf_mem_free_virt(aregs0,0x8000);
    aregs0 = (uchar *)0x0;
  }
  return;
}
