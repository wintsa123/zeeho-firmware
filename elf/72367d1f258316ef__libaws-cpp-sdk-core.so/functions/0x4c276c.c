// 功能：预共享密钥（PSK）管理：在服务端 PSK 列表中按身份选择要使用的 PSK；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_1；主要调用 FUN_00481d3c、FUN_004836e0、FUN_004d23bc、FUN_004c20f0；失败返回 -1。
// 名称：s2n_offered_psk_list_choose_psk
// 地址：0x4c276c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_offered_psk_list_choose_psk(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  int *local_14;

  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:314"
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
  else if (*param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:315"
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
    local_14 = (int *)(*param_1 + 0x538);
    local_38[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38[1] = 0;
    local_24 = 0;
    local_1c = 0;
    if (param_2 == 0) {
      *(undefined4 *)(*param_1 + 0x558) = 0;
      uVar6 = 0;
    }
    else {
      uStack_20 = local_38[2];
      uStack_18 = local_38[2];
      if ((*local_14 == 0) && ((**(byte **)(*param_1 + 4) & 1) != 0)) {
        iVar5 = FUN_00481d3c(local_38 + 1,param_2);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        iVar5 = FUN_004836e0(local_38 + 1,*(undefined4 *)(param_2 + 4));
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        iVar5 = FUN_004d23bc(*param_1,local_38 + 1);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
      }
      local_38[0] = 0;
      uVar6 = FUN_004c20f0(local_14 + 1,param_2,local_38);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        if (local_38[0] == 0) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:335"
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
          uVar6 = FUN_004c25c0(*param_1,*(undefined4 *)(param_2 + 0x14),
                               *(undefined4 *)(local_38[0] + 0x28));
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            local_14[8] = local_38[0];
            *(undefined2 *)((int)local_14 + 0x1e) = *(undefined2 *)(param_2 + 0x10);
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
