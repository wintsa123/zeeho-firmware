// 功能：释放 RFCOMM 信道/会话：取消定时器、遍历链表解除关联并上报通道关闭，最后释放会话结构。
// 名称：FUN_0006ae3c
// 地址：0x6ae3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006ae3c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (*(int *)(param_1 + 4) != 0) {
    libMessageCancel(&LAB_0006af1c_1,param_1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  puVar5 = &DAT_00162e58;
  do {
    while( true ) {
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) {
          linked_list_remove(&DAT_00162e54,param_1);
          btFree(param_1);
          return;
        }
      } while (puVar5[3] != param_1);
      iVar2 = puVar5[6];
      if (iVar2 != 10) break;
LAB_0006aeb2:
      *puVar4 = *puVar5;
      btFree(puVar5);
      puVar5 = puVar4;
    }
    if ((iVar2 == 0xc) || (iVar2 == 9)) {
      if (puVar5[1] == 0) goto LAB_0006aeb2;
      puVar1 = (undefined1 *)btMalloc(6);
      if ((puVar1 == (undefined1 *)0x0) ||
         (iVar2 = blueware_create_event
                            (puVar1,BLUEWARE_RFC_CHAN_CLOSED_IND_STRUCT,*(undefined2 *)(puVar5 + 4),
                             0x7b), iVar2 == 0)) goto LAB_0006ae90;
      (*(code *)puVar5[1])(*puVar1,*(undefined2 *)(puVar5 + 4),puVar1 + 1,5);
      btFree(puVar1);
      puVar3 = (undefined4 *)*puVar4;
    }
    else {
      FUN_0006aac0(puVar5,0x7b);
LAB_0006ae90:
      puVar3 = (undefined4 *)*puVar4;
    }
    *puVar4 = *puVar3;
    btFree(puVar5);
    puVar5 = puVar4;
  } while( true );
}
