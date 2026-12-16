// 功能：从 unique_ptr 元组中读取第 0 个元素（JsonValue* 裸指针）引用，用于数组释放器访问。
// 名称：__get_helper<0u,Aws::Utils::Json::JsonValue*,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
// 地址：0x36b04c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Json::JsonValue* const& std::__get_helper<0u, Aws::Utils::Json::JsonValue*,
   Aws::ArrayDeleter<Aws::Utils::Json::JsonValue> >(std::_Tuple_impl<0u,
   Aws::Utils::Json::JsonValue*, Aws::ArrayDeleter<Aws::Utils::Json::JsonValue> > const&) */

JsonValue **
std::__get_helper<0u,Aws::Utils::Json::JsonValue*,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
          (_Tuple_impl *param_1)

{
  JsonValue **ppJVar1;

  ppJVar1 = (JsonValue **)
            _Tuple_impl<0u,Aws::Utils::Json::JsonValue*,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
            ::_M_head(param_1);
  return ppJVar1;
}
