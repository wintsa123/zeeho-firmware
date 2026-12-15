// 功能：获取 access key id：AWS 类型返回 +0x14 字符串游标，ECC 类型（3）返回 +0x14 字符串游标，其他返回空游标。
// 名称：aws_credentials_get_access_key_id
// 地址：0x410b70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_credentials_get_access_key_id(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = DAT_00689498;
  if (*(int *)(param_2 + 0x10) == 0) {
    if (*(int *)(param_2 + 0x14) != 0) {
      aws_byte_cursor_from_string(param_1,*(undefined4 *)(param_2 + 0x14));
      return param_1;
    }
  }
  else if ((*(int *)(param_2 + 0x10) == 3) && (*(int *)(param_2 + 0x14) != 0)) {
    aws_byte_cursor_from_string(param_1,*(undefined4 *)(param_2 + 0x14));
    return param_1;
  }
  *param_1 = DAT_00689494;
  param_1[1] = uVar1;
  return param_1;
}
