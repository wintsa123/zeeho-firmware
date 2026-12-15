// 功能：TLS 记录读取：按记录保护类型分派记录解密与解析；主要调用 FUN_004c6440、FUN_004c6668、FUN_004c8940、FUN_004c75b0；失败返回 -1。
// 名称：FUN_004c66a2
// 地址：0x4c66a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c66a2(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined2 local_30;
  char local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_2d = '\0';
  local_30 = 0;
  iVar1 = FUN_004c6440(param_1,&local_2d,&local_30);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    local_28 = *(undefined4 *)(param_1 + 0x240);
    local_2c = *(undefined4 *)(param_1 + 0x244);
    iVar1 = FUN_004c6668(param_1,local_2d);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0xb0) == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:175"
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
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0xb0);
    }
    local_14 = **(int **)(param_1 + 0x240);
    local_18 = *(int *)(param_1 + 0x240) + 0x930;
    local_1c = *(int *)(param_1 + 0x240) + 0x10;
    local_20 = *(int *)(param_1 + 0x240) + 0x950;
    local_24 = *(int *)(param_1 + 0x240) + 4;
    if (*(int *)(param_1 + 0x68) == 1) {
      local_14 = **(int **)(param_1 + 0x244);
      local_18 = *(int *)(param_1 + 0x244) + 0x940;
      local_1c = *(int *)(param_1 + 0x244) + 0x4a0;
      local_20 = *(int *)(param_1 + 0x244) + 0x958;
      local_24 = *(int *)(param_1 + 0x244) + 8;
    }
    iVar1 = FUN_004c6668(param_1,local_2d);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x240) = local_28;
      *(undefined4 *)(param_1 + 0x244) = local_2c;
    }
    if (((undefined *)**(undefined4 **)(local_14 + 0x14) == &DAT_0065c610) && (local_2d == '\x17'))
    {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:202"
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
      *puVar2 = 0x14000001;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
    else {
      switch(*(undefined4 *)**(undefined4 **)(local_14 + 0x14)) {
      case 0:
        iVar1 = FUN_004c8940(local_14,param_1,local_2d,local_30,local_18,local_1c,local_20,local_24)
        ;
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        break;
      case 1:
        iVar1 = FUN_004c75b0(local_14,param_1,local_2d,local_30,local_18,local_1c,local_20,local_24)
        ;
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        break;
      case 2:
        iVar1 = FUN_004c6da4(local_14,param_1,local_2d,local_30,local_18,local_1c,local_20,local_24)
        ;
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        break;
      case 3:
        iVar1 = FUN_004c8074(local_14,param_1,local_2d,local_30,local_18,local_1c,local_20,local_24)
        ;
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        break;
      default:
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:219"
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
        *puVar2 = 0x18000028;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}
