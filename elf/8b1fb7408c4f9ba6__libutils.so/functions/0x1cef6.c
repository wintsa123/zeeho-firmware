// 功能：实现 remove：清理、释放相关资源或注销对象；调用 android::String16::remove、FUN_0001c9ee、SharedBuffer::editResize、memmove、SharedBuffer::release，操作全局量 LAB_0001cf62、LAB_0001cf1c，根据条件分支处理，读写参数对象字段。
// 名称：remove
// 地址：0x1cef6
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::remove(unsigned int, unsigned int) */

undefined4 __thiscall android::String16::remove(String16 *this,uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint extraout_r2;
  SharedBuffer *extraout_r3;
  SharedBuffer *pSVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar6 = FUN_0001c9ee(*(undefined4 *)this);
  uVar5 = (uint)uVar6;
  if (extraout_r2 < uVar5) {
    if (uVar5 < extraout_r2 + (int)((ulonglong)uVar6 >> 0x20)) {
      param_1 = uVar5 - param_2;
    }
    if (param_2 == 0) {
      if (param_1 == uVar5) {
        return 0;
      }
LAB_0001cf62:
      pSVar4 = *(SharedBuffer **)this;
      if (pSVar4 != (SharedBuffer *)0x0) {
        pSVar4 = pSVar4 + -0x10;
      }
      uVar5 = (param_1 + 1) * 2;
      iVar1 = SharedBuffer::editResize(pSVar4,uVar5);
      if (iVar1 != 0) {
        iVar1 = iVar1 + 0x10;
        *(undefined2 *)(uVar5 + iVar1 + -2) = 0;
        goto LAB_0001cf1c;
      }
    }
    else {
      pSVar4 = extraout_r3;
      if (extraout_r3 != (SharedBuffer *)0x0) {
        pSVar4 = extraout_r3 + -0x10;
      }
      iVar1 = SharedBuffer::editResize(pSVar4,(uVar5 + 1) * 2);
      if (iVar1 != 0) {
        pvVar3 = memmove((void *)(iVar1 + 0x10),(void *)(iVar1 + 0x10 + param_2 * 2),
                         ((1 - param_2) + uVar5) * 2);
        *(void **)this = pvVar3;
        goto LAB_0001cf62;
      }
    }
    uVar2 = 0xfffffff4;
  }
  else {
    pSVar4 = extraout_r3;
    if (extraout_r3 != (SharedBuffer *)0x0) {
      pSVar4 = extraout_r3 + -0x10;
    }
    SharedBuffer::release(pSVar4,0);
    iVar1 = FUN_0001c99c();
LAB_0001cf1c:
    *(int *)this = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
