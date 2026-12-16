// 功能：初始化进程凭证提供者时解析 profile 的 credentials_process 命令并拼接附加参数为字符串，其中处理配置路径加载、profile collection 获取、profile 查找与属性缺失日志。
// 名称：FUN_004175a8
// 地址：0x4175a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004175a8(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_3c;
  undefined4 local_38;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  memset(&local_3c,0,0x10);
  local_14 = 0;
  local_18 = 0;
  local_20 = 0;
  local_1c = 0;
  if (*(int *)(param_2 + 0x10) == 0) {
    local_18 = FUN_0041740c(param_1);
  }
  else {
    local_18 = aws_profile_collection_acquire(*(undefined4 *)(param_2 + 0x10));
  }
  local_20 = aws_get_profile_name(param_1,param_2 + 8);
  if ((local_18 != 0) && (local_20 != 0)) {
    local_1c = aws_profile_collection_get_profile(local_18,local_20);
  }
  if (local_1c == 0) {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x1802), 1 < uVar1)) {
      (**(code **)*local_2c)
                (local_2c,2,0x1802,
                 "Failed to resolve config profile during process credentials provider initialization."
                );
    }
  }
  else {
    FUN_00417538(param_1,local_1c,DAT_006726d0,&local_3c);
    if (local_3c == 0) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x1802), 1 < uVar1)) {
        (**(code **)*local_28)
                  (local_28,2,0x1802,
                   "Failed to resolve credentials_process command during process credentials provider initialization."
                  );
      }
    }
    else {
      iVar2 = aws_byte_buf_append_dynamic(&local_3c,&DAT_006726d4);
      if ((((iVar2 == 0) &&
           (local_14 = aws_string_new_from_array(param_1,local_38,local_3c), local_14 != 0)) &&
          (local_24 = (int *)aws_logger_get(), local_24 != (int *)0x0)) &&
         (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x1802), 4 < uVar1)) {
        (**(code **)*local_24)
                  (local_24,5,0x1802,
                   "Successfully loaded credentials_process command for process credentials provider."
                  );
      }
    }
  }
  aws_string_destroy(local_20);
  aws_profile_collection_release(local_18);
  aws_byte_buf_clean_up_secure(&local_3c);
  return local_14;
}
