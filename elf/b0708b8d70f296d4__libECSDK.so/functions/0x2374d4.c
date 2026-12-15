// 功能：实现 _S_normalize_category：处理相关业务逻辑；调用 std::locale::_S_normalize_category、__throw_runtime_error，使用字符串 "locale::_S_normalize_category category not fo…"，按多分支选择处理路径，返回处理结果。
// 名称：_S_normalize_category
// 地址：0x2374d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::_S_normalize_category(int) */

int std::locale::_S_normalize_category(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (((param_1 & 0x3fU) == 0) || ((param_1 & 0xffffffc0U) != 0)) {
    switch(param_1) {
    case 1:
      return 2;
    case 2:
      return 8;
    case 3:
      param_1 = 4;
      break;
    case 4:
      return 0x10;
    case 5:
      return 0x20;
    case 6:
      return 0x3f;
    default:
                    /* WARNING: Subroutine does not return */
      __throw_runtime_error("locale::_S_normalize_category category not found");
    }
  }
  return param_1;
}
