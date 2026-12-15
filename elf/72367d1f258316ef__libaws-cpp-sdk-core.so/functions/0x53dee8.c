// 功能：读取 fork 检测状态：通过 pthread_once/rwlock 初始化后返回页内代际值；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053dee8
// 地址：0x53dee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053dee8(uint *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;

  iVar2 = pthread_once((pthread_once_t *)&DAT_00692900,FUN_0053de44 + 1);
  if (iVar2 == 0) {
    if (DAT_006928ea == '\0') {
      if (DAT_006928f8 == '\x01') {
        iVar2 = pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_00692904);
        uVar7 = DAT_006928f4;
        if (iVar2 == 0) {
          *param_1 = DAT_006928f0;
          param_1[1] = uVar7;
          if (*DAT_006928fc == '\0') {
            iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00692904);
            if (iVar2 == 0) {
              iVar2 = pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00692904);
              uVar7 = DAT_006928f4;
              if (iVar2 == 0) {
                *param_1 = DAT_006928f0;
                param_1[1] = uVar7;
                if (*DAT_006928fc == '\0') {
                  *DAT_006928fc = '\x01';
                  bVar8 = 0xfffffffe < DAT_006928f0;
                  DAT_006928f0 = DAT_006928f0 + 1;
                  uVar7 = DAT_006928f4 + bVar8;
                  DAT_006928f4 = uVar7;
                  *param_1 = DAT_006928f0;
                  param_1[1] = uVar7;
                }
                iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00692904);
                if (iVar2 == 0) {
                  uVar6 = 0;
                }
                else {
                  puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar3 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:299"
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
                  *puVar3 = 0x18000052;
                  s2n_calculate_stacktrace();
                  uVar6 = 0xffffffff;
                }
              }
              else {
                puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar3 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:288"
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
                *puVar3 = 0x18000052;
                s2n_calculate_stacktrace();
                uVar6 = 0xffffffff;
              }
            }
            else {
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar3 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:282"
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
              *puVar3 = 0x18000052;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
          }
          else {
            iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00692904);
            if (iVar2 == 0) {
              uVar6 = 0;
            }
            else {
              puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar3 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:279"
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
              *puVar3 = 0x18000052;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
          }
        }
        else {
          puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar3 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:275"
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
          *puVar3 = 0x18000052;
          s2n_calculate_stacktrace();
          uVar6 = 0xffffffff;
        }
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:263"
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
        *puVar3 = 0x18000051;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
    else {
      cVar1 = FUN_004fc1fc();
      if (cVar1 == '\x01') {
        uVar6 = 0;
      }
      else {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:259"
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
        *puVar3 = 0x1c00002a;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
  }
  else {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_fork_detection.c:253"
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
    *puVar3 = 0x18000051;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
