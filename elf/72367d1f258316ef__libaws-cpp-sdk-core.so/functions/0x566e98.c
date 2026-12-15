// 功能：按键删除哈希表条目：校验表有效，查找键所在槽位，若存在则可选输出对应值、调用内部槽删除逻辑并标记 was_present；不存在则标记未找到并返回相应状态。
// 名称：aws_hash_table_remove
// 地址：0x566e98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_hash_table_remove(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_38;
  undefined4 local_24;
  undefined4 *local_20;
  int local_1c;
  undefined8 local_18;
  int local_c;

  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x292);
  }
  if ((param_3 != (undefined4 *)0x0) && (param_3 == (undefined4 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("p_value == ((void *)0) || (((sizeof(*(p_value))) == 0) || ((p_value)))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x293);
  }
  if ((param_4 != (undefined4 *)0x0) && (param_4 == (undefined4 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("was_present == ((void *)0) || (((sizeof(*(was_present))) == 0) || ((was_present)))"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x295);
  }
  local_c = *param_1;
  local_18 = FUN_00566110(local_c,param_2);
  uVar2 = (undefined4)((ulonglong)local_18 >> 0x20);
  local_38 = param_4;
  if (param_4 == (undefined4 *)0x0) {
    local_38 = &local_24;
  }
  local_1c = FUN_005666f0(local_c,uVar2,(int)local_18,uVar2,param_2,&local_20,0);
  if (local_1c == 0) {
    *local_38 = 1;
    if (param_3 == (undefined4 *)0x0) {
      if (*(int *)(local_c + 8) != 0) {
        (**(code **)(local_c + 8))(*local_20);
      }
      if (*(int *)(local_c + 0xc) != 0) {
        (**(code **)(local_c + 0xc))(local_20[1]);
      }
    }
    else {
      uVar2 = local_20[1];
      *param_3 = *local_20;
      param_3[1] = uVar2;
    }
    FUN_00566d22(local_c,local_20);
    cVar1 = aws_hash_table_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_hash_table_is_valid(map)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x2b7);
    }
  }
  else {
    *local_38 = 0;
    cVar1 = aws_hash_table_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_hash_table_is_valid(map)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                       ,0x2a6);
    }
  }
  return 0;
}
