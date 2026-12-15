// 功能：内部辅助逻辑：调用 aws_json_value_new_from_string、aws_logger_get、FUN_00555c44、aws_byte_cursor_from_c_str，写入 p2+0x10；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00556244
// 地址：0x556244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00556244(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = aws_json_value_new_from_string(param_1,param_3,param_4);
  if (local_14 == 0) {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x3c02), 1 < uVar1)) {
      (**(code **)*local_28)(local_28,2,0x3c02,"Failed to parse provided string as json.");
    }
    uVar2 = FUN_00555c44(0x3c0a);
  }
  else {
    *(int *)(param_2 + 0x10) = local_14;
    aws_byte_cursor_from_c_str(&local_38,"version");
    local_18 = aws_json_value_get_from_object(local_14,local_38,uStack_34);
    if ((local_18 == 0) || (iVar3 = aws_json_value_get_string(local_18,auStack_40), iVar3 != 0)) {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x3c05), 1 < uVar1)) {
        (**(code **)*local_24)(local_24,2,0x3c05,"Failed to extract version.");
      }
      uVar2 = FUN_00555c44(0x3c09);
    }
    else {
      aws_byte_cursor_from_c_str(&local_30,"partitions");
      local_1c = aws_json_value_get_from_object(local_14,local_30,uStack_2c);
      if ((local_1c == 0) ||
         (iVar3 = aws_json_const_iterate_array(local_1c,0x555f41,param_2), iVar3 != 0)) {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x3c05), 1 < uVar1)) {
          (**(code **)*local_20)(local_20,2,0x3c05,"Failed to parse partitions.");
        }
        uVar2 = FUN_00555c44(0x3c0a);
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
