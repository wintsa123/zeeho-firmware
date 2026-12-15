// 功能：s2n kTLScryptoinfo 初始化；入参 param_1、param_2，主要调用 FUN_00543004、FUN_004fbab4、FUN_00543b50、FUN_00543cf8，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005443ac
// 地址：0x5443ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005443ac(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:219"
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
    uVar6 = FUN_00543004(param_1,param_2);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      local_18 = 0;
      uVar6 = FUN_00543b50(param_1,param_2,&local_18);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        (*DAT_00687694)(local_18,0,0,&DAT_00631054,4);
        local_1c = 0;
        uVar6 = FUN_00543cf8(param_2,&local_1c);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_34 = 0;
          local_24 = 0;
          uStack_20 = uStack_30;
          uVar6 = FUN_00543dd0(param_1,param_2,&local_34);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            local_14 = (*DAT_00687694)(local_18,0,local_1c,local_34,uStack_30);
            if (local_14 == 0) {
              FUN_00544350(param_1,param_2);
              uVar6 = 0;
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls.c:243"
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
              *puVar2 = 0x1c000050;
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
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
