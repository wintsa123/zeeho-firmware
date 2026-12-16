// 功能：实现 cfcp_dequeue_addr_fifo：处理相关业务逻辑；调用 memcpy、__memzero、__kfifo_out、printk、cfcp_ret_mempool_buff，使用字符串 "cfcp_move_frame_to_tx"，并访问全局量 DAT_000192d4，根据条件分支处理。
// 名称：cfcp_dequeue_addr_fifo
// 地址：0x10e48
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int cfcp_dequeue_addr_fifo(undefined4 param_1,int *param_2,void *param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint __n;
  uint __n_00;
  uint *local_2c [2];

  uVar3 = (uint)ack_send_to_mcu_cache;
  if (uVar3 < 0x401) {
    if ((int)(*param_4 + uVar3) < 0x401) {
      if (uVar3 != 0) {
        memcpy(param_3,&DAT_000192d4,uVar3);
        *param_4 = uVar3 + *param_4;
        __memzero(&ack_send_to_mcu_cache,0x400);
      }
      goto LAB_00010e6c;
    }
  }
  else if (*param_4 < 0x401) {
LAB_00010e6c:
    if (*param_2 == param_2[1]) {
      iVar2 = 0;
    }
    else {
      uVar3 = (uint)(*param_2 - param_2[1]) >> 2;
      if (uVar3 != 0) {
        uVar4 = 0;
        do {
          while( true ) {
            local_2c[0] = (uint *)0x0;
            __kfifo_out(param_2,local_2c,4);
            puVar1 = local_2c[0];
            if (local_2c[0] != (uint *)0x0) break;
            printk(&_LC1,"cfcp_move_frame_to_tx",0x2a);
LAB_00010eb2:
            uVar4 = uVar4 + 1;
            if (uVar3 == uVar4) goto LAB_00010ef8;
          }
          __n = *local_2c[0];
          __n_00 = __n & 0xffff;
          if (__n_00 < 0x401 && __n_00 != 0) {
            if (0x400 < (int)(*param_4 + __n_00)) {
              memcpy(&ack_send_to_mcu_cache,local_2c[0] + 1,__n_00);
              cfcp_ret_mempool_buff(puVar1);
              return -0xc;
            }
            memcpy((void *)((int)param_3 + *param_4),local_2c[0] + 1,__n);
            *param_4 = *param_4 + __n;
            cfcp_ret_mempool_buff(puVar1);
            if ((int)__n < 0) {
              return -0xc;
            }
            goto LAB_00010eb2;
          }
          uVar4 = uVar4 + 1;
          cfcp_ret_mempool_buff(local_2c[0]);
        } while (uVar3 != uVar4);
      }
LAB_00010ef8:
      iVar2 = *param_4;
    }
    return iVar2;
  }
  return -0xc;
}
