// 功能：实现 dfb_window_event_type_name：处理相关业务逻辑；使用字符串 "KEYDOWN"，按多分支选择处理路径，返回处理结果。
// 名称：dfb_window_event_type_name
// 地址：0x5e16c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * dfb_window_event_type_name(uint param_1)

{
  if (param_1 == 0x100) {
    return "KEYDOWN";
  }
  if (param_1 < 0x101) {
    if (0x1f < param_1 - 1) {
      return "<invalid>";
    }
    switch(param_1) {
    case 1:
      return "POSITION";
    case 2:
      return "SIZE";
    case 3:
      return "POSITION_SIZE";
    case 4:
      return "CLOSE";
    default:
      return "<invalid>";
    case 8:
      return "DESTROYED";
    case 0x10:
      return "GOTFOCUS";
    case 0x20:
      return "LOSTFOCUS";
    }
  }
  if (param_1 == 0x40000) {
    return "MOTION";
  }
  if (param_1 < 0x40001) {
    if (param_1 == 0x10000) {
      return "BUTTONDOWN";
    }
    if (param_1 == 0x20000) {
      return "BUTTONUP";
    }
    if (param_1 == 0x200) {
      return "KEYUP";
    }
    return "<invalid>";
  }
  if (param_1 == 0x100000) {
    return "LEAVE";
  }
  if (param_1 == 0x200000) {
    return "WHEEL";
  }
  if (param_1 == 0x80000) {
    return "ENTER";
  }
  return "<invalid>";
}
