// 功能：Diffie-Hellman 密钥交换：服务端用客户端 DH 公钥计算共享密钥；主要调用 BN_bin2bn、DH_size、DH_compute_key、BN_free；返回计算结果或状态码。
// 名称：FUN_0050425a
// 地址：0x50425a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050425a(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uchar *s;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint len;
  ushort local_1e;
  int local_1c;
  BIGNUM *local_18;
  int local_14;

  local_1e = 0;
  local_14 = 0;
  local_18 = (BIGNUM *)0x0;
  iVar1 = FUN_005031a4(param_1);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00484c16(param_2,&local_1e);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      len = (uint)local_1e;
      s = (uchar *)FUN_00482df8(param_2,len);
      if (s == (uchar *)0x0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:284"
        ;
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        if (pcVar4 == (char *)0x0) {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = (char *)(*piVar3 + 0x15);
        }
        else {
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          pcVar4 = pcVar4 + 1;
        }
        iVar1 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar1 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x18000009;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
      else {
        local_18 = BN_bin2bn(s,len,(BIGNUM *)0x0);
        if (local_18 == (BIGNUM *)0x0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:287"
          ;
          piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
          if (pcVar4 == (char *)0x0) {
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = (char *)(*piVar3 + 0x15);
          }
          else {
            piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
            pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
            pcVar4 = pcVar4 + 1;
          }
          iVar1 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar1 + 4) = pcVar4;
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar2 = 0x18000009;
          s2n_calculate_stacktrace();
          uVar5 = 0xffffffff;
        }
        else {
          local_1c = DH_size((DH *)*param_1);
          iVar1 = FUN_004f789c(param_3,local_1c);
          if (iVar1 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            local_14 = DH_compute_key((uchar *)*param_3,local_18,(DH *)*param_1);
            if (local_14 < 1) {
              BN_free(local_18);
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_dhe.c:295"
              ;
              piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
              if (pcVar4 == (char *)0x0) {
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = (char *)(*piVar3 + 0x15);
              }
              else {
                piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
                pcVar4 = pcVar4 + 1;
              }
              iVar1 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar1 + 4) = pcVar4;
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar2 = 0x14000007;
              s2n_calculate_stacktrace();
              uVar5 = 0xffffffff;
            }
            else {
              param_3[1] = local_14;
              BN_free(local_18);
              uVar5 = 0;
            }
          }
        }
      }
    }
  }
  return uVar5;
}
