// 功能：实现 cfg80211_mlme_register_mgmt：初始化、分配或创建对象并建立所需关联；调用 software_udf、__kmalloc、memcmp、kfree、__local_bh_enable_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_mlme_register_mgmt
// 地址：0x2826c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint cfg80211_mlme_register_mgmt(int *param_1,int param_2,uint param_3,void *param_4,size_t param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  undefined1 auStack_38 [4];
  uint local_34;
  int local_30;
  int local_2c;

  iVar6 = *param_1;
  local_30 = param_2;
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)software_udf(2,0x28376);
    (*pcVar5)();
  }
  if (*(int *)(iVar6 + 0x10) == 0) {
    local_34 = 0xffffffa1;
  }
  else if ((((param_3 & 0xc) == 0) && (local_34 = param_3 & 0xffffff03, local_34 == 0)) &&
          ((int)((uint)(*(ushort *)(*(int *)(iVar6 + 0x10) + param_1[1] * 4 + 2) >>
                       ((int)param_3 >> 4 & 0xffU)) << 0x1f) < 0)) {
    piVar2 = (int *)__kmalloc(param_5 + 0x18,0x24080c0);
    if (piVar2 == (int *)0x0) {
      local_34 = 0xfffffff4;
    }
    else {
      *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
      piVar1 = param_1 + 6;
      piVar4 = (int *)*piVar1;
      local_2c = (int)piVar4;
      for (; piVar4 != piVar1; piVar4 = (int *)*piVar4) {
        if (*(ushort *)(piVar4 + 5) == param_3) {
          __n = piVar4[4];
          if ((int)param_5 <= piVar4[4]) {
            __n = param_5;
          }
          iVar3 = memcmp((void *)((int)piVar4 + 0x16),param_4,__n);
          if (iVar3 == 0) {
            local_34 = 0xffffff8e;
            kfree(piVar2);
            __local_bh_enable_ip(0x28358,0x200);
            return local_34;
          }
        }
      }
      memcpy((void *)((int)piVar2 + 0x16),param_4,param_5);
      piVar2[4] = param_5;
      *(short *)(piVar2 + 5) = (short)param_3;
      piVar2[2] = (int)param_1;
      piVar2[3] = local_30;
      *(int **)(local_2c + 4) = piVar2;
      *piVar2 = local_2c;
      piVar2[1] = (int)piVar1;
      param_1[6] = (int)piVar2;
      __local_bh_enable_ip(0x28304,0x200);
      FUN_00027c38((int *)(iVar6 + -0x140));
      pcVar5 = *(code **)(*(int *)(iVar6 + -0x140) + 0x10c);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(iVar6,param_1,param_3,1);
      }
    }
  }
  else {
    local_34 = 0xffffffea;
  }
  return local_34;
}
