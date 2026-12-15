// 功能：TLS 1.3 CertificateVerify：读取 TLS 1.3 CertificateVerify 并验证签名；主要调用 FUN_00512104、FUN_00484c16、FUN_004f789c、FUN_004831bc；返回计算结果或状态码。
// 名称：FUN_004e38fe
// 地址：0x4e38fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e38fe(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  ushort local_13a;
  undefined1 auStack_138 [244];
  undefined4 local_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;

  local_14 = param_1 + 0x60c;
  uStack_20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = 0;
  local_34 = 0;
  local_2c = 0;
  iStack_30 = iStack_40;
  iStack_28 = iStack_40;
  memset(auStack_138,0,0xf0);
  iVar1 = FUN_00512104(auStack_138);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    local_13a = 0;
    iVar1 = FUN_00484c16(local_14,&local_13a);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else if ((uint)(*(int *)(local_14 + 0x14) - *(int *)(local_14 + 0x10)) < (uint)local_13a) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_certificate_verify.c:173"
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
      *puVar2 = 0x14000002;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
    else {
      iVar1 = FUN_004f789c(&local_24,local_13a);
      if (iVar1 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uStack_20 = (uint)local_13a;
        iVar1 = FUN_004831bc(local_14,local_24,local_13a);
        if (iVar1 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          if (*(int *)(param_1 + 0x68) == 1) {
            iVar1 = FUN_004e363a(param_1,&local_44,0);
            if (iVar1 < 0) {
              uVar5 = 0xffffffff;
              goto LAB_004e3b4c;
            }
          }
          else {
            iVar1 = FUN_004e363a(param_1,&local_44,1);
            if (iVar1 < 0) {
              uVar5 = 0xffffffff;
              goto LAB_004e3b4c;
            }
          }
          iVar1 = FUN_005124f0(auStack_138,*(undefined4 *)(param_2 + 4));
          if (iVar1 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            iVar1 = FUN_00512778(auStack_138,local_44,iStack_30 - local_34);
            if (iVar1 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              if (*(int *)(param_1 + 0x68) == 1) {
                iVar1 = FUN_0047b290(param_1 + 0x364,*(undefined4 *)(param_2 + 8),auStack_138,
                                     &local_24);
                if (iVar1 < 0) {
                  uVar5 = 0xffffffff;
                  goto LAB_004e3b4c;
                }
              }
              else {
                iVar1 = FUN_0047b290(param_1 + 0x38c,*(undefined4 *)(param_2 + 8),auStack_138,
                                     &local_24);
                if (iVar1 < 0) {
                  uVar5 = 0xffffffff;
                  goto LAB_004e3b4c;
                }
              }
              uVar5 = 0;
            }
          }
        }
      }
    }
  }
LAB_004e3b4c:
  FUN_00512dc4(auStack_138);
  FUN_0048213e(&local_44);
  FUN_004f89f4(&local_24);
  return uVar5;
}
