// 功能：构造 String8 对象。
// 名称：String8
// 地址：0x1c2ec
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::String8(char const*, unsigned int) */

String8 * __thiscall android::String8::String8(String8 *this,char *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001c17c(param_1,param_2);
  *(int *)this = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_0001c160();
    *(undefined4 *)this = uVar2;
  }
  return this;
}
