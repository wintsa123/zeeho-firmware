// 功能：String16：设置 To。
// 名称：setTo
// 地址：0x1cba4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::setTo(android::String16 const&, unsigned int, unsigned int) */

undefined4 android::String16::setTo(String16 *param_1,uint param_2,uint param_3)

{
  SharedBuffer *this;
  undefined4 uVar1;
  String16 *pSVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  iVar5 = *(int *)param_2;
  uVar6 = FUN_0001c9ee(iVar5);
  pSVar2 = (String16 *)((ulonglong)uVar6 >> 0x20);
  uVar4 = (uint)uVar6;
  if (extraout_r3 < uVar4) {
    uVar3 = extraout_r2;
    if (uVar4 < extraout_r3 + extraout_r2) {
      uVar3 = uVar4 - extraout_r3;
    }
    if ((extraout_r3 != 0) || (uVar3 != uVar4)) {
      uVar4 = extraout_r3;
      if (pSVar2 == param_1) {
        __android_log_assert(0,0,"Not implemented");
        uVar3 = extraout_r2_00;
        uVar4 = extraout_r3_00;
      }
      uVar1 = setTo(param_1,(wchar16 *)(iVar5 + uVar4 * 2),uVar3);
      return uVar1;
    }
    setTo(param_1,pSVar2);
  }
  else {
    this = *(SharedBuffer **)param_1;
    if (this != (SharedBuffer *)0x0) {
      this = this + -0x10;
    }
    SharedBuffer::release(this,0);
    uVar1 = FUN_0001c99c();
    *(undefined4 *)param_1 = uVar1;
  }
  return 0;
}
