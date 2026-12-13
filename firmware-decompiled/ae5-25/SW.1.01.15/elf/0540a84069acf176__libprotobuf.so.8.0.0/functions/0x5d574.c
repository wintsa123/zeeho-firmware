// 功能：将调用转交给 CEscapeInternal。
// 名称：CEscapeString
// 地址：0x5d574
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::CEscapeString(char const*, int, char*, int) */

void google::protobuf::CEscapeString(char *param_1,int param_2,char *param_3,int param_4)

{
  CEscapeInternal(param_1,param_2,param_3,param_4,false,false);
  return;
}
