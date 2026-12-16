// 功能：实现 _S_normalize_category：处理相关业务逻辑；调用 std::locale::_S_normalize_category、__throw_runtime_error，使用字符串 "locale::_S_normalize_category category not fo…"，并访问全局量 DAT_41d3c3ec，根据条件分支处理。
// 名称：_S_normalize_category
// 地址：0x41caa6c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_S_normalize_category(int) */

int std::locale::_S_normalize_category(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (((param_1 & 0x3fU) != 0) && ((param_1 & 0xffffffc0U) == 0)) {
    return param_1;
  }
  if (5 < param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::_S_normalize_category category not found");
  }
  return *(int *)(&DAT_41d3c3ec + (param_1 - 1U) * 4);
}
