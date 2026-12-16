// 功能：实现 cfcp_enqueue_addr_fifo：设置、写入或发送数据；调用 cfcp_get_mempool_buff、printk、memcpy、cfcp_ret_mempool_buff、__kfifo_in，使用字符串 "cfcp_enqueue_addr_fifo"，根据条件分支处理，返回处理结果。
// 名称：cfcp_enqueue_addr_fifo
// 地址：0x10f58
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_enqueue_addr_fifo(undefined4 param_1,int *param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  void *__dest;
  uint uVar2;
  void *local_1c [2];

  uVar1 = 0;
  local_1c[0] = (void *)0x0;
  if (0 < (int)param_4) {
    __dest = (void *)cfcp_get_mempool_buff(param_4);
    if (__dest == (void *)0x0) {
      printk(&_LC2,"cfcp_enqueue_addr_fifo",0x8a);
      uVar1 = 0xfffffff4;
    }
    else {
      memcpy(__dest,param_3,param_4);
      uVar2 = *param_2 - param_2[1];
      local_1c[0] = __dest;
      if ((uint)param_2[2] < uVar2) {
        printk(&_LC3,"cfcp_enqueue_addr_fifo",0x93,uVar2,param_2[2] + 1,uVar2 >> 2);
        cfcp_ret_mempool_buff(__dest);
        uVar1 = 0xfffffff4;
      }
      else {
        uVar1 = __kfifo_in(param_2,local_1c,4);
      }
    }
  }
  return uVar1;
}
