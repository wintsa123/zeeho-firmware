// 功能：发送 RTL 共存模块排空的一条事件：从链表头取节点并构造 0xfc19 厂商事件（带长度和数据），通过注册回调下发后释放节点/缓冲。
// 名称：FUN_0007b0e8
// 地址：0x7b0e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0007b0e8(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *__src;
  undefined2 *__ptr;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  size_t __size;
  size_t __size_00;

  puVar9 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)*puVar9;
  if (param_1 == puVar9) {
    __src = malloc(2);
    if (__src == (undefined1 *)0x0) {
      return;
    }
    __size_00 = 2;
    __size = 5;
    puVar5 = __src + 1;
    *__src = 0;
  }
  else {
    uVar8 = 0;
    puVar3 = puVar9;
    puVar6 = puVar7;
    while( true ) {
      if (*(char *)((int)puVar3 + 9) != '\0') {
        uVar8 = uVar8 + 1 & 0xff;
      }
      if (param_1 == puVar6) break;
      puVar3 = puVar6;
      puVar6 = (undefined4 *)*puVar6;
    }
    iVar2 = uVar8 * 3;
    __size_00 = iVar2 + 2;
    __src = malloc(__size_00);
    if (__src == (undefined1 *)0x0) {
      return;
    }
    *__src = (char)uVar8;
    puVar4 = __src + 1;
    while( true ) {
      puVar3 = puVar7;
      puVar5 = puVar4;
      if (*(char *)((int)puVar9 + 9) != '\0') {
        uVar1 = *(undefined2 *)((int)puVar9 + 10);
        uVar8 = uVar8 - 1 & 0xff;
        puVar4[2] = *(char *)((int)puVar9 + 9);
        puVar5 = puVar4 + 3;
        *puVar4 = (char)uVar1;
        puVar4[1] = (char)((ushort)uVar1 >> 8);
      }
      if ((uVar8 == 0) || (param_1 == puVar3)) break;
      puVar4 = puVar5;
      puVar7 = (undefined4 *)*puVar3;
      puVar9 = puVar3;
    }
    __size = iVar2 + 5;
  }
  *puVar5 = *(undefined1 *)((int)param_1 + 9);
  __ptr = malloc(__size);
  if (__ptr == (undefined2 *)0x0) {
    return;
  }
  *(char *)(__ptr + 1) = (char)__size_00;
  *__ptr = 0xfc19;
  memcpy((void *)((int)__ptr + 3),__src,__size_00);
  (*DAT_00179d10)(5,1,__ptr,__size);
  free(__ptr);
  free(__src);
  return;
}
