// 功能：覆盖 profile 属性的子属性值：删除旧键，记录日志后写入新值；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_0054a34c
// 地址：0x54a34c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0054a34c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_14 = aws_string_new_from_array(*param_1,param_2[1],*param_2);
  if (local_14 != 0) {
    local_18 = aws_string_new_from_array(*param_1,param_3[1],*param_3);
    if (local_18 != 0) {
      local_20 = 0;
      aws_hash_table_remove(param_1 + 3,local_14,0,&local_20);
      if (local_20 != 0) {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x3c01), 4 < uVar1)) {
          (**(code **)*local_1c)
                    (local_1c,5,0x3c01,
                     "subproperty \"%s\" of property \"%s\" had value overridden with new value",
                     local_14 + 8,param_1[1] + 8);
        }
        FUN_0054a078(3,param_4);
      }
      iVar2 = aws_hash_table_put(param_1 + 3,local_14,local_18,0);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if (local_18 != 0) {
      aws_string_destroy(local_18);
    }
    aws_string_destroy(local_14);
  }
  return 0xffffffff;
}
