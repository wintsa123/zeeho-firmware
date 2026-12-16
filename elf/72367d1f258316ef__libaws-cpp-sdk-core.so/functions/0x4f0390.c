// 功能：X.509 证书验证器：解析叶证书扩展中的 OCSP 等信息；主要调用 FUN_004f3c00、FUN_00481d3c、FUN_004837d6、FUN_004edf50；复制输入数据到目标缓冲；返回计算结果或状态码。
// 名称：FUN_004f0390
// 地址：0x4f0390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f0390(int param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_244 [500];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (*(byte *)(param_1 + 0xac) < 0x22) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:735"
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
    *puVar2 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = 0;
    iVar5 = FUN_004f3c00(&local_20,param_2,param_3);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40 = 0;
      local_30 = 0;
      local_28 = 0;
      uStack_2c = uStack_3c;
      uStack_24 = uStack_3c;
      iVar5 = FUN_00481d3c(&local_40,&local_20);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004837d6(&local_40,&local_20);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_50 = 0;
          uVar6 = FUN_004edf50(&local_40,&local_50);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 == '\x01') {
            memset(auStack_244,0,500);
            iVar5 = FUN_00487d10(&local_40,auStack_244);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              memcpy(param_4,auStack_244,500);
              uVar6 = 0;
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
      }
      FUN_0048213e(&local_40);
    }
  }
  return uVar6;
}
