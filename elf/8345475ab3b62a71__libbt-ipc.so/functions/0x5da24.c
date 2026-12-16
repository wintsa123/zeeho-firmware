// 功能：断开正在建立的连接：给定地址时匹配该地址或全局待连地址并取消对应连接，地址为空时取消所有处于建立阶段（状态≤6）的记录；返回是否有动作并驱动状态机。
// 名称：lib_gap_disconnect_connecting_link
// 地址：0x5da24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* lib_gap_disconnect_connecting_link(unsigned char*) */

undefined4 lib_gap_disconnect_connecting_link(uchar *param_1)

{
  int iVar1;
  int iVar2;
  void *__s1;
  undefined4 uVar3;
  undefined1 auStack_24 [12];

  if (param_1 != (uchar *)0x0) {
    uVar3 = 0;
    linked_list_iterator_init(auStack_24,DAT_00159b68 + 0x7c);
LAB_0005da46:
    iVar1 = linked_list_iterator_has_next(auStack_24);
    if (iVar1 != 0) {
      while( true ) {
        iVar1 = linked_list_iterator_next(auStack_24);
        iVar2 = memcmp((void *)(iVar1 + 4),param_1,6);
        if ((iVar2 != 0) || (6 < *(int *)(iVar1 + 0x10))) goto LAB_0005da46;
        if (*(int *)(iVar1 + 0x10) == 0) break;
        *(undefined4 *)(iVar1 + 0x10) = 8;
        iVar1 = linked_list_iterator_has_next(auStack_24);
        uVar3 = 1;
        if (iVar1 == 0) goto LAB_0005da82;
      }
      FUN_000564d0(iVar1,2);
      uVar3 = 1;
      goto LAB_0005da46;
    }
LAB_0005da82:
    iVar2 = mem_is_zero(DAT_00159b68 + 0x6c0,6);
    iVar1 = DAT_00159b68;
    if (iVar2 == 0) {
      __s1 = (void *)(DAT_00159b68 + 0x6c0);
      iVar2 = memcmp(__s1,&DAT_000931d8,6);
      if ((iVar2 != 0) && (iVar2 = memcmp(param_1,__s1,6), iVar2 == 0)) {
        uVar3 = 1;
        *(uint *)(iVar1 + 0x34c) = *(uint *)(iVar1 + 0x34c) | 0x400;
      }
    }
LAB_0005dac2:
    FUN_00058010();
    return uVar3;
  }
  linked_list_iterator_init(auStack_24,DAT_00159b68 + 0x7c);
LAB_0005daec:
  iVar1 = linked_list_iterator_has_next(auStack_24);
  if (iVar1 != 0) {
    while( true ) {
      iVar1 = linked_list_iterator_next(auStack_24);
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 - 9U < 2) break;
      if (iVar2 == 0) {
        FUN_000564d0(iVar1,2);
        break;
      }
      if (iVar2 < 7) {
        *(undefined4 *)(iVar1 + 0x10) = 8;
      }
      iVar1 = linked_list_iterator_has_next(auStack_24);
      if (iVar1 == 0) goto LAB_0005db1c;
    }
    goto LAB_0005daec;
  }
LAB_0005db1c:
  iVar2 = mem_is_zero(DAT_00159b68 + 0x6c0,6);
  iVar1 = DAT_00159b68;
  if (iVar2 == 0) {
    iVar2 = memcmp((void *)(DAT_00159b68 + 0x6c0),&DAT_000931d8,6);
    if (iVar2 != 0) {
      uVar3 = 1;
      *(uint *)(iVar1 + 0x34c) = *(uint *)(iVar1 + 0x34c) | 0x400;
      goto LAB_0005dac2;
    }
  }
  FUN_00058010();
  return 1;
}
