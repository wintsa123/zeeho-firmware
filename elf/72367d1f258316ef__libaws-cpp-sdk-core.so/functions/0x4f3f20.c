// 功能：字节块工具：按偏移和长度从原字节块切出子字节块；先检查 param_1 是否为空；把结果写入输出参数 *param_1、*param_2；主要调用 FUN_004f3664、FUN_004fbab4、FUN_004fc688；返回计算结果或状态码。
// 名称：FUN_004f3f20
// 地址：0x4f3f20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f3f20(int *param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  uint local_14 [2];

  uVar2 = FUN_004f3664(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_004f3664(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      local_14[0] = 0;
      iVar3 = FUN_004fc688(param_3,param_4,local_14);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else if ((uint)param_1[1] < local_14[0]) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_blob.c:62"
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
        *puVar4 = 0x18000024;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else {
        if (*param_1 == 0) {
          param_3 = 0;
        }
        else {
          param_3 = param_3 + *param_1;
        }
        *param_2 = param_3;
        param_2[1] = param_4;
        *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe;
        param_2[2] = 0;
        uVar2 = FUN_004f3664(param_2);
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
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
