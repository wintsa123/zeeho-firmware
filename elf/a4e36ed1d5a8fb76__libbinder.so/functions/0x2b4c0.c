// 功能：Parcel：写入 Object。
// 名称：writeObject
// 地址：0x2b4c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeObject(flat_binder_object const&, bool) */

int __thiscall android::Parcel::writeObject(Parcel *this,flat_binder_object *param_1,bool param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  flat_binder_object *pfStack_1c;

  uVar7 = *(uint *)(this + 0x18);
  uVar5 = *(uint *)(this + 0x1c);
  pfStack_1c = param_1;
  if ((*(int *)(this + 0x10) + 0x10U <= *(uint *)(this + 0xc)) ||
     (iVar8 = growData(this,0x10), iVar8 == 0)) {
    if (uVar5 <= uVar7) {
      uVar5 = *(int *)(this + 0x18) * 3 + 6U >> 1;
      pvVar1 = realloc(*(void **)(this + 0x14),uVar5 << 2);
      if (pvVar1 == (void *)0x0) {
        return -0xc;
      }
      *(void **)(this + 0x14) = pvVar1;
      *(uint *)(this + 0x1c) = uVar5;
    }
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    iVar8 = *(int *)(this + 0x10);
    puVar6 = (undefined4 *)(*(int *)(this + 4) + iVar8);
    *puVar6 = *(undefined4 *)param_1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    if ((param_2) || (*(int *)(param_1 + 8) != 0)) {
      *(int *)(*(int *)(this + 0x14) + *(int *)(this + 0x18) * 4) = iVar8;
      ProcessState::self();
      acquire_object((sp *)&pfStack_1c,param_1,this);
      sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&pfStack_1c);
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
    }
    if (*(int *)param_1 == 0x66642a85) {
      if (this[0x26] == (Parcel)0x0) {
        return -0x7ffffff9;
      }
      *(undefined2 *)(this + 0x24) = 0x101;
    }
    iVar8 = finishWrite(this,0x10);
  }
  return iVar8;
}
