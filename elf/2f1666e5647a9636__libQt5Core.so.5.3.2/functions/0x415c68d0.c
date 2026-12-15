// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c683c、FUN_415c688c、FUN_415c65f2、QHashData::freeNode、QHashData::hasShrunk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c68d0
// 地址：0x415c68d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c68d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  QHashData *this;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;

  iVar2 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_415c683c();
    iVar2 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_415c688c(param_1,param_2,0,*param_1,param_4);
    if (*piVar1 != *param_1) {
      do {
        piVar3 = (int *)*piVar1;
        iVar4 = *piVar3;
        if (iVar4 == *param_1) {
          bVar5 = false;
        }
        else {
          bVar5 = *(int *)(iVar4 + 8) == piVar3[2];
        }
        FUN_415c65f2(piVar3 + 3);
        QHashData::freeNode((QHashData *)*param_1,piVar3);
        *piVar1 = iVar4;
        this = (QHashData *)*param_1;
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      } while (bVar5);
      QHashData::hasShrunk(this);
    }
    iVar2 = iVar2 - *(int *)(*param_1 + 0xc);
  }
  return iVar2;
}
