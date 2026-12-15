// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put_flag、nla_nest_start、nla_put、nla_put_u32、nla_put_u8，操作全局量 LAB_000476c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004768c
// 地址：0x4768c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004768c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  undefined4 uVar7;
  uint uVar8;

  piVar5 = (int *)(param_1 + 0x70);
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 != 0) {
      bVar1 = true;
      break;
    }
    bVar1 = false;
    piVar5 = piVar6;
  } while (piVar6 != (int *)(param_1 + 0x80));
  if (*(int *)(param_1 + 0xa8) == 2) {
    bVar1 = true;
  }
  if ((1 < *(uint *)(param_1 + 0x58)) || (uVar7 = 0, bVar1)) {
    iVar2 = nla_put_flag(param_2,0x46,(int *)(param_1 + 0x80),*(uint *)(param_1 + 0x58),param_4);
    if ((iVar2 == 0) && (iVar2 = nla_nest_start(param_2,0x51), iVar2 != 0)) {
      uVar8 = 0;
      piVar5 = (int *)(param_1 + 0x70);
      do {
        if (*piVar5 != 0) {
          iVar3 = nla_nest_start(param_2,uVar8);
          if ((iVar3 == 0) || (iVar4 = nla_put(param_2,1,piVar5[4],*piVar5), iVar4 != 0))
          goto LAB_000476c6;
          uVar7 = 0xfac01;
          if (piVar5[4] != 5) {
            uVar7 = 0xfac05;
          }
          iVar4 = nla_put_u32(param_2,3,uVar7);
          if (((iVar4 != 0) || (iVar4 = nla_put_u8(param_2,2,uVar8 & 0xff), iVar4 != 0)) ||
             ((*(uint *)(param_1 + 0x90) == uVar8 && (iVar4 = nla_put_flag(param_2,5), iVar4 != 0)))
             ) goto LAB_000476c6;
          nla_nest_end(param_2,iVar3);
        }
        uVar8 = uVar8 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar8 != 4);
      nla_nest_end(param_2,iVar2);
      uVar7 = 0;
    }
    else {
LAB_000476c6:
      uVar7 = 0xffffff97;
    }
  }
  return uVar7;
}
