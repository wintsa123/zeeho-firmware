// 功能：构造凭证作用域与签名键前缀：依次拼接日期、区域、服务与 aws4_request 到 credential_scope，再把 access key 和作用域拼成签名密钥前缀。
// 名称：FUN_0040ebc4
// 地址：0x40ebc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040ebc4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  int local_10;
  int local_c;

  if (*(int *)(param_1 + 0x130) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->credential_scope.len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x665);
  }
  local_c = param_1 + 0x10;
  local_10 = param_1 + 0x130;
  iVar1 = aws_byte_buf_reserve_relative(local_10,100);
  if (iVar1 == 0) {
    iVar1 = aws_date_time_to_utc_time_short_str(local_c + 0x1c,2,local_10);
    if (iVar1 == 0) {
      iVar1 = aws_byte_buf_append_byte_dynamic(local_10,0x2f);
      if (iVar1 == 0) {
        if (*(int *)(local_c + 4) != 1) {
          iVar1 = aws_byte_buf_append_dynamic(local_10,local_c + 0xc);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          iVar1 = aws_byte_buf_append_byte_dynamic(local_10,0x2f);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
        }
        iVar1 = aws_byte_buf_append_dynamic(local_10,local_c + 0x14);
        if (iVar1 == 0) {
          iVar1 = aws_byte_buf_append_byte_dynamic(local_10,0x2f);
          if (iVar1 == 0) {
            iVar1 = FUN_0040eb6c(*(undefined4 *)(param_1 + 0x14),local_10);
            if (iVar1 == 0) {
              aws_credentials_get_access_key_id(auStack_18,*(undefined4 *)(param_1 + 0xac));
              iVar1 = aws_byte_buf_append_dynamic(param_1 + 0x140,auStack_18);
              if (iVar1 == 0) {
                iVar1 = aws_byte_buf_append_byte_dynamic(param_1 + 0x140,0x2f);
                if (iVar1 == 0) {
                  aws_byte_cursor_from_buf(auStack_20,param_1 + 0x130);
                  iVar1 = aws_byte_buf_append_dynamic(param_1 + 0x140,auStack_20);
                  if (iVar1 == 0) {
                    uVar2 = 0;
                  }
                  else {
                    uVar2 = 0xffffffff;
                  }
                }
                else {
                  uVar2 = 0xffffffff;
                }
              }
              else {
                uVar2 = 0xffffffff;
              }
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
