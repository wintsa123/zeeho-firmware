// 功能：Json::Value::get(char const* begin, char const* end) const：按区间键调用 find 查找，命中返回对应 Value 副本，未命中返回空值副本。
// 名称：get
// 地址：0x76d54
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::get(char const*, char const*, Json::Value const&) const */

char * Json::Value::get(char *param_1,char *param_2,Value *param_3)

{
  Value *pVVar1;
  char *in_r3;
  Value *in_stack_00000000;

  pVVar1 = (Value *)find((Value *)param_2,(char *)param_3,in_r3);
  if (pVVar1 != (Value *)0x0) {
    in_stack_00000000 = pVVar1;
  }
  Value((Value *)param_1,in_stack_00000000);
  return param_1;
}
