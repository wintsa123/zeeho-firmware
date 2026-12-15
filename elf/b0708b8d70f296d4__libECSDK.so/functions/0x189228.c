// 功能：实现 CopyElemPosTree：复制、移动或整理数据；调用 ECSDK_MARKUP::ElemPosTree::CopyElemPosTree、operator_delete__、operator_new__、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CopyElemPosTree
// 地址：0x189228
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::ElemPosTree::CopyElemPosTree(ECSDK_MARKUP::ElemPosTree*, int) */

void __thiscall
ECSDK_MARKUP::ElemPosTree::CopyElemPosTree(ElemPosTree *this,ElemPosTree *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = *(int *)(this + 4);
  pvVar2 = *(void **)this;
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      pvVar3 = *(void **)((int)pvVar2 + iVar5 * 4);
      iVar5 = iVar5 + 1;
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
        pvVar2 = *(void **)this;
        iVar1 = *(int *)(this + 4);
      }
    } while (iVar5 <= iVar1 + -1 >> 0x10);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  if (param_2 < 8) {
    iVar1 = 1;
    *(undefined4 *)(this + 4) = 8;
    *(undefined4 *)(this + 8) = 1;
  }
  else {
    *(int *)(this + 4) = param_2;
    iVar1 = (param_2 + -1 >> 0x10) + 1;
    *(int *)(this + 8) = iVar1;
  }
  pvVar2 = operator_new__(iVar1 << 2);
  iVar1 = *(int *)(this + 8);
  *(void **)this = pvVar2;
  if (0 < iVar1) {
    iVar7 = 0x10000;
    iVar5 = 0;
    while( true ) {
      iVar6 = iVar5 + 1;
      if (iVar1 == iVar6) {
        iVar7 = *(int *)(this + 4) + iVar5 * -0x10000;
      }
      pvVar3 = operator_new__(iVar7 << 5);
      iVar4 = *(int *)this;
      iVar1 = *(int *)param_1;
      *(void **)((int)pvVar2 + iVar5 * 4) = pvVar3;
      memcpy(*(void **)(iVar4 + iVar5 * 4),*(void **)(iVar1 + iVar5 * 4),iVar7 << 5);
      iVar1 = *(int *)(this + 8);
      if (iVar1 <= iVar6) break;
      pvVar2 = *(void **)this;
      iVar5 = iVar6;
    }
  }
  return;
}
