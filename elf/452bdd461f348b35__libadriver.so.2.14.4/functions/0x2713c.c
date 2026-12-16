// 功能：实现 plf_mem_free：清理、释放相关资源或注销对象；调用 ioctl、audioPrint、mem、free，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00043430，根据条件分支处理。
// 名称：plf_mem_free
// 地址：0x2713c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* plf_mem_free(lambo86_mem_addr*) */

void plf_mem_free(lambo86_mem_addr *param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 local_30;

  if (param_1 == (lambo86_mem_addr *)0x0) {
    return;
  }
  local_30 = *(undefined4 *)(param_1 + 4);
  iVar1 = ioctl(DAT_00043430,0x40244303,auStack_34);
  if (iVar1 != 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_mem_free",0x66,
               "free mem(0x%x) failed\n",local_30);
  }
  free(param_1);
  return;
}
