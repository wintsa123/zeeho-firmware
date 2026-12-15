// 功能：实现 msgName：处理相关业务逻辑；调用 XOSAL::Listener::msgName，使用字符串 "connected"，按多分支选择处理路径，返回处理结果。
// 名称：msgName
// 地址：0x150ec
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::msgName(int) */

char * XOSAL::Listener::msgName(int param_1)

{
  switch(param_1) {
  case 0:
    return "connected";
  case 1:
    return "disconnected";
  case 2:
    return "recv";
  case 3:
    return "send";
  default:
    return "unknown";
  }
}
