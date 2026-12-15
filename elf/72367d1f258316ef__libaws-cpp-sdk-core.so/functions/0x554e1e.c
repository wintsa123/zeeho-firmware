// 功能：初始化规范化 URI 路径字节缓冲；入参 param_1、param_2、param_3、param_4，主要调用 aws_byte_buf_init、aws_byte_buf_append、aws_logger_get、aws_byte_buf_append_dynamic，返回状态码（0 成功、-1 失败等）。
// 名称：aws_byte_buf_init_from_normalized_uri_path
// 地址：0x554e1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_byte_buf_init_from_normalized_uri_path
          (undefined4 param_1,int param_2,char *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_34;
  char *local_30;
  undefined4 local_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_34 = param_2;
  local_30 = param_3;
  local_2c = param_1;
  iVar1 = aws_byte_buf_init(param_4,param_1,param_2 + 2);
  if (iVar1 == 0) {
    if (local_34 == 0) {
      iVar1 = aws_byte_buf_append(param_4,&s_path_slash);
      if (iVar1 == 0) {
        return 0;
      }
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar2)) {
        (**(code **)*local_20)(local_20,2,0x3c03,"Failed to add path to object.");
      }
    }
    else if ((*local_30 == '/') ||
            (iVar1 = aws_byte_buf_append_dynamic(param_4,&s_path_slash), iVar1 == 0)) {
      iVar1 = aws_byte_buf_append_dynamic(param_4,&local_34);
      if (iVar1 == 0) {
        if ((*(char *)(*param_4 + -1 + param_4[1]) == '/') ||
           (iVar1 = aws_byte_buf_append_dynamic(param_4,&s_path_slash), iVar1 == 0)) {
          return 0;
        }
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
          (**(code **)*local_18)(local_18,2,0x3c03,"Failed to append slash to normalized path.");
        }
      }
      else {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
          (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to append path to normalized path.");
        }
      }
    }
    else {
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c03), 1 < uVar2)) {
        (**(code **)*local_14)(local_14,2,0x3c03,"Failed to append slash to normalized path.");
      }
    }
  }
  else {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar2)) {
      (**(code **)*local_24)(local_24,2,0x3c03,"Failed init buffer for parseUrl return.");
    }
  }
  aws_byte_buf_clean_up(param_4);
  uVar3 = FUN_00554320(0x3c06);
  return uVar3;
}
