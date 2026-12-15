// 功能：实现 reallocate：处理相关业务逻辑；调用 QTextEngine::LayoutData::reallocate、realloc、memcpy、memset、FUN_41b184a8，操作全局量 LAB_41b18534，根据条件分支处理，读写参数对象字段。
// 名称：reallocate
// 地址：0x41b18512
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::LayoutData::reallocate(int) */

undefined4 __thiscall QTextEngine::LayoutData::reallocate(LayoutData *this,int param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if ((((byte)this[0x30] & 8) == 0) || (*(int *)(this + 8) < param_1)) {
    iVar6 = (*(uint *)(*(int *)(this + 0x34) + 4) >> 2) + 1;
    iVar7 = ((*(uint *)(*(int *)(this + 0x34) + 4) & 0x7fffffff) >> 1) + 1;
    iVar5 = iVar6 + ((uint)(param_1 * 0x15) >> 2) + 2 + iVar7;
    if (*(int *)(this + 4) <= iVar5) {
      pvVar2 = *(void **)(this + 0xc);
      if (((byte)this[0x30] & 8) != 0) {
        pvVar2 = (void *)0x0;
      }
      pvVar2 = realloc(pvVar2,iVar5 * 4);
      if (pvVar2 != (void *)0x0) {
        if ((int)((uint)(byte)this[0x30] << 0x1c) < 0) {
          memcpy(pvVar2,*(void **)(this + 0xc),*(int *)(this + 4) << 2);
        }
        iVar3 = *(int *)(this + 4);
        *(void **)(this + 0xc) = pvVar2;
        this[0x30] = (LayoutData)((byte)this[0x30] & 0xf7);
        pvVar4 = (void *)((int)pvVar2 + iVar6 * 4);
        *(void **)(this + 0x10) = pvVar4;
        if (iVar3 < iVar6 + iVar7) {
          memset((void *)((int)pvVar2 + iVar3 * 4),0,((iVar6 + iVar7) - iVar3) * 4);
        }
        FUN_41b184a8(this + 0x14,(void *)((int)pvVar4 + iVar7 * 4),param_1);
        *(int *)(this + 4) = iVar5;
        goto LAB_41b18534;
      }
    }
    uVar1 = 0;
    this[0x30] = (LayoutData)((byte)this[0x30] & 0xf9 | 4);
  }
  else {
    FUN_41b184a8(this + 0x14,*(undefined4 *)(this + 0x14),param_1);
LAB_41b18534:
    uVar1 = 1;
  }
  return uVar1;
}
