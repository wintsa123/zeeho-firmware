// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_parse、FUN_00024968、software_udf、wiphy_idx_to_wiphy，操作全局量 DAT_000353cc、DAT_000353fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024d78
// 地址：0x24d78
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * FUN_00024d78(int param_1,int *param_2,uint *param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (*(int *)(param_1 + 0x28) == 0) {
    uVar4 = **(uint **)(param_1 + 4);
    if (uVar4 < DAT_000353cc + 0x14U) {
      piVar2 = (int *)0xffffffea;
    }
    else {
      uVar6 = DAT_000353cc + 7U & 0xfffffffc;
      piVar2 = (int *)nla_parse(DAT_000353fc,DAT_000353e4,
                                (int)*(uint **)(param_1 + 4) + uVar6 + 0x10,(uVar4 - uVar6) + -0x10,
                                &DAT_0002da90);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)FUN_00024968(DAT_000353fc);
        *param_3 = (uint)piVar2;
        if (piVar2 < (int *)0xfffff001) {
          iVar5 = *piVar2;
          if (iVar5 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0x24e54);
            (*pcVar1)();
          }
          *param_2 = iVar5 + -0x140;
          *(int *)(param_1 + 0x28) = *(int *)(iVar5 + -0x108) + 1;
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*param_3 + 0x14);
          return (int *)0x0;
        }
      }
    }
    return piVar2;
  }
  iVar5 = wiphy_idx_to_wiphy(*(int *)(param_1 + 0x28) + -1);
  if (iVar5 != 0) {
    *param_2 = iVar5 + -0x140;
    *param_3 = 0;
    piVar3 = (int *)(*param_2 + 0x360);
    piVar2 = *(int **)(*param_2 + 0x360);
    if (piVar3 != piVar2) {
      do {
        if (piVar2[3] == *(int *)(param_1 + 0x2c)) {
          *param_3 = (uint)(piVar2 + -2);
          if (piVar2 + -2 == (int *)0x0) {
            return (int *)0xffffffed;
          }
          return (int *)0x0;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar3 != piVar2);
    }
  }
  return (int *)0xffffffed;
}
