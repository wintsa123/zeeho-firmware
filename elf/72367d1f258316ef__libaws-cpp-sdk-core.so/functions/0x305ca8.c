// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Utils::Json::JsonValue*,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
// 地址：0x305ca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JsonValue **
std::__get_helper<0u,Aws::Utils::Json::JsonValue*,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
          (_Tuple_impl *param_1)

{
  JsonValue **ppJVar1;

  ppJVar1 = __get_helper<0u,Aws::Utils::Json::JsonValue*,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
                      (param_1);
  return ppJVar1;
}
