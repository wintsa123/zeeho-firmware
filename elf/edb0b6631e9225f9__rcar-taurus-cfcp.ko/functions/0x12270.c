// 功能：实现 cfcp_transmission_init：初始化、分配或创建对象并建立所需关联；调用 cfcp_create_mempools、printk、cfcp_frame_queue_init、cfcp_protocol_init、__mutex_init，使用字符串 "cfcp_transmission_init"，根据条件分支处理，读写参数对象字段。
// 名称：cfcp_transmission_init
// 地址：0x12270
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int cfcp_transmission_init(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x50);
  iVar1 = cfcp_create_mempools();
  if (iVar1 < 0) {
    printk(&_LC12,"cfcp_transmission_init",0x79);
    iVar1 = -0xc;
  }
  else {
    cfcp_frame_queue_init(param_1 + 0x1454);
    cfcp_protocol_init(param_1 + 0x1d44);
    __mutex_init(param_1 + 0x1ff8,"&dev_data->mutex",&cfcp_init_state);
    __mutex_init(param_1 + 0x2004,"&dev_data->dev_write_mutex",&cfcp_init_state);
    __init_waitqueue_head(param_1 + 0x2014,"&dev_data->wait_queue",&cfcp_init_state);
    *(undefined1 *)(param_1 + 8) = 0;
    __memzero(param_1 + 0xc54,0x400);
    iVar1 = (**(code **)*piVar3)(param_1);
    if (iVar1 < 0) {
      printk(&_LC16,"cfcp_transmission_init",0x8d);
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 8))(param_1);
      if (iVar1 < 0) {
        printk(&_LC17,"cfcp_transmission_init",0x94);
      }
      else {
        iVar1 = (**(code **)(*piVar3 + 0x10))(param_1);
        if (iVar1 < 0) {
          printk(&_LC18,"cfcp_transmission_init",0x9b);
        }
        else {
          iVar1 = cfcp_thread_init(param_1);
          if (iVar1 < 0) {
            printk(&_LC19,"cfcp_transmission_init",0xa2);
            iVar1 = -0xc;
          }
          else {
            iVar2 = __alloc_workqueue_key(&_LC20,0xe000a,1,0,0,*(undefined4 *)(param_1 + 4));
            *(int *)(param_1 + 0x2010) = iVar2;
            if (iVar2 == 0) {
              printk(&_LC21,"cfcp_transmission_init",0xa8);
              iVar1 = -0xc;
            }
            else {
              *(undefined4 *)(param_1 + 0x1d04) = 0xffffffe0;
              *(int *)(param_1 + 0x1d08) = param_1 + 0x1d08;
              *(int *)(param_1 + 0x1d0c) = param_1 + 0x1d08;
              *(code **)(param_1 + 0x1d10) = cfcp_ack_q_work_handl;
              init_timer_key(param_1 + 0x1d14,0x200000,0,0);
              *(int *)(param_1 + 0x1d24) = param_1 + 0x1d04;
              *(undefined **)(param_1 + 0x1d20) = &delayed_work_timer_fn;
              queue_delayed_work_on(1,*(undefined4 *)(param_1 + 0x2010),param_1 + 0x1d04,0x1e);
              *(undefined4 *)(param_1 + 0x1d34) = 0;
              cfcp_init_state = 1;
            }
          }
        }
      }
    }
  }
  return iVar1;
}
