// 功能：TLS 1.3 密钥与导出器：计算当前握手记录哈希摘要；先检查 param_1 是否为空；主要调用 FUN_00514cf8、FUN_0050e5c2、FUN_004f3c00、FUN_004ab692；返回计算结果或状态码。
// 名称：FUN_004e6d64
// 地址：0x4e6d64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e6d64(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_19;
  undefined4 local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:105"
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
  else if (*(int *)(param_1 + 0x62c) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:106"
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
    local_18 = 0;
    iVar5 = FUN_00514cf8(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c),&local_18);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      local_19 = 0;
      iVar5 = FUN_0050e5c2(local_18,&local_19);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_2c = 0;
        iVar5 = FUN_004f3c00(&local_2c,*(int *)(param_1 + 0x62c) + 0x690,local_19);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          local_14 = *(int *)(param_1 + 0x62c) + 0x6c0;
          uVar6 = FUN_004ab692(param_1,local_18,local_14);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            iVar5 = FUN_00512938(local_14,local_2c,uStack_28);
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
      }
    }
  }
  return uVar6;
}
