// 功能：s2n 客户端 alpn 接收；入参 param_1、param_2，主要调用 FUN_004a0630、FUN_00484c16、FUN_00482df8、FUN_004f3c00，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005195b4
// 地址：0x5195b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005195b4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort local_16;
  int local_14 [2];

  local_14[0] = 0;
  iVar2 = FUN_004a0630(param_1,local_14);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else if (local_14[0] == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_alpn.c:64"
    ;
    piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
    if (pcVar5 == (char *)0x0) {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = (char *)(*piVar4 + 0x15);
    }
    else {
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      pcVar5 = pcVar5 + 1;
    }
    iVar2 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar2 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else if (*(int *)(local_14[0] + 4) == 0) {
    uVar6 = 0;
  }
  else {
    local_16 = 0;
    iVar2 = FUN_00484c16(param_2,&local_16);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else if (((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < (uint)local_16) ||
            (local_16 < 3)) {
      uVar6 = 0;
    }
    else {
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_28 = 0;
      uVar6 = FUN_00482df8(param_2,local_16);
      iVar2 = FUN_004f3c00(&local_28,uVar6,local_16);
      if (iVar2 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_48 = 0;
        local_38 = 0;
        local_30 = 0;
        uStack_34 = uStack_44;
        uStack_2c = uStack_44;
        iVar2 = FUN_00481d3c(&local_48,local_14[0]);
        if (iVar2 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar2 = FUN_004836e0(&local_48,*(undefined4 *)(local_14[0] + 4));
          if (iVar2 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_004bfe0c(param_1,&local_48,&local_28);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return uVar6;
}
