// 功能：从配置文件加载 profile 集合：解析配置文件路径，调用 aws_profile_collection_new_from_file 以配置类型读取，记录成功/失败日志并销毁路径字符串。
// 名称：aws_load_profile_collection_from_config_file
// 地址：0x41e440
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_load_profile_collection_from_config_file
              (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_34 = param_2;
  uStack_30 = param_3;
  local_2c = param_1;
  local_18 = aws_get_config_file_path(param_1,&local_34);
  if (local_18 == 0) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x1802), 1 < uVar1)) {
      pcVar4 = *(code **)*local_24;
      uVar2 = aws_last_error();
      uVar2 = aws_error_str(uVar2);
      (*pcVar4)(local_24,2,0x1802,"Failed to resolve config file path: %s",uVar2);
    }
    local_14 = 0;
  }
  else {
    local_14 = aws_profile_collection_new_from_file(local_2c,local_18,1);
    if (local_14 == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x1802), 1 < uVar1)) {
        pcVar4 = *(code **)*local_1c;
        uVar2 = FUN_0041d840(local_18);
        uVar3 = aws_last_error();
        uVar3 = aws_error_str(uVar3);
        (*pcVar4)(local_1c,2,0x1802,
                  "Failed to build config profile collection from file at (%s) : %s",uVar2,uVar3);
      }
    }
    else {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x1802), 4 < uVar1)) {
        pcVar4 = *(code **)*local_20;
        uVar2 = FUN_0041d840(local_18);
        (*pcVar4)(local_20,5,0x1802,"Successfully built config profile collection from file at (%s)"
                  ,uVar2);
      }
    }
    aws_string_destroy(local_18);
  }
  return local_14;
}
