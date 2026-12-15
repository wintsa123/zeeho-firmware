// 功能：实现 setauth_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xa28，返回处理结果。
// 名称：setauth_hdl
// 地址：0x39f3a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 setauth_hdl(int param_1,byte *param_2)

{
  if (*param_2 < 4) {
    *(uint *)(param_1 + 0xa28) = (uint)*param_2;
  }
  return 0;
}
