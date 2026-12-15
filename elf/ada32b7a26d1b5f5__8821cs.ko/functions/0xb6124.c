// 功能：实现 rtl8821cs_free_recv_priv：清理、释放相关资源或注销对象；调用 tasklet_kill、rtw_os_recvbuf_resource_free、sdio_freerecvbuf、dbg_rtw_mfree，使用字符串 "rtl8821cs_free_recv_priv"，根据条件分支处理，包含循环遍历。
// 名称：rtl8821cs_free_recv_priv
// 地址：0xb6124
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_free_recv_priv(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;

  tasklet_kill(param_1 + 0x1308);
  piVar4 = *(int **)(param_1 + 0x1344);
  if (piVar4 != (int *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x2fc9);
    *(undefined4 *)(param_1 + 0x1350) = 0;
    if (bVar1 != 0) {
      uVar5 = 0;
      do {
        piVar3 = (int *)piVar4[1];
        iVar2 = *piVar4;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar4 = (int)piVar4;
        piVar4[1] = (int)piVar4;
        rtw_os_recvbuf_resource_free(param_1,piVar4);
        sdio_freerecvbuf(piVar4);
        piVar4 = piVar4 + 0xc;
        uVar5 = uVar5 + 1;
      } while (bVar1 != uVar5);
    }
    *(undefined4 *)(param_1 + 0x1344) = 0;
  }
  if (*(int *)(param_1 + 0x1340) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 0x1340),(uint)*(byte *)(param_1 + 0x2fc9) * 0x30 + 4,1,
                  "rtl8821cs_free_recv_priv",0x3b3);
    *(undefined4 *)(param_1 + 0x1340) = 0;
  }
  return;
}
