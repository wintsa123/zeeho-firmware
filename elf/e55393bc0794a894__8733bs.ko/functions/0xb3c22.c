// 功能：实现 rtl8733bs_init_recv_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_init_queue、_rtw_zmalloc、sdio_initrecvbuf、_rtw_skb_free、rtw_os_recvbuf_resource_free，操作全局量 LAB_000b3cdc，根据条件分支处理，包含循环遍历。
// 名称：rtl8733bs_init_recv_priv
// 地址：0xb3c22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtl8733bs_init_recv_priv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;

  _rtw_init_queue(param_1 + 0x12f0);
  _rtw_init_queue(param_1 + 0x12fc);
  iVar1 = _rtw_zmalloc((uint)*(byte *)(param_1 + 0x2f6d) * 0x30 + 4);
  *(int *)(param_1 + 0x12e8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar5 = iVar1 + 3U & 0xfffffffc;
    *(uint *)(param_1 + 0x12ec) = uVar5;
    if (*(char *)(param_1 + 0x2f6d) == '\0') {
      uVar7 = 0;
      uVar3 = 0;
    }
    else {
      uVar7 = 0;
      do {
        iVar1 = sdio_initrecvbuf(uVar5,param_1);
        if (iVar1 == 0) {
LAB_000b3cdc:
          *(uint *)(param_1 + 0x12f8) = uVar7;
          piVar6 = *(int **)(param_1 + 0x12ec);
          if (piVar6 != (int *)0x0) {
            *(undefined4 *)(param_1 + 0x12f8) = 0;
            if (uVar7 != 0) {
              uVar5 = 0;
              do {
                piVar4 = (int *)piVar6[1];
                iVar1 = *piVar6;
                *(int **)(iVar1 + 4) = piVar4;
                *piVar4 = iVar1;
                *piVar6 = (int)piVar6;
                piVar6[1] = (int)piVar6;
                if (piVar6[0xb] != 0) {
                  piVar6[0xb] = 0;
                  _rtw_skb_free();
                }
                rtw_os_recvbuf_resource_free(param_1,piVar6);
                sdio_freerecvbuf(piVar6);
                piVar6 = piVar6 + 0xc;
                uVar5 = uVar5 + 1;
              } while (uVar5 != uVar7);
            }
            *(undefined4 *)(param_1 + 0x12ec) = 0;
          }
          if (*(int *)(param_1 + 0x12e8) == 0) {
            return 0;
          }
          _rtw_mfree(*(int *)(param_1 + 0x12e8),(uint)*(byte *)(param_1 + 0x2f6d) * 0x30 + 4);
          *(undefined4 *)(param_1 + 0x12e8) = 0;
          return 0;
        }
        iVar1 = rtw_os_recvbuf_resource_alloc(param_1,uVar5,0x4000);
        if (iVar1 == 0) {
          sdio_freerecvbuf(uVar5);
          goto LAB_000b3cdc;
        }
        FUN_000b36c0(uVar5,0x4000);
        rtw_list_insert_tail(uVar5,param_1 + 0x12f0);
        uVar5 = uVar5 + 0x30;
        uVar7 = uVar7 + 1;
        uVar3 = (uint)*(byte *)(param_1 + 0x2f6d);
      } while (uVar7 < uVar3);
    }
    *(uint *)(param_1 + 0x12f8) = uVar7;
    tasklet_init(param_1 + 0x12b0,recv_tasklet,param_1,uVar3,param_4);
    uVar2 = 1;
  }
  return uVar2;
}
