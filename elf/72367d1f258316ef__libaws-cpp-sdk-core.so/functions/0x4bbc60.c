// 功能：TLS 伪随机函数与密钥派生：使用客户端随机数和服务器随机数派生主密钥；先检查 param_1 是否为空；主要调用 builtin_strncpy、FUN_004f3c00、FUN_004bb568；返回计算结果或状态码。
// 名称：FUN_004bbc60
// 地址：0x4bbc60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bbc60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:657"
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
  else {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = 0;
    iVar4 = FUN_004f3c00(&local_20,param_1 + 0x4f6,0x20);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      iVar4 = FUN_004f3c00(&local_30,param_1 + 0x516,0x20);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_40 = 0;
        iVar4 = FUN_004f3c00(&local_40,param_1 + 0xe8,0x30);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          builtin_strncpy(local_50,"master secret",0xe);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_60 = 0;
          iVar4 = FUN_004f3c00(&local_60,local_50,0xd);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = FUN_004bb568(param_1,param_2,&local_60,&local_20,&local_30,0,&local_40);
          }
        }
      }
    }
  }
  return uVar5;
}
