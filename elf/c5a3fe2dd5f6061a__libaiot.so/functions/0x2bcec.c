// 功能：实现 mbedtls_pk_parse_subpubkey：解析输入并执行相应处理流程；调用 mbedtls_asn1_get_tag、FUN_0002bbe0、mbedtls_asn1_get_bitstring_null、mbedtls_pk_info_from_type、mbedtls_pk_setup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_pk_parse_subpubkey
// 地址：0x2bcec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_pk_parse_subpubkey(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [12];

  local_28 = 0;
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_2c,0x30);
  if (iVar1 == 0) {
    iVar2 = *param_1 + local_2c;
    iVar1 = FUN_0002bbe0(param_1,iVar2,&local_28,auStack_24);
    if (iVar1 == 0) {
      iVar1 = mbedtls_asn1_get_bitstring_null(param_1,iVar2,&local_2c);
      if (iVar1 == 0) {
        if (iVar2 == *param_1 + local_2c) {
          iVar1 = mbedtls_pk_info_from_type(local_28);
          if (iVar1 == 0) {
            iVar1 = -0x3c80;
          }
          else {
            iVar1 = mbedtls_pk_setup(param_3,iVar1);
            if (iVar1 == 0) {
              if (local_28 == 1) {
                iVar1 = FUN_0002b924(param_1,iVar2,*(undefined4 *)(param_3 + 4));
                if (iVar1 == 0) {
                  if (*param_1 == iVar2) {
                    return 0;
                  }
                  iVar1 = -0x3b66;
                }
              }
              else {
                iVar1 = -0x3c80;
              }
              mbedtls_pk_free(param_3);
            }
          }
        }
        else {
          iVar1 = -0x3b66;
        }
      }
      else {
        iVar1 = iVar1 + -0x3b00;
      }
    }
  }
  else {
    iVar1 = iVar1 + -0x3d00;
  }
  return iVar1;
}
