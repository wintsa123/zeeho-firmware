// 功能：按远端地址创建或查找 RFCOMM 会话/信道：初始化 0x44 字节会话结构、加入会话链表、调用 DLC 创建并在需要时发起 L2CAP PSM 3 连接。
// 名称：FUN_0006ac0c
// 地址：0x6ac0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0006ac0c(undefined4 param_1,undefined4 *param_2,int param_3,undefined1 param_4,
                undefined1 param_5,undefined2 *param_6)

{
  undefined2 uVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *__s;
  undefined2 local_2a [3];

  for (__s = (int *)_DAT_00162e54; __s != (int *)0x0; __s = (int *)*__s) {
    if ((__s[2] != 9) && (iVar4 = memcmp(param_2,__s + 5,6), iVar4 == 0)) {
      uVar6 = (int)*(char *)(__s + 7) ^ 1;
      bVar2 = false;
      goto LAB_0006acb0;
    }
  }
  __s = (int *)btMalloc(0x44);
  if (__s != (void *)0x0) {
    memset(__s,0,0x44);
    *(undefined4 *)((int)__s + 8) = 1;
    *(undefined1 *)((int)__s + 0x13) = 1;
    *(undefined1 *)((int)__s + 0x20) = 0;
    sVar3 = l2cap_max_mtu();
    if ((ushort)(sVar3 - 5U) < 0x29a) {
      sVar3 = l2cap_max_mtu();
      sVar3 = sVar3 + -5;
    }
    else {
      sVar3 = 0x29a;
    }
    *(short *)((int)__s + 0x1e) = sVar3;
    *(undefined1 *)((int)__s + 0x22) = 0;
    *(undefined1 *)((int)__s + 0x21) = 0;
    bVar2 = true;
    *(undefined4 *)((int)__s + 0x14) = *param_2;
    *(undefined2 *)((int)__s + 0x18) = *(undefined2 *)(param_2 + 1);
    linked_list_add(&DAT_00162e54,__s);
    uVar6 = 0;
    *(undefined1 *)((int)__s + 0x1c) = 1;
    *(undefined4 *)((int)__s + 8) = 2;
LAB_0006acb0:
    for (piVar5 = (int *)DAT_00162e58; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (((uint)*(byte *)((int)piVar5 + 0x12) == ((uVar6 | param_3 << 1) & 0xff)) &&
         (__s == (void *)piVar5[3])) {
        iVar4 = 0x76;
        goto LAB_0006acd2;
      }
    }
    piVar5 = (int *)FUN_0006a9c4(__s,0,param_3);
    if (piVar5 != (int *)0x0) {
      *(undefined1 *)((int)piVar5 + 0x16) = param_4;
      *(undefined1 *)((int)piVar5 + 0x14) = param_5;
      *(undefined4 *)((int)piVar5 + 4) = param_1;
      if (param_6 != (undefined2 *)0x0) {
        *param_6 = *(undefined2 *)((int)piVar5 + 0x10);
      }
      if (*(int *)((int)__s + 8) == 7) {
        uVar1 = *(undefined2 *)((int)__s + 0x10);
        *(undefined4 *)((int)piVar5 + 0x18) = 3;
        l2cap_request_can_send_now_event(uVar1);
        return 0;
      }
      *(undefined4 *)((int)piVar5 + 0x18) = 2;
      local_2a[0] = 0;
      iVar4 = l2cap_create_channel(0x6bd41,param_2,3,0x29a,local_2a);
      if (iVar4 == 0) {
        *(undefined2 *)((int)__s + 0x10) = local_2a[0];
        return 0;
      }
LAB_0006acd2:
      if (bVar2) {
        btFree(__s);
      }
      btFree(piVar5);
      return iVar4;
    }
    if (bVar2) {
      btFree(__s);
      return 0x57;
    }
  }
  return 0x57;
}
