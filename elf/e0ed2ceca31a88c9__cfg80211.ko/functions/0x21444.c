// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、nla_put、reg_get_max_bandwidth，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021444
// 地址：0x21444
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00021444(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  uint local_34;
  int local_2c [2];

  sVar1 = strlen((char *)(param_1 + 0xc));
  iVar2 = nla_put(param_2,0x21,sVar1 + 1,(char *)(param_1 + 0xc));
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      local_2c[0] = CONCAT31(local_2c[0]._1_3_,(char)*(int *)(param_1 + 0x10));
      iVar2 = nla_put(param_2,0x92,1,local_2c);
      if (iVar2 != 0) {
        return 0xffffffa6;
      }
    }
    psVar7 = *(short **)(param_2 + 0x9c);
    uVar3 = nla_put(param_2,0x22,0);
    uVar3 = uVar3 >> 0x1f;
    if (psVar7 == (short *)0x0) {
      uVar3 = 1;
    }
    if (uVar3 == 0) {
      if (*(int *)(param_1 + 8) != 0) {
        local_34 = 0;
        iVar2 = param_1;
        do {
          psVar5 = *(short **)(param_2 + 0x9c);
          uVar3 = nla_put(param_2,local_34,0);
          uVar3 = uVar3 >> 0x1f;
          if (psVar5 == (short *)0x0) {
            uVar3 = 1;
          }
          if (uVar3 != 0) {
            return 0xffffffa6;
          }
          iVar6 = *(int *)(iVar2 + 0x1c);
          if (iVar6 == 0) {
            iVar6 = reg_get_max_bandwidth(param_1,iVar2 + 0x14);
          }
          local_2c[0] = *(int *)(iVar2 + 0x28);
          iVar4 = nla_put(param_2,1,4,local_2c);
          if (iVar4 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x14);
          iVar4 = nla_put(param_2,2,4,local_2c);
          if (iVar4 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x18);
          iVar4 = nla_put(param_2,3,4,local_2c);
          if (iVar4 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = iVar6;
          iVar6 = nla_put(param_2,4,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x20);
          iVar6 = nla_put(param_2,5,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x24);
          iVar6 = nla_put(param_2,6,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          local_2c[0] = *(int *)(iVar2 + 0x2c);
          iVar6 = nla_put(param_2,7,4,local_2c);
          if (iVar6 != 0) {
            return 0xffffffa6;
          }
          iVar2 = iVar2 + 0x1c;
          *psVar5 = (short)*(undefined4 *)(param_2 + 0x9c) - (short)psVar5;
          local_34 = local_34 + 1;
        } while (local_34 < *(uint *)(param_1 + 8));
      }
      *psVar7 = (short)*(undefined4 *)(param_2 + 0x9c) - (short)psVar7;
      return 0;
    }
  }
  return 0xffffffa6;
}
