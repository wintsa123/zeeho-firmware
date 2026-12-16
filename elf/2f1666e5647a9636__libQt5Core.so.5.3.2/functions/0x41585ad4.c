// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41581e0c、QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex::~QPersistentModelIndex、FUN_41585a0a、qBadAlloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41585ad4
// 地址：0x41585ad4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585ad4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  size_t __n;
  int iVar4;
  QPersistentModelIndex *this;
  QPersistentModelIndex *pQVar5;
  QPersistentModelIndex *pQVar6;
  undefined8 uVar7;

  puVar3 = (undefined1 *)*param_1;
  uVar1 = *(uint *)puVar3;
  if (param_3 == 0) {
    puVar3 = QArrayData::shared_null;
  }
  else if (((*(uint *)((int)puVar3 + 8) & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    pQVar6 = (QPersistentModelIndex *)
             FUN_41581e0c(puVar3,param_4,param_3,*(uint *)((int)puVar3 + 8) & 0x7fffffff,param_1,
                          uVar1,param_3);
    pQVar5 = (QPersistentModelIndex *)(param_2 * 8 + *(uint *)((int)puVar3 + 0xc) + (int)puVar3);
    if ((int)*(uint *)((int)puVar3 + 4) < (int)param_2) {
      for (; pQVar5 != pQVar6; pQVar6 = pQVar6 + 8) {
        QPersistentModelIndex::QPersistentModelIndex(pQVar6);
        *(undefined4 *)(pQVar6 + 4) = 0;
      }
    }
    else {
      for (; pQVar5 != pQVar6; pQVar5 = pQVar5 + 8) {
        QPersistentModelIndex::~QPersistentModelIndex(pQVar5);
      }
    }
    *(uint *)((int)puVar3 + 4) = param_2;
  }
  else {
    puVar3 = (undefined1 *)FUN_41585a0a(param_3);
    if ((uint *)puVar3 == (uint *)0x0) {
      qBadAlloc();
    }
    iVar2 = *param_1;
    *(uint *)((int)puVar3 + 4) = param_2;
    if (*(int *)(iVar2 + 4) < (int)param_2) {
      uVar7 = FUN_41581e0c();
    }
    else {
      uVar7 = CONCAT44(iVar2 + *(int *)(iVar2 + 0xc),*(int *)(iVar2 + 0xc) + param_2 * 8 + iVar2);
    }
    pQVar6 = (QPersistentModelIndex *)((ulonglong)uVar7 >> 0x20);
    pQVar5 = (QPersistentModelIndex *)(*(uint *)((int)puVar3 + 0xc) + (int)puVar3);
    if (uVar1 < 2) {
      __n = (int)(QPersistentModelIndex *)uVar7 - (int)pQVar6;
      this = pQVar5 + __n;
      memcpy(pQVar5,pQVar6,__n);
      iVar2 = *param_1;
      if ((int)param_2 < *(int *)(iVar2 + 4)) {
        iVar4 = *(int *)(iVar2 + 0xc);
        pQVar6 = (QPersistentModelIndex *)FUN_41581e0c();
        for (pQVar5 = (QPersistentModelIndex *)(iVar4 + param_2 * 8 + iVar2); pQVar6 != pQVar5;
            pQVar5 = pQVar5 + 8) {
          QPersistentModelIndex::~QPersistentModelIndex(pQVar5);
        }
      }
    }
    else {
      this = pQVar5;
      for (; (QPersistentModelIndex *)uVar7 != pQVar6; pQVar6 = pQVar6 + 8) {
        QPersistentModelIndex::QPersistentModelIndex(this,pQVar6);
        *(undefined4 *)(this + 4) = *(undefined4 *)(pQVar6 + 4);
        this = this + 8;
      }
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      pQVar6 = (QPersistentModelIndex *)FUN_41581e0c(puVar3);
      for (; pQVar6 != this; this = this + 8) {
        QPersistentModelIndex::QPersistentModelIndex(this);
        *(undefined4 *)(this + 4) = 0;
      }
    }
    *(byte *)((int)puVar3 + 0xb) =
         *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != (uint *)puVar3) {
    iVar2 = FUN_414d5546();
    if (iVar2 == 0) {
      if ((param_3 == 0) || (1 < uVar1)) {
        FUN_41581ee4();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,4);
      }
    }
    *param_1 = (int)puVar3;
  }
  return;
}
