// 功能：NPN 协议协商：把协商得到的 NPN 协议名写入连接输出缓冲；先检查 param_1 是否为空；主要调用 strlen、FUN_00484bca、FUN_00483862、FUN_004b797c；失败返回 -1。
// 名称：FUN_004b7a60
// 地址：0x4b7a60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b7a60(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  byte local_21;
  void *local_20;
  byte local_19;
  void *local_18;
  undefined1 local_11;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_next_protocol.c:35"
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
    uVar7 = 0xffffffff;
  }
  else {
    sVar6 = strlen((char *)(param_1 + 0x7f8));
    local_11 = (undefined1)sVar6;
    iVar5 = FUN_00484bca(param_2,sVar6 & 0xff);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      iVar5 = FUN_00483862(param_2,param_1 + 0x7f8,local_11);
      if (iVar5 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        local_21 = 0;
        uVar7 = FUN_004b797c(local_11,&local_21);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 == '\x01') {
          iVar5 = FUN_00484bca(param_2,local_21);
          if (iVar5 < 0) {
            uVar7 = 0xffffffff;
          }
          else {
            local_20 = (void *)FUN_0048378e(param_2,local_21);
            local_18 = local_20;
            if (local_20 == (void *)0x0) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_next_protocol.c:45"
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
              uVar7 = 0xffffffff;
            }
            else {
              local_19 = local_21;
              if (local_21 != 0) {
                if (local_20 == (void *)0x0) {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_next_protocol.c:46"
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
                  return 0xffffffff;
                }
                memset(local_20,0,(uint)local_21);
              }
              uVar7 = 0;
            }
          }
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
    }
  }
  return uVar7;
}
