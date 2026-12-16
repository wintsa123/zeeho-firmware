// 功能：实现 mbedtls_ssl_get_record_expansion：查询、读取或获取所需数据；调用 FUN_000264ec、mbedtls_debug_print_msg，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002747c，根据条件分支处理。
// 名称：mbedtls_ssl_get_record_expansion
// 地址：0x27458
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_get_record_expansion(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int extraout_r2;
  int iVar4;
  int iVar5;

  iVar5 = param_1[0xe];
  if (iVar5 == 0) {
    iVar5 = FUN_000264ec(*param_1);
    return iVar5;
  }
  iVar2 = *(int *)(iVar5 + 0x50);
  if (iVar2 == 0) {
LAB_0002747c:
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1ec5,"should never happen");
    return -0x6c00;
  }
  uVar3 = *(uint *)(iVar2 + 4);
  if (uVar3 < 9) {
    if (uVar3 < 6) {
      if (uVar3 != 2) goto LAB_0002747c;
      piVar1 = (int *)(iVar5 + 0x14);
      iVar5 = param_1[3];
      iVar2 = *(int *)(iVar2 + 0x18);
      iVar4 = *piVar1 + iVar2;
      if (1 < iVar5) {
        iVar4 = iVar4 + iVar2;
      }
      goto LAB_0002749e;
    }
  }
  else if (uVar3 != 10) goto LAB_0002747c;
  iVar4 = *(int *)(iVar5 + 8);
LAB_0002749e:
  iVar5 = FUN_000264ec(*param_1,iVar2,iVar4,iVar5,param_1,param_2,param_3);
  return iVar5 + extraout_r2;
}
