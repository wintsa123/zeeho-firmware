// 功能：读取签名结果普通属性：在属性哈希表查找名称，找到则输出值字符串指针，否则输出 0。
// 名称：aws_signing_result_get_property
// 地址：0x420b70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signing_result_get_property(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_c;

  local_c = 0;
  aws_hash_table_find(param_1 + 4,param_2,&local_c);
  *param_3 = 0;
  if (local_c != 0) {
    *param_3 = *(undefined4 *)(local_c + 4);
  }
  return 0;
}
