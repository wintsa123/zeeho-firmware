// 功能：用 ApiAllocator 将 int 值封装为 JSON 数值节点（WithInteger 重载，键为 const char*），再调用 WithNewKeyValue 写入当前对象。
// 名称：WithInteger
// 地址：0x3e8e2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithInteger(char const*, int) */

undefined4 __thiscall Aws::Crt::JsonObject::WithInteger(JsonObject *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;

  dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = WithDouble(this,param_1,dVar2);
  return uVar1;
}
