// 功能：实现 property_get_int32：查询、读取或获取所需数据；调用 FUN_4218544c，根据条件分支处理，返回处理结果。
// 名称：property_get_int32
// 地址：0x4218556a
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int property_get_int32(int param_1,int param_2)

{
  if (param_1 != 0) {
    param_2 = FUN_4218544c(param_1,param_2,0x80000000,0xffffffff,0x7fffffff,0,param_2,
                           param_2 >> 0x1f);
  }
  return param_2;
}
