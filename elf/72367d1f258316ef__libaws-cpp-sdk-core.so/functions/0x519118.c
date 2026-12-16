// 功能：s2n 证书状态接收；入参 param_1、param_2，主要调用 FUN_00484ba0、FUN_00484d54、FUN_004f7a94、FUN_004831bc，并写入 p1+0x68、p1+0x8f8、p2+0x10 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00519118
// 地址：0x519118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00519118(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_18;
  char local_11 [5];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_cert_status.c:64"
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
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    local_11[0] = '\0';
    iVar5 = FUN_00484ba0(param_2,local_11);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else if (local_11[0] == '\x01') {
      if (*(int *)(param_1 + 0x68) == 1) {
        *(undefined4 *)(param_1 + 0x8f8) = 1;
      }
      local_18 = 0;
      iVar5 = FUN_00484d54(param_2,&local_18);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < local_18) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_cert_status.c:97"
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
        iVar5 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar5 + 4) = pcVar4;
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar2 = 0x1800000a;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004f7a94(param_1 + 0x8fc,local_18);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar5 = FUN_004831bc(param_2,*(undefined4 *)(param_1 + 0x8fc),local_18);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_004f0d44(param_1 + 0xb78,param_1,*(undefined4 *)(param_1 + 0x8fc),
                                 *(undefined4 *)(param_1 + 0x900));
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
        }
      }
    }
    else {
      uVar6 = 0;
    }
  }
  return uVar6;
}
