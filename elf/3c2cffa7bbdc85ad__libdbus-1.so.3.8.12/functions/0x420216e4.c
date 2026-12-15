// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc、FUN_4201ec48、FUN_4202d4ac、thunk_FUN_4202d47c、FUN_4202d520，操作全局量 LAB_4202176a、LAB_42021714，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420216e4
// 地址：0x420216e4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420216e4(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_20;
  int local_1c [2];

  iVar2 = dbus_malloc(0x10);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_4201ec48(*param_1 + 4,8,&local_20,local_1c);
  if (iVar3 == 0) {
    local_20 = (int *)0x0;
  }
  else if (local_20 != (int *)0x0) {
    bVar1 = *(byte *)(*local_20 + local_1c[0]);
    local_1c[0] = local_1c[0] + 1;
    iVar3 = FUN_4202d4ac(iVar2,bVar1 + 4);
    if (iVar3 == 0) goto LAB_4202176a;
    iVar3 = thunk_FUN_4202d47c(local_20,local_1c[0],(uint)bVar1,iVar2,0);
    if (iVar3 == 0) {
      FUN_4202d520(iVar2);
      dbus_free(iVar2);
      return 0;
    }
    goto LAB_42021714;
  }
  iVar3 = FUN_4202d4ac(iVar2,4);
  if (iVar3 == 0) {
LAB_4202176a:
    dbus_free(iVar2);
    return 0;
  }
LAB_42021714:
  uVar4 = *(undefined4 *)(iVar2 + 4);
  *(undefined1 *)((int)param_1 + 7) = 1;
  FUN_4201feac(param_1 + 2,iVar2,uVar4);
  return 1;
}
