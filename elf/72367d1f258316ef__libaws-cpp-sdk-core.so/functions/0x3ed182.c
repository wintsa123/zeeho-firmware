// 功能：获取凭证的 Session Token：调用 aws_credentials_get_session_token 返回临时会话令牌游标。
// 名称：GetSessionToken
// 地址：0x3ed182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::GetSessionToken() const */

undefined4 * Aws::Crt::Auth::Credentials::GetSessionToken(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    aws_credentials_get_session_token(in_r0,*in_r1);
  }
  return in_r0;
}
