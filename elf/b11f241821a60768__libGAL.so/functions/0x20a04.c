// 功能：实现 gcoSURF_WrapSurface：处理相关业务逻辑；调用 FUN_00037b3c、FUN_000378e0、FUN_00020638、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_WrapSurface
// 地址：0x20a04
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_WrapSurface(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;

  DAT_00055534 = DAT_00055534 + 1;
  if (*(int *)(param_1 + 0x6c) == 8) {
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 < 1) {
      if (param_2 != 0) {
        uVar2 = *(int *)(param_1 + 0x10) - 0x1f6;
        if (uVar2 < 6) {
          uVar6 = 1;
          uVar4 = *(uint *)(param_1 + 0x28);
        }
        else {
          uVar2 = *(uint *)(param_1 + 0x34);
          uVar6 = uVar2 >> 3;
          uVar4 = uVar2 * *(int *)(param_1 + 0x28) >> 3;
        }
        uVar7 = FUN_00037b3c(uVar4,param_2,param_3,uVar2,param_4);
        if ((int)((ulonglong)uVar7 >> 0x20) != 0) {
          uVar4 = (int)uVar7 * param_2 + param_2;
          uVar3 = FUN_000378e0(uVar4,uVar6);
          *(undefined4 *)(param_1 + 0x28) = uVar3;
        }
        FUN_00020638(param_1);
        if (*(uint *)(param_1 + 0x4c) == uVar4) {
          iVar5 = *(int *)(param_1 + 0x50);
        }
        else {
          *(uint *)(param_1 + 0x4c) = uVar4;
          iVar5 = FUN_000378e0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 400));
          iVar5 = uVar4 * iVar5;
          *(int *)(param_1 + 0x50) = iVar5;
        }
        iVar1 = *(int *)(param_1 + 0x70);
        iVar5 = *(int *)(param_1 + 0x200) * iVar5;
        *(int *)(param_1 + 0x54) = iVar5;
        *(uint *)(param_1 + 0x58) = iVar5 * (uint)*(byte *)(param_1 + 0x198);
      }
      *(int *)(param_1 + 0x90) = param_3;
      *(int *)(param_1 + 0x70) = iVar1 + 1;
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0x80) = 1;
      *(int *)(param_1 + 0x84) = param_4;
      *(undefined4 *)(param_1 + 0x7c) = 1;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    else if ((param_3 == 0) || (*(int *)(param_1 + 0x90) == param_3)) {
      if (param_4 == -1) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        if (*(int *)(param_1 + 0x84) != param_4) {
          uVar3 = 0xffffffff;
        }
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xfffffff3;
  }
  gcoOS_DebugStatus2Name(uVar3);
  DAT_00055534 = DAT_00055534 + 1;
  return uVar3;
}
