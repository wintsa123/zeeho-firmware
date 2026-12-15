// 功能：TLS 关闭流程：发送 close_notify 告警并标记写方向关闭；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_2；主要调用 FUN_004f35f8、FUN_004d7fc6、FUN_004f3640、FUN_004fecb4；返回计算结果或状态码。
// 名称：s2n_shutdown_send
// 地址：0x4e0cfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_shutdown_send(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 local_18;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_shutdown.c:64"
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
  else if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_shutdown.c:65"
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
    *param_2 = 0;
    if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
      uVar6 = 0;
    }
    else {
      FUN_004f35f8(param_1 + 0x6f4);
      iVar5 = FUN_004d7fc6(param_1,param_2);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004f3640(param_1 + 0x604);
        if (iVar5 == 0) {
          if (*(char *)(param_1 + 0x603) == '\0') {
            local_18 = 0;
            uVar6 = FUN_004fecb4(*(undefined4 *)(param_1 + 4),param_1 + 0x70,&local_18);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              bVar7 = *(uint *)(param_1 + 0x84) <= local_18._4_4_;
              if (local_18._4_4_ == *(uint *)(param_1 + 0x84)) {
                bVar7 = *(uint *)(param_1 + 0x80) <= (uint)local_18;
              }
              if (bVar7) {
                uVar6 = FUN_00526084(param_1);
                cVar1 = FUN_004fbab4(uVar6);
                if (cVar1 == '\x01') {
                  iVar5 = FUN_004d7fc6(param_1,param_2);
                  if (iVar5 < 0) {
                    uVar6 = 0xffffffff;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  uVar6 = 0xffffffff;
                }
              }
              else {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_shutdown.c:96"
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
                *puVar2 = 0x18000023;
                s2n_calculate_stacktrace();
                uVar6 = 0xffffffff;
              }
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0;
        }
      }
    }
  }
  return uVar6;
}
