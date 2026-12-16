// 功能：内部函数：中止执行流程或报告断言失败；调用 compare_exchange_strong、find、end、std::thread::detach、erase，使用字符串 "it != threads_.end()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_002278e2
// 地址：0x2278e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002278e2(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20;
  int local_1c;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_20 = param_2;
  local_1c = param_1;
  do {
    local_10 = 0;
    iVar2 = std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::compare_exchange_strong
                      ((atomic<AlibabaCloud::OSS::ThreadExecutor::State> *)(local_1c + 4),&local_10,
                       1,5);
    if (iVar2 != 0) {
      local_14 = std::
                 unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                 ::find((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                         *)(local_1c + 8),(id *)&local_20);
      local_c = std::
                unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                ::end();
      bVar1 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_14,(_Node_iterator_base *)&local_c);
      if (bVar1) {
        std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::
        operator->((_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *)
                   &local_14);
        std::thread::detach();
        std::
        unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
        ::erase((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                 *)(local_1c + 8),local_14);
        std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::operator=
                  ((atomic<AlibabaCloud::OSS::ThreadExecutor::State> *)(local_1c + 4),0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("it != threads_.end()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/utils/ThreadExecutor.cc",0x52,
                    "void AlibabaCloud::OSS::ThreadExecutor::detach(std::thread::id)");
    }
  } while (local_10 != 2);
  return;
}
