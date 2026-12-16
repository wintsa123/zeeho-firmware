// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_00074fcc、SBORROW4、FUN_00075944、FUN_000753c0，操作全局量 LAB_00075bec、LAB_00075c9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00075ba8
// 地址：0x75ba8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

longlong FUN_00075ba8(int param_1,int param_2,longlong *param_3,undefined4 param_4,uint param_5,
                     int param_6)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 local_40;
  int local_34;
  undefined4 uStack_30;
  undefined4 local_2c [2];

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  piVar4 = *(int **)(param_1 + 0xc);
  avio_seek(uVar3,param_2,(int)*param_3,*(undefined4 *)((int)param_3 + 4),0);
  FUN_00074fcc(param_1);
  local_40 = 0xff;
  uVar1 = extraout_r1;
LAB_00075bec:
  do {
    do {
      uVar6 = avio_seek(uVar3,uVar1,0,0,1);
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      bVar5 = param_5 < (uint)uVar6;
      if ((int)((param_6 - iVar2) - (uint)bVar5) < 0 !=
          (SBORROW4(param_6,iVar2) != SBORROW4(param_6 - iVar2,(uint)bVar5))) {
LAB_00075c9e:
        lVar7 = -0x8000000000000000;
        goto LAB_00075c74;
      }
      uVar6 = FUN_00075944(param_1,&local_34,&uStack_30,local_2c,param_3);
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) goto LAB_00075c9e;
    } while ((local_34 != param_2) ||
            ((iVar2 = *piVar4 + param_2 * 400, (*(uint *)(iVar2 + 0x50) & 6) == 4 &&
             (*(undefined **)(iVar2 + 0x54) == &DAT_000e15b4))));
    lVar7 = FUN_000753c0(param_1,param_2,0);
    FUN_00074f50(param_1,local_34,uStack_30,local_2c[0]);
    if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
      local_40 = *param_3;
      uVar1 = extraout_r1_00;
    }
    else {
      uVar1 = extraout_r1_00;
      if (*(int *)(iVar2 + 0x16c) != 0) {
        uVar1 = local_40._4_4_;
        if (local_40 < 0) goto LAB_00075bec;
        *(undefined4 *)param_3 = (undefined4)local_40;
        *(undefined4 *)((int)param_3 + 4) = local_40._4_4_;
      }
    }
    if (lVar7 != -0x8000000000000000) {
LAB_00075c74:
      FUN_00074fcc(param_1);
      return lVar7;
    }
  } while( true );
}
