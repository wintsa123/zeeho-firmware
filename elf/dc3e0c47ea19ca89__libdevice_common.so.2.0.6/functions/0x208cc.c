// 功能：实现 add：设置、写入或发送数据；调用 android::String8::String8、android::SortedVectorImpl::add、key_value_pair_t，返回处理结果。
// 名称：add
// 地址：0x208cc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::KeyedVector<android::String8, android::String8>::add(android::String8 const&,
   android::String8 const&) */

undefined4 __thiscall
android::KeyedVector<android::String8,android::String8>::add
          (KeyedVector<android::String8,android::String8> *this,String8 *param_1,String8 *param_2)

{
  undefined4 uVar1;
  KeyedVector<android::String8,android::String8> *pKStack_18;
  String8 *pSStack_14;

  pKStack_18 = this;
  pSStack_14 = param_1;
  android::String8::String8((String8 *)&pKStack_18,param_1);
  android::String8::String8((String8 *)&pSStack_14,param_2);
  uVar1 = android::SortedVectorImpl::add(this);
  key_value_pair_t<android::String8,android::String8>::~key_value_pair_t
            ((key_value_pair_t<android::String8,android::String8> *)&pKStack_18);
  return uVar1;
}
