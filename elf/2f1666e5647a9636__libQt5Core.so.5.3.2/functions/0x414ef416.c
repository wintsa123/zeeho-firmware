// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、VectorShiftRight、memcpy、FUN_414eec84、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414ef416
// 地址：0x414ef416
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ef416(int param_1,void *param_2,size_t param_3,int param_4)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  size_t __n;
  void *__dest_00;
  bool bVar6;
  undefined8 uVar7;
  uint local_40;
  int iStack_3c;

  uVar1 = *(uint *)(param_1 + 0x18);
  uVar2 = uVar1 & 0x3f;
  *(uint *)(param_1 + 0x18) = uVar1 + param_3;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_4 + (uint)CARRY4(uVar1,param_3);
  __dest = (void *)(uVar2 + 0x20 + param_1);
  if (param_4 + (uint)CARRY4(param_3,uVar2) == 0 && param_3 + uVar2 < 0x40) {
    __dest_00 = __dest;
  }
  else {
    __n = 0x40 - uVar2;
    __dest_00 = (void *)(param_1 + 0x20);
    uVar3 = param_3 + uVar2 & 0x3f;
    uVar7 = VectorShiftRight(CONCAT44(__n,__n),0x20);
    memcpy(__dest,param_2,__n);
    FUN_414eec84(param_1,__dest_00);
    uVar1 = param_3 - uVar3;
    param_4 = param_4 - (uint)(param_3 < uVar3);
    sVar4 = __n;
    for (iVar5 = 0;
        (int)((iVar5 - param_4) - (uint)(sVar4 < uVar1)) < 0 !=
        (SBORROW4(iVar5,param_4) != SBORROW4(iVar5 - param_4,(uint)(sVar4 < uVar1)));
        iVar5 = iVar5 + (uint)bVar6) {
      FUN_414eec84(param_1,(int)param_2 + sVar4);
      bVar6 = 0xffffffbf < sVar4;
      sVar4 = sVar4 + 0x40;
    }
    local_40 = (uint)uVar7;
    uVar3 = (uVar1 - local_40) + 0x3f & 0xffffffc0;
    iStack_3c = (int)((ulonglong)uVar7 >> 0x20);
    iVar5 = iStack_3c + -1 + (uint)(0x3e < local_40);
    bVar6 = uVar1 < local_40 - 0x3f;
    if ((int)((param_4 - iVar5) - (uint)bVar6) < 0 !=
        (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)bVar6))) {
      uVar3 = 0;
    }
    param_2 = (void *)((int)param_2 + __n + uVar3);
    param_3 = ((uVar2 - 0x40) + param_3) - uVar3;
  }
  memcpy(__dest_00,param_2,param_3);
  return;
}
