// 功能：用 vsnprintf 按格式串向 stuffer 写入文本，按需扩容并在失败时擦除临时缓冲
// 名称：FUN_00486d64
// 地址：0x486d64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00486d64(int param_1,char *param_2,__gnuc_va_list param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  __gnuc_va_list local_2c;
  __gnuc_va_list local_28;
  int local_24;
  char *local_20;
  byte local_19;
  size_t local_18;
  int local_14;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (param_2 == (char *)0x0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:233"
      ;
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      if (pcVar6 == (char *)0x0) {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = (char *)(*piVar5 + 0x15);
      }
      else {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x18000009;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      local_28 = param_3;
      local_14 = vsnprintf((char *)0x0,0,param_2,param_3);
      if (local_14 < 0) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:244"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar6 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar6 = pcVar6 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x1800000a;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else if (local_14 == 0x7fffffff) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:245"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar6 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar6 = pcVar6 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x1800000a;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else {
        local_18 = local_14 + 1;
        local_19 = (*(byte *)(param_1 + 0x1c) & 7) >> 2 != 0;
        local_20 = (char *)FUN_0048378e(param_1,local_18);
        *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfb | (local_19 & 1) << 2;
        if (local_20 == (char *)0x0) {
          uVar2 = 0xffffffff;
        }
        else {
          local_2c = param_3;
          local_24 = vsnprintf(local_20,local_18,param_2,param_3);
          if (local_24 == local_14) {
            iVar3 = FUN_004829c8(param_1,1);
            if (iVar3 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = FUN_00481620(param_1);
              iVar3 = FUN_004fbab4(uVar2);
              if (iVar3 == 0) {
                uVar2 = 0xffffffff;
              }
              else {
                uVar2 = 0;
              }
              cVar1 = FUN_004fbab4(uVar2);
              if (cVar1 == '\x01') {
                uVar2 = 0;
              }
              else {
                uVar2 = 0xffffffff;
              }
            }
          }
          else {
            iVar3 = FUN_004829c8(param_1,local_18);
            if (iVar3 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar4 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:268"
              ;
              piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
              pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
              if (pcVar6 == (char *)0x0) {
                piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar6 = (char *)(*piVar5 + 0x15);
              }
              else {
                piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                pcVar6 = pcVar6 + 1;
              }
              iVar3 = __tls_get_addr(&PTR_006714f0);
              *(char **)(iVar3 + 4) = pcVar6;
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
              *puVar4 = 0x1800000a;
              s2n_calculate_stacktrace();
              uVar2 = 0xffffffff;
            }
          }
          FUN_00486d4c(&local_2c);
        }
      }
      FUN_00486d4c(&local_28);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
