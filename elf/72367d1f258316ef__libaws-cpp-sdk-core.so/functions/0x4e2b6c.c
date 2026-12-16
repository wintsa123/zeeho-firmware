// 功能：签名算法协商：接收并解析服务端签名算法列表；主要调用 FUN_00484c16、FUN_00482cec；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004e2b6c
// 地址：0x4e2b6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e2b6c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined2 local_1c;
  ushort local_1a;
  uint local_18;
  uint local_14;

  local_1a = 0;
  iVar1 = FUN_00484c16(param_1,&local_1a);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) < (uint)local_1a) {
    uVar5 = 0;
  }
  else if ((local_1a & 1) == 0) {
    local_18 = (uint)(local_1a >> 1);
    if (local_18 < 0x41) {
      *(undefined1 *)(param_2 + 0x80) = 0;
      for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
        local_1c = 0;
        iVar1 = FUN_00484c16(param_1,&local_1c);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        *(undefined2 *)(param_2 + (uint)*(byte *)(param_2 + 0x80) * 2) = local_1c;
        *(char *)(param_2 + 0x80) = *(char *)(param_2 + 0x80) + '\x01';
      }
      uVar5 = 0;
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_signature_algorithms.c:367"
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
      *puVar2 = 0x1c000005;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
  }
  else {
    iVar1 = FUN_00482cec(param_1,local_1a);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}
