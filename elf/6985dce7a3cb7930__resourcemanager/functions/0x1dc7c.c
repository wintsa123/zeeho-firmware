// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d750、__android_log_assert、valueFor，使用字符串 "%s: key not found"，并访问全局量 DAT_00025447，根据条件分支处理。
// 名称：FUN_0001dc7c
// 地址：0x1dc7c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001dc7c(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001d750();
  if (iVar1 < 0) {
    iVar1 = __android_log_assert
                      (&DAT_00025447,0,"%s: key not found",
                       "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = android::String8; VALUE = android::sp<resourcemanager::ResourceBase>]"
                      );
  }
  return *(int *)(param_1 + 4) + iVar1 * 8 + 4;
}
