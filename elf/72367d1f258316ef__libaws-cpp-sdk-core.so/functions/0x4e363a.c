// 功能：TLS 1.3 CertificateVerify：生成待签名的 TLS 1.3 CertificateVerify 内容；主要调用 FUN_004e3f94、FUN_004ab692、FUN_004fbab4、FUN_00512938；返回计算结果或状态码。
// 名称：FUN_004e363a
// 地址：0x4e363a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e363a(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_578 [64];
  undefined1 auStack_538 [4];
  undefined4 local_534;
  byte local_530;
  int local_18;
  byte local_11;

  memset(auStack_538,0,0x520);
  iVar2 = FUN_004e3f94(auStack_538,param_1);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    local_11 = local_530;
    if (*(int *)(param_1 + 0x62c) == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_certificate_verify.c:116"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar2 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar2 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
    else {
      local_18 = *(int *)(param_1 + 0x62c) + 0x6c0;
      uVar6 = FUN_004ab692(param_1,local_534,local_18);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        iVar2 = FUN_00512938(local_18,auStack_578,local_11);
        if (iVar2 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar7 = (uint)local_11;
          iVar2 = FUN_004e3868(param_3);
          iVar2 = FUN_00481f94(param_2,iVar2 + uVar7);
          if (iVar2 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            iVar2 = FUN_00483862(param_2,
                                 "                                                                TLS 1.3, server CertificateVerify"
                                 ,0x40);
            if (iVar2 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              if (param_3 == 1) {
                iVar2 = FUN_00483862(param_2,"TLS 1.3, client CertificateVerify",0x22);
                if (iVar2 < 0) {
                  uVar6 = 0xffffffff;
                  goto LAB_004e3828;
                }
              }
              else {
                iVar2 = FUN_00483862(param_2,"TLS 1.3, server CertificateVerify",0x22);
                if (iVar2 < 0) {
                  uVar6 = 0xffffffff;
                  goto LAB_004e3828;
                }
              }
              iVar2 = FUN_00483862(param_2,auStack_578,local_11);
              if (iVar2 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                uVar6 = 0;
              }
            }
          }
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
LAB_004e3828:
  FUN_00517a50(auStack_538);
  return uVar6;
}
