// 功能：实现 __asan_get_shadow_mapping：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x20000000。
// 名称：__asan_get_shadow_mapping
// 地址：0x3845c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_get_shadow_mapping(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 3;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x20000000;
  }
  return;
}
