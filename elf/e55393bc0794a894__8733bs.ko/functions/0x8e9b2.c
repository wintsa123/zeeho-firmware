// 功能：实现 rtw_mp_dpk_track：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、strncmp、strlen、halrf_set_dpk_track，使用字符串 "off"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_dpk_track
// 地址：0x8e9b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_dpk_track(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcStack_18;

  iVar6 = *(int *)(*(int *)(param_1 + 0x480) + 0x44f0) + 0x3e98;
  uVar4 = *param_3;
  uVar7 = (uint)(ushort)param_3[1];
  uVar5 = *(uint *)(((uint)&pcStack_18 & 0xffffe000) + 8);
  if (!CARRY4(uVar4,uVar7) && uVar4 + uVar7 <= uVar5) {
    uVar5 = 0;
  }
  pcStack_18 = param_4;
  if (uVar5 == 0) {
    uVar4 = arm_copy_from_user(param_4,uVar4,uVar7);
  }
  else {
    uVar4 = uVar7;
  }
  if (uVar4 == 0) {
    param_4[(ushort)param_3[1]] = '\0';
    iVar1 = strncmp(param_4,"off",3);
    if ((iVar1 == 0) && (sVar2 = strlen(param_4), sVar2 < 4)) {
      halrf_set_dpk_track(iVar6,0);
      builtin_strncpy(param_4,"set dpk track off\n",0x13);
    }
    else {
      iVar1 = strncmp(param_4,"on",2);
      if ((iVar1 == 0) && (sVar2 = strlen(param_4), sVar2 < 3)) {
        halrf_set_dpk_track(iVar6,1);
        builtin_strncpy(param_4,"set dpk track on\n",0x12);
      }
    }
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar2;
    uVar3 = 0;
  }
  else {
    __memzero(param_4 + (uVar7 - uVar4),uVar4);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
