// 功能：TLS 记录读取：解析 SSLv2 记录头并提取长度和版本；把结果写入输出参数 *param_4、*param_3；主要调用 FUN_00484c16、FUN_00484ba0、FUN_004831bc、FUN_0048297c；返回计算结果或状态码。
// 名称：FUN_004c615c
// 地址：0x4c615c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c615c(int param_1,undefined4 param_2,char *param_3,ushort *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 local_18;
  int local_14;

  local_14 = param_1 + 0x574;
  if ((uint)(*(int *)(param_1 + 0x588) - *(int *)(param_1 + 0x584)) < 5) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:39"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x14000002;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    iVar4 = FUN_00484c16(local_14,param_4);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else if ((short)*param_4 < 0) {
      *param_4 = *param_4 ^ 0x8000;
      if ((uint)*param_4 < (uint)(*(int *)(local_14 + 0x14) - *(int *)(local_14 + 0x10))) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:70"
        ;
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
        if (pcVar3 == (char *)0x0) {
          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar3 = (char *)(*piVar2 + 0x15);
        }
        else {
          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
          pcVar3 = pcVar3 + 1;
        }
        iVar4 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar4 + 4) = pcVar3;
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar1 = 0x14000002;
        s2n_calculate_stacktrace();
        uVar5 = 0xffffffff;
      }
      else {
        *param_4 = ((short)*(undefined4 *)(local_14 + 0x10) -
                   (short)*(undefined4 *)(local_14 + 0x14)) + *param_4;
        iVar4 = FUN_00484ba0(local_14,param_2);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          local_18 = 0;
          iVar4 = FUN_004831bc(local_14,&local_18,2);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            *param_3 = local_18._1_1_ + (char)local_18 * '\n';
            iVar4 = FUN_0048297c(local_14);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = 0;
            }
          }
        }
      }
    }
    else {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:61"
      ;
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      if (pcVar3 == (char *)0x0) {
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = (char *)(*piVar2 + 0x15);
      }
      else {
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
        pcVar3 = pcVar3 + 1;
      }
      iVar4 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar4 + 4) = pcVar3;
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar1 = 0x14000002;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}
