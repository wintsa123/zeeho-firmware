// 功能：实现 nl80211_pre_doit：处理相关业务逻辑；调用 rtnl_lock、FUN_000241b0、rtnl_unlock、rtnl_is_locked、printk，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_000255bc，根据条件分支处理。
// 名称：nl80211_pre_doit
// 地址：0x25538
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * nl80211_pre_doit(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  bVar2 = *(byte *)(param_1 + 0x15);
  bVar4 = bVar2 & 4;
  bVar5 = bVar2 & 4;
  bVar6 = bVar2 & 4;
  if ((bVar2 & 4) != 0) {
    rtnl_lock();
    bVar2 = *(byte *)(param_1 + 0x15);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    piVar8 = (int *)FUN_000241b0(*(undefined4 *)(param_3 + 0x14));
    if (piVar8 < (int *)0xfffff001) {
      *(int **)(param_3 + 0x18) = piVar8;
      return (int *)0x0;
    }
LAB_000255bc:
    if (bVar6 == 0) {
      return piVar8;
    }
    rtnl_unlock();
    return piVar8;
  }
  if ((bVar2 & 0x12) == 0) {
    return (int *)(bVar2 & 0x12);
  }
  iVar7 = rtnl_is_locked();
  if (iVar7 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x2eda);
    dump_stack();
  }
  piVar8 = (int *)FUN_00024968(*(undefined4 *)(param_3 + 0x14));
  if ((int *)0xfffff000 < piVar8) goto LAB_000255bc;
  iVar7 = *piVar8;
  iVar9 = piVar8[4];
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x255f8);
    (*pcVar1)();
  }
  if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1e) < 0) {
    if (iVar9 == 0) {
      if (bVar5 == 0) {
        return (int *)0xffffffea;
      }
      rtnl_unlock();
      return (int *)0xffffffea;
    }
    *(int *)(param_3 + 0x1c) = iVar9;
  }
  else {
    *(int **)(param_3 + 0x1c) = piVar8;
    if (iVar9 == 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1c)) goto LAB_000255a2;
      if (piVar8[1] == 10) {
        cVar3 = *(char *)((int)piVar8 + 0x2d);
      }
      else {
        if (piVar8[1] != 0xc) goto LAB_000255a2;
        cVar3 = *(char *)((int)piVar8 + 0x2e);
      }
      if (cVar3 != '\0') goto LAB_000255a2;
      goto LAB_000255f0;
    }
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1c)) || (*(int *)(iVar9 + 0x30) << 0x1f < 0))
  {
    disableIRQinterrupts();
    **(int **)(iVar9 + 0x29c) = **(int **)(iVar9 + 0x29c) + 1;
LAB_000255a2:
    *(int *)(param_3 + 0x18) = iVar7 + -0x140;
    return (int *)0x0;
  }
LAB_000255f0:
  if (bVar4 != 0) {
    rtnl_unlock();
  }
  return (int *)0xffffff9c;
}
