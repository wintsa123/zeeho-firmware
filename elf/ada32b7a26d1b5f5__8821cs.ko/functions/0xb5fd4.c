// 功能：实现 rtl8821cs_init_recv_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_init_queue、dbg_rtw_zmalloc、sdio_initrecvbuf、rtw_os_recvbuf_resource_free、sdio_freerecvbuf，使用字符串 "rtl8821cs_init_recv_priv"，并访问全局量 LAB_000b6096，根据条件分支处理。
// 名称：rtl8821cs_init_recv_priv
// 地址：0xb5fd4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtl8821cs_init_recv_priv(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  _rtw_init_queue(param_1 + 0x1348);
  _rtw_init_queue(param_1 + 0x1354);
  iVar1 = dbg_rtw_zmalloc((uint)*(byte *)(iVar7 + 0x2fc9) * 0x30 + 4,1,"rtl8821cs_init_recv_priv",
                          0x349);
  *(int *)(param_1 + 0x1340) = iVar1;
  iVar6 = 0;
  if (iVar1 != 0) {
    uVar3 = iVar1 + 3U & 0xfffffffc;
    *(uint *)(param_1 + 0x1344) = uVar3;
    if (*(char *)(iVar7 + 0x2fc9) == '\0') {
      uVar5 = 0;
      iVar6 = 1;
    }
    else {
      uVar5 = 0;
      do {
        iVar1 = sdio_initrecvbuf(uVar3,param_1);
        if (iVar1 == 0) {
LAB_000b6096:
          *(uint *)(param_1 + 0x1350) = uVar5;
          piVar4 = *(int **)(param_1 + 0x1344);
          if (piVar4 != (int *)0x0) {
            *(undefined4 *)(param_1 + 0x1350) = 0;
            if (uVar5 != 0) {
              uVar3 = 0;
              do {
                piVar2 = (int *)piVar4[1];
                iVar1 = *piVar4;
                *(int **)(iVar1 + 4) = piVar2;
                *piVar2 = iVar1;
                *piVar4 = (int)piVar4;
                piVar4[1] = (int)piVar4;
                rtw_os_recvbuf_resource_free(param_1,piVar4);
                sdio_freerecvbuf(piVar4);
                piVar4 = piVar4 + 0xc;
                uVar3 = uVar3 + 1;
              } while (uVar3 != uVar5);
            }
            *(undefined4 *)(param_1 + 0x1344) = 0;
          }
          if (*(int *)(param_1 + 0x1340) == 0) {
            return 0;
          }
          dbg_rtw_mfree(*(int *)(param_1 + 0x1340),(uint)*(byte *)(iVar7 + 0x2fc9) * 0x30 + 4,1,
                        "rtl8821cs_init_recv_priv",0x387);
          *(undefined4 *)(param_1 + 0x1340) = 0;
          return 0;
        }
        iVar6 = rtw_os_recvbuf_resource_alloc(param_1,uVar3,0x4000);
        if (iVar6 == 0) {
          sdio_freerecvbuf(uVar3);
          goto LAB_000b6096;
        }
        rtw_list_insert_tail(uVar3,param_1 + 0x1348);
        uVar3 = uVar3 + 0x30;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(byte *)(iVar7 + 0x2fc9));
    }
    *(uint *)(param_1 + 0x1350) = uVar5;
    tasklet_init(param_1 + 0x1308,rtl8821c_recv_tasklet,param_1);
  }
  return iVar6;
}
