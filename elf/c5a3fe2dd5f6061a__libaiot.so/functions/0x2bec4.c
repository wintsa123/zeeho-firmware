// 功能：实现 mbedtls_pk_parse_public_key：解析输入并执行相应处理流程；调用 mbedtls_pem_init、mbedtls_pem_read_buffer、mbedtls_pk_info_from_type、mbedtls_pk_setup、FUN_0002b924，使用字符串 "-----BEGIN RSA PUBLIC KEY-----"，并访问全局量 LAB_0002bf8c，根据条件分支处理。
// 名称：mbedtls_pk_parse_public_key
// 地址：0x2bec4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_pk_parse_public_key(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;

  mbedtls_pem_init(&local_2c);
  if ((param_3 == 0) || (*(char *)(param_2 + param_3 + -1) != '\0')) goto LAB_0002bf8c;
  iVar1 = mbedtls_pem_read_buffer
                    (&local_2c,"-----BEGIN RSA PUBLIC KEY-----","-----END RSA PUBLIC KEY-----",
                     param_2,0,0,auStack_30);
  if (iVar1 == 0) {
    local_34 = local_2c;
    iVar1 = mbedtls_pk_info_from_type(1);
    if (iVar1 == 0) {
      return -0x3c80;
    }
    iVar1 = mbedtls_pk_setup(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_0002b924(&local_34,local_34 + local_28,*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      mbedtls_pk_free(param_1);
    }
  }
  else if (iVar1 == -0x1080) {
    if (*(char *)(param_2 + param_3 + -1) != '\0') {
LAB_0002bf8c:
      mbedtls_pem_free(&local_2c);
      iVar1 = mbedtls_pk_info_from_type(1);
      if (iVar1 == 0) {
        return -0x3c80;
      }
      iVar1 = mbedtls_pk_setup(param_1,iVar1);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_34 = param_2;
      iVar1 = FUN_0002b924(&local_34,param_3 + param_2,*(undefined4 *)(param_1 + 4));
      if (iVar1 == 0) {
        return 0;
      }
      mbedtls_pk_free(param_1);
      if (iVar1 == -0x3b62) {
        local_34 = param_2;
        iVar1 = mbedtls_pk_parse_subpubkey(&local_34,param_3 + param_2,param_1);
        return iVar1;
      }
      return iVar1;
    }
    iVar1 = mbedtls_pem_read_buffer
                      (&local_2c,"-----BEGIN PUBLIC KEY-----","-----END PUBLIC KEY-----",param_2,0,0
                       ,auStack_30);
    if (iVar1 == 0) {
      local_34 = local_2c;
      iVar1 = mbedtls_pk_parse_subpubkey(&local_34,local_28 + local_2c,param_1);
    }
    else if (iVar1 == -0x1080) goto LAB_0002bf8c;
  }
  mbedtls_pem_free(&local_2c);
  return iVar1;
}
