// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017cbe、android::String8::~String8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017d44
// 地址：0x17d44
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00017d44(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  param_2 = param_2 + param_4 * 0x10;
  iVar1 = param_3 + param_4 * 0x10;
  while (bVar2 = param_4 != 0, param_4 = param_4 + -1, bVar2) {
    param_2 = param_2 + -0x10;
    FUN_00017cbe(param_2,iVar1 + -0x10);
    android::String8::~String8((String8 *)(iVar1 + -8));
    iVar1 = iVar1 + -0x10;
  }
  return;
}
