// 功能：构造 String8 对象。
// 名称：String8
// 地址：0x1c2ca
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::String8(char const*) */

String8 * __thiscall android::String8::String8(String8 *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  iVar2 = FUN_0001c17c(param_1,sVar1);
  *(int *)this = iVar2;
  if (iVar2 == 0) {
    uVar3 = FUN_0001c160();
    *(undefined4 *)this = uVar3;
  }
  return this;
}
