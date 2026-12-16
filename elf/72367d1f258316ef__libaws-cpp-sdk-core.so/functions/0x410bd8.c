// 功能：获取 secret access key：仅 AWS 类型（0）返回 +0x18 字符串游标，其他返回空游标。
// 名称：aws_credentials_get_secret_access_key
// 地址：0x410bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_credentials_get_secret_access_key(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = DAT_00689498;
  if ((*(int *)(param_2 + 0x10) == 0) && (*(int *)(param_2 + 0x18) != 0)) {
    aws_byte_cursor_from_string(param_1,*(undefined4 *)(param_2 + 0x18));
  }
  else {
    *param_1 = DAT_00689494;
    param_1[1] = uVar1;
  }
  return param_1;
}
