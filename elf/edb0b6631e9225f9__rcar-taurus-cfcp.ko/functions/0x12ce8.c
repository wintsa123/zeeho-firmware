// 功能：实现 cfcp_write_kthread：设置、写入或发送数据；调用 init_wait_entry、prepare_to_wait_event、printk、schedule_timeout、finish_wait，使用字符串 "cfcp_write_kthread"，并访问全局量 LAB_00012d04，根据条件分支处理。
// 名称：cfcp_write_kthread
// 地址：0x12ce8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_write_kthread(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_2c [20];

  iVar5 = *(int *)(param_1 + 0x50) + 8;
LAB_00012d04:
  do {
    init_wait_entry(auStack_2c,0);
    iVar1 = prepare_to_wait_event(iVar5,auStack_2c,1);
    do {
      if (iVar1 != 0) {
        if (iVar1 < 0) {
          uVar4 = 0x48;
          puVar3 = &_LC0;
        }
        else {
          uVar4 = 0x57;
          puVar3 = &_LC1;
        }
        printk(puVar3,"cfcp_write_kthread",uVar4);
        goto LAB_00012d04;
      }
      iVar2 = schedule_timeout();
      iVar1 = prepare_to_wait_event(iVar5,auStack_2c,1);
    } while (iVar2 != 0);
    finish_wait(iVar5,auStack_2c);
    cfcp_uart_send_data_to_mcu(param_1);
  } while( true );
}
