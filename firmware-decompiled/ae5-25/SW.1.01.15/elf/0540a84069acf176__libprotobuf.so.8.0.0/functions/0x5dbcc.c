// 功能：实现 DoubleToBuffer：处理相关业务逻辑；调用 block、google::protobuf::DoubleToBuffer、builtin_strncpy、snprintf、strtod，使用字符串 "inf"，根据条件分支处理，返回处理结果。
// 名称：DoubleToBuffer
// 地址：0x5dbcc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005dc3c) */
/* google::protobuf::DoubleToBuffer(double, char*) */

char * google::protobuf::DoubleToBuffer(double param_1,char *param_2)

{
  double dVar1;

  if (param_1 == INFINITY) {
    builtin_strncpy(param_2,"inf",4);
    return param_2;
  }
  if (param_1 == -INFINITY) {
    builtin_strncpy(param_2,"-inf",5);
    return param_2;
  }
  snprintf(param_2,0x20,"%.*g",0xf,param_1);
  dVar1 = strtod(param_2,(char **)0x0);
  if (param_1 != dVar1) {
    snprintf(param_2,0x20,"%.*g",0x11,param_1);
  }
  DelocalizeRadix(param_2);
  return param_2;
}
