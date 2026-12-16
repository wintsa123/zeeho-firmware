// 功能：解析端点规则的响应头表：遍历源头部表达式，求值并插入结果哈希表；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054e8c8
// 地址：0x54e8c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054e8c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_84 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58 [2];
  undefined1 auStack_50 [28];
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;

  local_14 = 0;
  uVar2 = aws_hash_table_get_entry_count(param_3);
  iVar3 = aws_hash_table_init(param_4,param_1,uVar2,aws_hash_string,aws_hash_callback_string_eq,
                              aws_hash_callback_string_destroy,0x54e895);
  if (iVar3 == 0) {
    aws_hash_iter_begin(auStack_84,param_3);
    while (cVar1 = aws_hash_iter_done(auStack_84), cVar1 != '\x01') {
      local_1c = local_80;
      local_20 = local_7c;
      local_14 = aws_mem_calloc(param_1,1,0x14);
      uVar2 = FUN_0054c7b4(local_20);
      FUN_0054c36c(local_14,param_1,uVar2,4);
      local_18 = 0;
      while (uVar4 = FUN_0054c7b4(local_20), local_18 < uVar4) {
        local_5c = 0;
        iVar3 = FUN_0054c980(local_20,&local_5c,local_18);
        if (iVar3 != 0) {
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_30 + 4))(local_30,0x3c03), 1 < uVar4)) {
            (**(code **)*local_30)(local_30,2,0x3c03,"Failed to get header.");
          }
          goto LAB_0054eb42;
        }
        iVar3 = FUN_0054d30c(param_1,local_5c,param_2,local_58);
        if ((iVar3 != 0) || (local_58[0] != 2)) {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_2c + 4))(local_2c,0x3c03), 1 < uVar4)) {
            (**(code **)*local_2c)(local_2c,2,0x3c03,"Failed to resolve header expr.");
          }
          goto LAB_0054eb42;
        }
        local_60 = aws_string_new_from_cursor(param_1,auStack_50);
        iVar3 = FUN_0054c604(local_14,&local_60);
        if (iVar3 != 0) {
          aws_string_destroy(local_60);
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_28 + 4))(local_28,0x3c03), 1 < uVar4)) {
            (**(code **)*local_28)(local_28,2,0x3c03,"Failed to add resolved header to result.");
          }
          goto LAB_0054eb42;
        }
        aws_endpoints_value_clean_up(local_58);
        local_18 = local_18 + 1;
      }
      uVar2 = aws_string_clone_or_reuse(param_1,local_1c);
      iVar3 = aws_hash_table_put(param_4,uVar2,local_14,0);
      if (iVar3 != 0) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar4)) {
          (**(code **)*local_24)(local_24,2,0x3c03,"Failed to add resolved header to result.");
        }
        goto LAB_0054eb42;
      }
      aws_hash_iter_next(auStack_84);
    }
    uVar2 = 0;
  }
  else {
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_34 + 4))(local_34,0x3c03), 1 < uVar4)) {
      (**(code **)*local_34)(local_34,2,0x3c03,"Failed to init table for resolved headers");
    }
LAB_0054eb42:
    aws_endpoints_value_clean_up(local_58);
    if (local_14 != 0) {
      FUN_0054e894(local_14);
    }
    aws_hash_table_clean_up(param_4);
    uVar2 = FUN_0054c208(0x3c06);
  }
  return uVar2;
}
