// 功能：实现 nl_prob2int：处理相关业务逻辑；调用 strtod，根据条件分支处理，返回处理结果。
// 名称：nl_prob2int
// 地址：0x1f2dc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_prob2int(char *param_1)

{
  double dVar1;
  char *local_c;

  dVar1 = strtod(param_1,&local_c);
  if (local_c != param_1) {
    if (((1.0 < dVar1) && (dVar1 = dVar1 / 100.0, 1.0 < dVar1)) || (dVar1 < 0.0)) {
      return 0xfffffff8;
    }
    if ((*local_c == '\0') || ((*local_c == '%' && (local_c[1] == '\0')))) {
      return (int)(longlong)(dVar1 * 4294967295.0 + 0.5);
    }
  }
  return 0xfffffff9;
}
