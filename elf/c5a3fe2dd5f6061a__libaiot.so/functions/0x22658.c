// 功能：实现 mbedtls_rsa_rsassa_pss_verify_ext：检查条件或比较数据并返回判断结果；调用 mbedtls_rsa_public、mbedtls_rsa_private、mbedtls_md_info_from_type、mbedtls_md_get_size、mbedtls_mpi_bitlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_rsa_rsassa_pss_verify_ext
// 地址：0x22658
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_rsassa_pss_verify_ext
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
              undefined4 param_10)

{
  char cVar1;
  int iVar2;
  uint __n;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  uint uVar6;
  uint uVar7;
  char *__s1;
  undefined8 local_47c;
  undefined1 auStack_474 [12];
  undefined1 auStack_468 [63];
  char acStack_429 [16];
  char acStack_419 [1013];

  if (((param_4 != 1) || (*(int *)(param_1 + 0xa4) == 1)) &&
     (uVar7 = *(uint *)(param_1 + 4), uVar7 - 0x10 < 0x3f1)) {
    pcVar5 = acStack_429 + 1;
    if (param_4 == 0) {
      iVar2 = mbedtls_rsa_public(param_1,param_10,pcVar5);
    }
    else {
      iVar2 = mbedtls_rsa_private(param_1);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    if (pcVar5[uVar7 - 1] != -0x44) {
      return -0x4100;
    }
    if (param_5 != 0) {
      iVar2 = mbedtls_md_info_from_type(param_5);
      if (iVar2 == 0) {
        return -0x4080;
      }
      param_6 = mbedtls_md_get_size();
    }
    iVar2 = mbedtls_md_info_from_type(param_8);
    if (iVar2 != 0) {
      __n = mbedtls_md_get_size();
      local_47c = 0;
      iVar3 = mbedtls_mpi_bitlen(param_1 + 8);
      uVar6 = iVar3 - 1;
      if ((int)(uint)(byte)acStack_429[1] >> (uVar6 + (1 - uVar7) * 8 & 0xff) == 0) {
        if ((uVar6 & 7) == 0) {
          pcVar5 = acStack_429 + 2;
          uVar7 = uVar7 - 1;
        }
        if (__n + 2 <= uVar7) {
          mbedtls_md_init(auStack_474);
          iVar2 = mbedtls_md_setup(auStack_474,iVar2,0);
          if (iVar2 == 0) {
            __s1 = pcVar5 + ~__n + uVar7;
            iVar2 = FUN_000211d0(pcVar5,~__n + uVar7,__s1,__n,auStack_474);
            if (iVar2 == 0) {
              acStack_429[1] = (byte)(0xff >> (uVar7 * 8 - uVar6 & 0xff)) & acStack_429[1];
              do {
                pcVar4 = pcVar5 + 1;
                cVar1 = *pcVar5;
                if (__s1 + -1 <= pcVar5) break;
                pcVar5 = pcVar4;
              } while (cVar1 == '\0');
              if ((cVar1 == '\x01') && ((param_9 == -1 || ((int)__s1 - (int)pcVar4 == param_9)))) {
                iVar2 = mbedtls_md_starts(auStack_474);
                if (((iVar2 == 0) &&
                    (iVar2 = mbedtls_md_update(auStack_474,&local_47c,8), iVar2 == 0)) &&
                   ((iVar2 = mbedtls_md_update(auStack_474,param_7,param_6), iVar2 == 0 &&
                    (iVar2 = mbedtls_md_update(auStack_474,pcVar4,(int)__s1 - (int)pcVar4),
                    iVar2 == 0)))) {
                  iVar2 = mbedtls_md_finish(auStack_474,auStack_468);
                  if (iVar2 == 0) {
                    iVar3 = memcmp(__s1,auStack_468,__n);
                    iVar2 = 0;
                    if (iVar3 != 0) {
                      iVar2 = -0x4380;
                    }
                  }
                }
              }
              else {
                iVar2 = -0x4100;
              }
            }
          }
          mbedtls_md_free(auStack_474);
          return iVar2;
        }
      }
    }
  }
  return -0x4080;
}
