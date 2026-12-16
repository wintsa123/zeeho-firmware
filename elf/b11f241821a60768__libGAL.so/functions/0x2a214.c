// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20000100、0x8020484、0x10000，返回处理结果。
// 名称：FUN_0002a214
// 地址：0x2a214
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002a214(int *param_1,undefined4 *param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_34;
  int local_30;

  if (param_3 == (ushort *)0x0) {
    local_30 = 0x24;
    local_34 = 0x20;
    iVar1 = 10;
    iVar3 = 0x1c;
    iVar7 = 0x18;
    iVar8 = 0x14;
    iVar4 = 0x10;
    iVar5 = 0xc;
    iVar2 = 4;
    iVar6 = 8;
    *param_2 = 0x20000100;
  }
  else {
    local_30 = 0x34;
    *param_2 = 0x8020484;
    local_34 = 0x30;
    iVar1 = 0xe;
    iVar3 = 0x2c;
    iVar7 = 0x28;
    iVar8 = 0x24;
    iVar4 = 0x20;
    iVar5 = 0x1c;
    iVar2 = 8;
    param_2[1] = (uint)*param_3 | *(int *)(param_3 + 2) << 0x10;
    iVar6 = 0x18;
    param_2[2] = *(int *)(param_3 + 4) - *(int *)param_3 & 0xffffU |
                 (*(int *)(param_3 + 6) - *(int *)(param_3 + 2)) * 0x10000;
    param_2[4] = 0x20000100;
  }
  if (param_4 == (ushort *)0x0) {
    *(undefined4 *)((int)param_2 + iVar6) = 0;
    *(undefined4 *)((int)param_2 + iVar5) = 0x3fff3fff;
  }
  else {
    *(uint *)((int)param_2 + iVar6) = (uint)*param_4 | *(int *)(param_4 + 2) << 0x10;
    *(uint *)((int)param_2 + iVar5) = (uint)param_4[4] | *(int *)(param_4 + 6) << 0x10;
  }
  *(undefined4 *)((int)param_2 + iVar4) = 0x8010001;
  *(undefined4 *)((int)param_2 + iVar8) = 0;
  *(undefined4 *)((int)param_2 + iVar7) = 0x8010001;
  *(undefined4 *)((int)param_2 + iVar3) = 0;
  *(undefined4 *)((int)param_2 + local_34) = 0x8010001;
  *(undefined4 *)((int)param_2 + local_30) = 0;
  if (*param_1 != 0) {
    param_2[iVar1] = 0x8010e03;
    iVar1 = iVar2 + 0xc;
    param_2[iVar2 + 7] = 8;
    param_2[iVar2 + 8] = 0x8010e02;
    param_2[iVar2 + 9] = 0x701;
    param_2[iVar2 + 10] = 0x48000000;
    param_2[iVar2 + 0xb] = 0x701;
  }
  return iVar1;
}
