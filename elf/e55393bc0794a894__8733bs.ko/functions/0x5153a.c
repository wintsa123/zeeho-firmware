// 功能：实现 rtw_ht_operation_update：设置、写入或发送数据；调用 printk、ATOMIC_READ，使用字符串 "%s%sRTW: %s current operation mode=0x%X "，并访问全局量 LAB_00051632，根据条件分支处理。
// 名称：rtw_ht_operation_update
// 地址：0x5153a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_ht_operation_update(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(param_1 + 0x57c) == '\0') {
    return 0;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s current operation mode=0x%X\n",&_LC2,&_LC2,"rtw_ht_operation_update",
           *(undefined2 *)(param_1 + 0x620));
  }
  uVar1 = *(ushort *)(param_1 + 0x620);
  if ((uVar1 & 4) == 0) {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x608) != 0) {
      *(ushort *)(param_1 + 0x620) = uVar1 | 4;
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x608) == 0) {
      *(ushort *)(param_1 + 0x620) = uVar1 & 0xfffb;
      iVar3 = 1;
    }
  }
  if ((*(ushort *)(param_1 + 0x620) & 0x10) == 0) {
    if ((*(int *)(param_1 + 0x574) == 0) && (iVar2 = ATOMIC_READ(param_1 + 0x614), iVar2 == 0)) {
      if ((*(ushort *)(param_1 + 0x620) & 0x10) != 0) goto LAB_00051632;
    }
    else {
      *(ushort *)(param_1 + 0x620) = *(ushort *)(param_1 + 0x620) | 0x10;
      iVar3 = iVar3 + 1;
    }
  }
  else {
LAB_00051632:
    uVar1 = 3;
    if (*(int *)(param_1 + 0x574) != 0) goto LAB_000515ba;
    iVar2 = ATOMIC_READ(param_1 + 0x614);
    if (iVar2 == 0) {
      *(ushort *)(param_1 + 0x620) = *(ushort *)(param_1 + 0x620) & 0xffef;
      iVar3 = iVar3 + 1;
    }
  }
  uVar1 = 3;
  if ((*(int *)(param_1 + 0x574) == 0) &&
     (((*(ushort *)(param_1 + 0x593) & 2) == 0 || (uVar1 = 2, *(int *)(param_1 + 0x60c) == 0)))) {
    iVar2 = ATOMIC_READ(param_1 + 0x614);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
  }
LAB_000515ba:
  if (uVar1 != (*(ushort *)(param_1 + 0x620) & 3)) {
    *(ushort *)(param_1 + 0x620) = uVar1 | *(ushort *)(param_1 + 0x620) & 0xfffc;
    iVar3 = iVar3 + 1;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s new operation mode=0x%X changes=%d\n",&_LC2,&_LC2,"rtw_ht_operation_update",
           *(undefined2 *)(param_1 + 0x620),iVar3);
  }
  return iVar3;
}
