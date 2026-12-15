// 功能：从连接接收回调读取数据到输入 stuffer，处理 EAGAIN 和 EOF
// 名称：FUN_004a4304
// 地址：0x4a4304
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004a4304(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_2 + 0x1c) == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1343"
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
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    iVar4 = -1;
  }
  else {
    iVar4 = FUN_00484140(param_1,param_3);
    if (iVar4 < 0) {
      iVar4 = -1;
    }
    else {
      do {
        piVar2 = __errno_location();
        *piVar2 = 0;
        iVar4 = (**(code **)(param_2 + 0x1c))
                          (*(undefined4 *)(param_2 + 0x24),*param_1 + param_1[5],param_3);
        if (-1 < iVar4) break;
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      if (iVar4 < 0) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:1350"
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
        *puVar1 = 0x1800003f;
        s2n_calculate_stacktrace();
        iVar4 = -1;
      }
      else {
        iVar5 = FUN_004836e0(param_1,iVar4);
        if (iVar5 < 0) {
          iVar4 = -1;
        }
      }
    }
  }
  return iVar4;
}
