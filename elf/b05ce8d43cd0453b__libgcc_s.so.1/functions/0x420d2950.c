// 功能：实现 __gnu_adduda3：处理相关业务逻辑；调用 CARRY4，读写参数对象字段，返回处理结果。
// 名称：__gnu_adduda3
// 地址：0x420d2950
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_adduda3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 + param_4 + (uint)CARRY4(param_1,param_3),param_1 + param_3);
}
