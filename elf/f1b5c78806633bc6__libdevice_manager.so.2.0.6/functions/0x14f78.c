// 功能：调用 strcmp 比较两个字符串。
// 名称：do_compare
// 地址：0x14f78
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_compare(void const*, void const*) const */

int __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_compare
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  char *__s2;
  char *__s1;

  __s1 = *(char **)param_2;
  __s2 = *(char **)param_1;
  iVar1 = strcmp(__s1,__s2);
  iVar2 = strcmp(__s2,__s1);
  return (iVar2 >> 0x1f) - (iVar1 >> 0x1f);
}
