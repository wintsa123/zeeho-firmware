// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::SortedVectorImpl::indexOf、android::String8::~String8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017e30
// 地址：0x17e30
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00017e30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_1c;

  iVar3 = *(int *)(param_2 + 8);
  iVar2 = 0;
  iStack_1c = param_2;
  while( true ) {
    if (iVar2 == iVar3) {
      return 1;
    }
    android::String8::String8((String8 *)&iStack_1c,(String8 *)(*(int *)(param_2 + 4) + iVar2 * 4));
    iVar1 = android::SortedVectorImpl::indexOf((void *)(param_1 + 0x10));
    if (iVar1 < 0) break;
    android::String8::~String8((String8 *)&iStack_1c);
    iVar2 = iVar2 + 1;
  }
  android::String8::~String8((String8 *)&iStack_1c);
  return 0;
}
