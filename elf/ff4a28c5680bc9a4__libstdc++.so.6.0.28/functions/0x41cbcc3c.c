// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__messages_get<wchar_t>、std::__throw_logic_error、std::wstring::wstring，使用字符串 "uninitialized __any_string"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cbcc3c
// 地址：0x41cbcc3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

wstring * FUN_41cbcc3c(wstring *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,int *param_6)

{
  allocator aaStack_38 [4];
  wchar_t *local_34;
  uint uStack_30;
  code *local_1c;

  local_1c = (code *)0x0;
  std::__facet_shims::__messages_get<wchar_t>
            (0,*(undefined4 *)(param_2 + 0x10),&local_34,param_3,param_4,param_5,*param_6,
             *(undefined4 *)(*param_6 + -0xc));
  if (local_1c == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("uninitialized __any_string");
  }
  std::wstring::wstring(param_1,local_34,uStack_30,aaStack_38);
  if (local_1c != (code *)0x0) {
    (*local_1c)(&local_34);
  }
  return param_1;
}
