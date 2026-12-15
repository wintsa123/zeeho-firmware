// 功能：Parcel：追加 From。
// 名称：appendFrom
// 地址：0x2b350
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::appendFrom(android::Parcel const*, unsigned int, unsigned int) */

int __thiscall android::Parcel::appendFrom(Parcel *this,Parcel *param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  flat_binder_object *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_3c;
  sp<android::ProcessState> asStack_2c [8];

  ProcessState::self();
  if (param_3 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    if (((uVar2 < param_2) || (uVar2 < param_3)) || (uVar2 < param_3 + param_2)) {
      iVar4 = -0x16;
      goto LAB_0002b404;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar9 = -1;
    local_3c = -2;
    for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x18); iVar4 = iVar4 + 1) {
      uVar2 = *(uint *)(iVar3 + iVar4 * 4);
      if (((param_2 <= uVar2) && (uVar2 + 0x10 <= param_3 + param_2)) &&
         (local_3c = iVar4, iVar9 == -1)) {
        iVar9 = iVar4;
      }
    }
    iVar5 = *(int *)(this + 0x10);
    iVar10 = *(int *)(param_1 + 4);
    iVar6 = (local_3c - iVar9) + 1;
    if ((*(uint *)(this + 0xc) < *(int *)(this + 8) + param_3) &&
       (iVar4 = growData(this,param_3), iVar4 != 0)) goto LAB_0002b404;
    memcpy((void *)(*(int *)(this + 4) + *(int *)(this + 0x10)),(void *)(iVar10 + param_2),param_3);
    *(uint *)(this + 0x10) = *(int *)(this + 0x10) + param_3;
    *(uint *)(this + 8) = *(int *)(this + 8) + param_3;
    if (0 < iVar6) {
      uVar2 = iVar6 + *(int *)(this + 0x18);
      if (*(uint *)(this + 0x1c) < uVar2) {
        uVar2 = uVar2 * 3 >> 1;
        pvVar1 = realloc(*(void **)(this + 0x14),uVar2 << 2);
        if (pvVar1 == (void *)0x0) {
          iVar4 = -0xc;
          goto LAB_0002b404;
        }
        *(void **)(this + 0x14) = pvVar1;
        *(uint *)(this + 0x1c) = uVar2;
      }
      iVar4 = 0;
      iVar6 = *(int *)(this + 0x18) << 2;
      for (; iVar9 <= local_3c; iVar9 = iVar9 + 1) {
        iVar8 = *(int *)(this + 4);
        iVar10 = *(int *)(iVar3 + iVar9 * 4) + (iVar5 - param_2);
        pfVar7 = (flat_binder_object *)(iVar8 + iVar10);
        *(int *)(*(int *)(this + 0x14) + iVar6) = iVar10;
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
        acquire_object((sp *)asStack_2c,pfVar7,this);
        if (*(int *)(iVar8 + iVar10) == 0x66642a85) {
          iVar10 = dup(*(int *)(pfVar7 + 8));
          *(undefined4 *)(pfVar7 + 0xc) = 1;
          *(int *)(pfVar7 + 8) = iVar10;
          *(undefined2 *)(this + 0x24) = 0x101;
          if (this[0x26] == (Parcel)0x0) {
            iVar4 = -0x7ffffff9;
          }
        }
        iVar6 = iVar6 + 4;
      }
      goto LAB_0002b404;
    }
  }
  iVar4 = 0;
LAB_0002b404:
  sp<android::ProcessState>::~sp(asStack_2c);
  return iVar4;
}
