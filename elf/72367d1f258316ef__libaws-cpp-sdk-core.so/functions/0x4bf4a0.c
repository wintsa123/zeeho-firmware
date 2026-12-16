// 功能：ALPN 协议偏好管理：判断协议偏好列表是否包含指定协议；先检查 param_3、param_1、param_2 是否为空；把结果写入输出参数 *param_3；主要调用 FUN_00481d3c、FUN_004836e0、FUN_004bf194、FUN_004fbab4；通过循环遍历或分批处理数据；失败返回 -1，成功返回 0。
// 名称：FUN_004bf4a0
// 地址：0x4bf4a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bf4a0(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  void *local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;
  undefined4 local_18;
  int iStack_14;

  if (param_3 == (undefined1 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_protocol_preferences.c:38"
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
    *param_3 = 0;
    if (param_1 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_protocol_preferences.c:40"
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
    else if (param_2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_protocol_preferences.c:41"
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
      iStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      local_20 = 0;
      local_18 = 0;
      iStack_1c = iStack_2c;
      iStack_14 = iStack_2c;
      iVar5 = FUN_00481d3c(&local_30,param_1);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004836e0(&local_30,*(undefined4 *)(param_1 + 4));
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          do {
            if (iStack_1c == local_20) {
              return 0;
            }
            iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_40 = (void *)0x0;
            uVar6 = FUN_004bf194(&local_30,&local_40);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 != '\x01') {
              return 0xffffffff;
            }
          } while ((iStack_3c != param_2[1]) ||
                  (iVar5 = memcmp(local_40,(void *)*param_2,param_2[1]), iVar5 != 0));
          *param_3 = 1;
          uVar6 = 0;
        }
      }
    }
  }
  return uVar6;
}
