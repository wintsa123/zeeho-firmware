// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1caee
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(android::String8 const&) */

String16 * __thiscall android::String16::String16(String16 *this,String8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + -0xc);
  }
  uVar2 = FUN_0001c9b8(iVar1,iVar3 + -1);
  *(undefined4 *)this = uVar2;
  return this;
}
