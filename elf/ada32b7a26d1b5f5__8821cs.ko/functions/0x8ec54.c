// 功能：实现 rtw_mp_QueryDrv：查询、读取或获取所需数据；调用 printk、len、RTW_IWD_MAX_LEN、CARRY4、arm_copy_from_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD…"，并访问全局量 LAB_0008ecb6，根据条件分支处理。
// 名称：rtw_mp_QueryDrv
// 地址：0x8ec54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_QueryDrv(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *local_a0;
  undefined4 local_9c;
  char acStack_98 [132];

  pcVar7 = (char *)(uint)(ushort)param_3[1];
  if ((char *)0x7f < pcVar7) {
    if (rtw_drv_log_level < 2) {
      return 0xfffffff2;
    }
    local_9c = 0x80;
    local_a0 = pcVar7;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,"rtw_mp_QueryDrv"
          );
    return 0xfffffff2;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0x480) + 0x4558);
  uVar3 = *param_3;
  pcVar4 = *(char **)(((uint)&local_a0 & 0xffffe000) + 8);
  pcVar5 = pcVar7 + uVar3;
  pcVar6 = pcVar5;
  if (!CARRY4(uVar3,(uint)pcVar7)) {
    pcVar6 = pcVar5 + (-1 - (int)pcVar4);
  }
  if (!CARRY4(uVar3,(uint)pcVar7) && pcVar5 <= pcVar4) {
    pcVar4 = (char *)0x0;
  }
  pcVar5 = pcVar7;
  if (pcVar4 == (char *)0x0) {
    pcVar5 = (char *)arm_copy_from_user(acStack_98,uVar3,pcVar7,pcVar6);
  }
  if (pcVar5 != (char *)0x0) {
    __memzero(acStack_98 + ((int)pcVar7 - (int)pcVar5),pcVar5);
    return 0xfffffff2;
  }
  if (rtw_drv_log_level < 4) {
    iVar1 = strncmp(acStack_98,"autoload",8);
    if (iVar1 != 0) goto LAB_0008ecb6;
  }
  else {
    local_a0 = acStack_98;
    printk("%s%sRTW: %s:iwpriv in=%s\n",&_LC1,&_LC1,"rtw_mp_QueryDrv");
    iVar1 = strncmp(acStack_98,"autoload",8);
    if (iVar1 != 0) goto LAB_0008ecb6;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s:qAutoLoad\n",&_LC1,&_LC1,"rtw_mp_QueryDrv");
    }
  }
  if (*(char *)(iVar8 + 0x370) == '\0') {
    param_4[0] = 'o';
    param_4[1] = 'k';
    param_4[2] = '\0';
  }
  else {
    builtin_strncpy(param_4,"fail",5);
  }
LAB_0008ecb6:
  sVar2 = strlen(param_4);
  *(short *)(param_3 + 1) = (short)sVar2 + 1;
  return 0;
}
