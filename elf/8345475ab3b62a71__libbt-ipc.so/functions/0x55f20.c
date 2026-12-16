// 功能：广播 HCI 连接数量变化事件：统计连接链表节点数，创建并派发 BLUEWARE_HCI_CONN_NR_CHANGED_IND。
// 名称：FUN_00055f20
// 地址：0x55f20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00055f20(void)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;

  puVar1 = (undefined1 *)btMalloc(4);
  if (puVar1 != (undefined1 *)0x0) {
    piVar3 = *(int **)(DAT_00159b68 + 0x7c);
    if (piVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        piVar3 = (int *)*piVar3;
        iVar2 = iVar2 + 1;
      } while (piVar3 != (int *)0x0);
    }
    iVar2 = blueware_create_event(puVar1,BLUEWARE_HCI_CONN_NR_CHANGED_IND_STRUCT,iVar2);
    if (iVar2 != 0) {
      (*blueware_evt_cb)(*puVar1,puVar1 + 1,3);
      btFree(puVar1);
      return;
    }
  }
  return;
}
