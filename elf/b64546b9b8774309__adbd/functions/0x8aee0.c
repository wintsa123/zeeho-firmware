// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003bbc4、FUN_00038406、FUN_0008adfe、FUN_0002e960、FUN_00030af2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008aee0
// 地址：0x8aee0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008aee0(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *local_10;

  iVar5 = param_3 / 2;
  if (param_3 == 4) {
    FUN_0003bbc4(param_1,param_2);
  }
  else if (param_3 == 8) {
    FUN_00038406(param_1,param_2);
  }
  else if (param_3 < 0x10) {
    FUN_0008adfe(param_1,param_2,param_3,param_4);
  }
  else {
    iVar2 = FUN_0002e960(param_2,iVar5 * 4 + param_2,iVar5);
    bVar1 = false;
    if (iVar2 < 1) {
      if (iVar2 < 0) {
        FUN_00030af2(param_4,param_2 + iVar5 * 4,param_2,iVar5);
      }
      else {
        bVar1 = true;
      }
    }
    else {
      FUN_00030af2(param_4,param_2,param_2 + iVar5 * 4,iVar5);
    }
    iVar2 = param_3 * 8 + param_4;
    if (bVar1) {
      memset((void *)(param_4 + param_3 * 4),0,param_3 << 2);
    }
    else {
      FUN_0008aee0(param_4 + param_3 * 4,param_4,iVar5,iVar2);
    }
    FUN_0008aee0(param_1,param_2,iVar5,iVar2);
    FUN_0008aee0(param_1 + param_3 * 4,param_2 + iVar5 * 4,iVar5,iVar2);
    iVar2 = FUN_00030922(param_4,param_1,param_1 + param_3 * 4,param_3);
    iVar3 = FUN_00030af2(param_4 + param_3 * 4,param_4,param_4 + param_3 * 4,param_3);
    iVar4 = FUN_00030922(param_1 + iVar5 * 4,param_1 + iVar5 * 4,param_4 + param_3 * 4,param_3);
    uVar6 = (iVar2 - iVar3) + iVar4;
    if (uVar6 != 0) {
      local_10 = (uint *)((param_3 + iVar5) * 4 + param_1);
      uVar7 = *local_10;
      *local_10 = uVar6 + uVar7;
      if (uVar6 + uVar7 < uVar6) {
        do {
          local_10 = local_10 + 1;
          uVar6 = *local_10;
          *local_10 = uVar6 + 1;
        } while (uVar6 + 1 == 0);
      }
    }
  }
  return;
}
