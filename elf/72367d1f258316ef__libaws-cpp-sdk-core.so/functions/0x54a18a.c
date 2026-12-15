// 功能：新建配置文件属性对象：分配哈希表以保存子属性；入参 param_1、param_2、param_3，主要调用 aws_mem_acquire、aws_hash_table_init、aws_string_new_from_array、FUN_0054a148，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_property_new
// 地址：0x54a18a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_profile_property_new(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *__s;
  int iVar1;
  undefined4 uVar2;

  __s = (undefined4 *)aws_mem_acquire(param_1,0x14);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x14);
    *__s = param_1;
    iVar1 = aws_hash_table_init(__s + 3,param_1,0,aws_hash_string,aws_hash_callback_string_eq,
                                aws_hash_callback_string_destroy,aws_hash_callback_string_destroy);
    if (iVar1 == 0) {
      uVar2 = aws_string_new_from_array(param_1,param_3[1],*param_3);
      __s[2] = uVar2;
      if (__s[2] != 0) {
        uVar2 = aws_string_new_from_array(param_1,param_2[1],*param_2);
        __s[1] = uVar2;
        if (__s[1] != 0) {
          *(bool *)(__s + 4) = *param_3 == 0;
          return __s;
        }
      }
    }
    FUN_0054a148(__s);
  }
  return (undefined4 *)0x0;
}
