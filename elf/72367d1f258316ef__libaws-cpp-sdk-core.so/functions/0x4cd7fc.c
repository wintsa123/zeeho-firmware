// 功能：TLS 会话恢复：编码 TLS 1.3 密钥材料过期时间戳；先检查 param_1、param_5 是否为空；主要调用 CONCAT44、FUN_004851b4；返回计算结果或状态码。
// 名称：FUN_004cd7fc
// 地址：0x4cd7fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cd7fc(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 local_18;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:90"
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
    uVar5 = 0xffffffff;
  }
  else if (param_5 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:91"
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
    uVar5 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x68) == 0) {
    local_18 = (ulonglong)*(uint *)(param_1 + 0xc94) * 1000000000 + CONCAT44(param_4,param_3);
    piVar2 = *(int **)(param_1 + 0x558);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      param_4 = piVar2[0x1f];
      local_18._4_4_ = (uint)((ulonglong)local_18 >> 0x20);
      bVar6 = local_18._4_4_ <= param_4;
      if (param_4 == local_18._4_4_) {
        bVar6 = (uint)local_18 <= (uint)piVar2[0x1e];
      }
      if (!bVar6) {
        local_18 = *(longlong *)(piVar2 + 0x1e);
      }
    }
    iVar4 = FUN_004851b4(param_5,param_4,(uint)local_18,local_18._4_4_);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
