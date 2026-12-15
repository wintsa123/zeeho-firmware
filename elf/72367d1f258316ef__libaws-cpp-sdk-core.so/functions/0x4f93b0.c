// 功能：随机数生成：通过 pthread_once 初始化全局 DRBG 状态池；主要调用 pthread_once、pthread_setspecific；返回计算结果或状态码。
// 名称：FUN_004f93b0
// 地址：0x4f93b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f93b0(void)

{
  pthread_key_t __key;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  void *__pointer;
  undefined4 uVar6;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char local_34 [20];
  char local_20 [16];

  builtin_strncpy(local_20,"s2n public drbg",0x10);
  builtin_strncpy(local_34,"s2n private drbg",0x11);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = 0;
  iVar2 = FUN_004f3c00(&local_44,local_20,0x10);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_54 = 0;
    iVar2 = FUN_004f3c00(&local_54,local_34,0x11);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar2 = pthread_once((pthread_once_t *)&DAT_006928d4,FUN_004f9384 + 1);
      if (iVar2 == 0) {
        if (DAT_006928d8 == 0) {
          iVar2 = __tls_get_addr(&PTR_006709c0);
          uVar6 = FUN_00505ee4(iVar2 + 8,&local_44,0);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            iVar2 = __tls_get_addr(&PTR_006709c0);
            uVar6 = FUN_00505ee4(iVar2 + 0x30,&local_54,1);
            cVar1 = FUN_004fbab4(uVar6);
            __key = DAT_006928d0;
            if (cVar1 == '\x01') {
              __pointer = (void *)__tls_get_addr(&PTR_006709c0);
              iVar2 = pthread_setspecific(__key,__pointer);
              if (iVar2 == 0) {
                iVar2 = __tls_get_addr(&PTR_006709c0);
                *(undefined1 *)(iVar2 + 0x58) = 1;
                uVar6 = 0;
              }
              else {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:226"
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
                *puVar3 = 0x18000025;
                s2n_calculate_stacktrace();
                uVar6 = 0xffffffff;
              }
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:221"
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
          *puVar3 = 0x1800000a;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:220"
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
        *puVar3 = 0x18000025;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
