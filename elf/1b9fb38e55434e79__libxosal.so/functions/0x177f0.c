// 功能：实现 hwmem_free：清理、释放相关资源或注销对象；调用 ioctl、printf、mem、free，使用字符串 "free mem(0x%x) failed "，并访问全局量 DAT_0002a210，根据条件分支处理。
// 名称：hwmem_free
// 地址：0x177f0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* hwmem_free(lambo86_mem_addr*) */

void hwmem_free(lambo86_mem_addr *param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  uint local_30;

  if (param_1 == (lambo86_mem_addr *)0x0) {
    return;
  }
  local_30 = *(uint *)(param_1 + 4);
  iVar1 = ioctl(DAT_0002a210,0x40244303,auStack_34);
  if (iVar1 != 0) {
    printf("free mem(0x%x) failed\n",local_30);
  }
  free(param_1);
  return;
}
