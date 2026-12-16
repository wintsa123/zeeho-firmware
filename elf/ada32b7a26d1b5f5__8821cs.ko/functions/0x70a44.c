// 功能：实现 rtw_wps_start：初始化、分配或创建对象并建立所需关联；调用 ATOMIC_READ、arm_copy_from_user、__memzero、printk，使用字符串 "%s%sRTW: [%s] wps_start = %d "，并访问全局量 LAB_00070a96，根据条件分支处理。
// 名称：rtw_wps_start
// 地址：0x70a44
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wps_start(int param_1,undefined4 param_2,uint *param_3,byte *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_20 [3];
  uint local_14;

  iVar7 = *(int *)(param_1 + 0x480);
  local_14 = 0;
  iVar1 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 4);
  if (iVar1 == 1) {
    return 0xffffffea;
  }
  iVar1 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 8);
  if (iVar1 == 1 || param_3 == (uint *)0x0) {
    return 0xffffffea;
  }
  uVar3 = *param_3;
  uVar4 = *(uint *)(((uint)local_20 & 0xffffe000) + 8);
  uVar5 = uVar3 + 4;
  uVar6 = uVar5;
  if (uVar3 < 0xfffffffc) {
    uVar6 = (uVar5 - uVar4) - 1;
  }
  if (uVar3 < 0xfffffffc && uVar5 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(&local_14,uVar3,4,uVar6);
    if (iVar1 == 0) goto LAB_00070a96;
    puVar2 = (uint *)((int)local_20 + (0x10 - iVar1));
  }
  else {
    puVar2 = &local_14;
    iVar1 = 4;
  }
  __memzero(puVar2,iVar1);
LAB_00070a96:
  if (local_14 == 0) {
    local_14 = (uint)*param_4;
  }
  if (3 < rtw_drv_log_level) {
    local_20[0] = local_14;
    printk("%s%sRTW: [%s] wps_start = %d\n",&_LC2,&_LC2,"rtw_wps_start");
  }
  return 0;
}
