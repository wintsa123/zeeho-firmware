// 功能：QVector<QPointF>::reallocData(int*,int,uint)：QVector<QPointF> 数据重分配；容量一致且引用计数<2 时原地复用（扩大时新元素清零、更新 size）；否则用 QArrayData::allocate(8,4,容量) 重新分配（失败 qBadAlloc），拷贝旧数据前 min(old,new) 个元素（共享时逐项拷贝，否则 memcpy），补齐零元素并继承标志字节，最后 deref 旧数据、归零则 QTypedArrayData<QPointF>::deallocate 并写入新指针。
// 名称：reallocData
// 地址：0xee548
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPointF>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void QVector<QPointF>::reallocData(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  RefCount *pRVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  RefCount *pRVar7;
  uint uVar8;
  undefined4 *puVar9;
  size_t __n;
  RefCount *pRVar10;
  undefined4 *__src;

  pRVar7 = (RefCount *)*param_1;
  uVar8 = *(uint *)pRVar7;
  if (param_3 == 0) {
    pRVar7 = (RefCount *)&QArrayData::shared_null;
  }
  else if (((*(uint *)(pRVar7 + 8) & 0x7fffffff) == param_3) && (uVar8 < 2)) {
    if (*(int *)(pRVar7 + 4) < param_2) {
      iVar2 = *(int *)(pRVar7 + 0xc);
      for (pRVar10 = pRVar7 + iVar2 + *(int *)(pRVar7 + 4) * 8;
          pRVar7 + iVar2 + param_2 * 8 != pRVar10; pRVar10 = pRVar10 + 8) {
        *(undefined4 *)pRVar10 = 0;
        *(undefined4 *)(pRVar10 + 4) = 0;
      }
    }
    *(int *)(pRVar7 + 4) = param_2;
  }
  else {
    pRVar7 = (RefCount *)QArrayData::allocate(8,4,param_3);
    if (pRVar7 == (RefCount *)0x0) {
      qBadAlloc();
    }
    iVar5 = *param_1;
    *(int *)(pRVar7 + 4) = param_2;
    iVar2 = *(int *)(iVar5 + 4);
    __src = (undefined4 *)(iVar5 + *(int *)(iVar5 + 0xc));
    if (param_2 <= iVar2) {
      iVar2 = param_2;
    }
    puVar6 = (undefined4 *)(iVar5 + *(int *)(iVar5 + 0xc) + iVar2 * 8);
    pRVar10 = pRVar7 + *(int *)(pRVar7 + 0xc);
    if (uVar8 < 2) {
      __n = (int)puVar6 - (int)__src;
      memcpy(pRVar10,__src,__n);
    }
    else {
      pRVar3 = pRVar10;
      for (puVar9 = __src; puVar9 != puVar6; puVar9 = puVar9 + 2) {
        uVar1 = *puVar9;
        *(undefined4 *)(pRVar3 + 4) = puVar9[1];
        *(undefined4 *)pRVar3 = uVar1;
        pRVar3 = pRVar3 + 8;
      }
      __n = (int)puVar9 - (int)__src;
    }
    iVar2 = *param_1;
    pRVar10 = pRVar10 + __n;
    if (*(int *)(iVar2 + 4) < param_2) {
      iVar5 = *(int *)(pRVar7 + 4);
      iVar4 = *(int *)(pRVar7 + 0xc);
      for (; pRVar10 != pRVar7 + iVar4 + iVar5 * 8; pRVar10 = pRVar10 + 8) {
        *(undefined4 *)pRVar10 = 0;
        *(undefined4 *)(pRVar10 + 4) = 0;
      }
    }
    pRVar7[0xb] = (RefCount)((byte)pRVar7[0xb] & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80);
  }
  if (pRVar7 != (RefCount *)*param_1) {
    iVar2 = QtPrivate::RefCount::deref((RefCount *)*param_1);
    if (iVar2 == 0) {
      QTypedArrayData<QPointF>::deallocate((QArrayData *)*param_1);
    }
    *param_1 = (int)pRVar7;
  }
  return;
}
