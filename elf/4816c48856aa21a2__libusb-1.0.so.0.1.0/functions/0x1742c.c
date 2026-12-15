// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread_getspecific、libusb_alloc_transfer、libusb_submit_transfer、FUN_000173c8、FUN_00013230，使用字符串 "do_sync_bulk_transfer"，并访问全局量 DAT_0001d594，根据条件分支处理。
// 名称：FUN_0001742c
// 地址：0x1742c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0001742c(int param_1,undefined1 param_2,int param_3,int param_4,int *param_5,int param_6,
                undefined1 param_7)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_24 [2];

  local_24[0] = 0;
  pvVar1 = pthread_getspecific(*(pthread_key_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0xbc))
  ;
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)libusb_alloc_transfer();
    if (piVar2 == (int *)0x0) {
      iVar3 = -0xb;
    }
    else {
      piVar2[4] = param_4;
      *piVar2 = param_1;
      piVar2[6] = 0x1739d;
      *(undefined1 *)((int)piVar2 + 5) = param_2;
      piVar2[2] = param_6;
      piVar2[8] = param_3;
      *(undefined1 *)((int)piVar2 + 6) = param_7;
      piVar2[7] = (int)local_24;
      iVar3 = libusb_submit_transfer();
      if (-1 < iVar3) {
        FUN_000173c8(piVar2);
        if (param_5 != (int *)0x0) {
          *param_5 = piVar2[5];
        }
        uVar4 = piVar2[3];
        if (uVar4 < 7) {
          iVar3 = *(int *)(&DAT_0001d594 + uVar4 * 4);
        }
        else {
          iVar3 = -99;
          FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),2,"do_sync_bulk_transfer",
                       "unrecognised status code %d",uVar4);
        }
      }
      libusb_free_transfer(piVar2);
    }
  }
  else {
    iVar3 = -6;
  }
  return iVar3;
}
