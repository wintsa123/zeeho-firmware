// 功能：预共享密钥（PSK）管理：分配并深拷贝一个 PSK 对象；先检查 param_2、param_1 是否为空；主要调用 s2n_psk_set_identity、s2n_psk_set_secret；复制输入数据到目标缓冲；返回计算结果或状态码。
// 名称：FUN_004c0ca8
// 地址：0x4c0ca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c0ca8(void *param_1,void *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [4];
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  undefined4 uStack_28;
  int local_18;
  int local_14;

  if (param_2 == (void *)0x0) {
    uVar6 = 0;
  }
  else if (param_1 == (void *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:82"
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
    memcpy(auStack_98,param_1,0x80);
    memcpy(param_1,param_2,0x80);
    *(undefined4 *)((int)param_1 + 4) = local_94;
    *(undefined4 *)((int)param_1 + 8) = uStack_90;
    *(undefined4 *)((int)param_1 + 0xc) = uStack_8c;
    *(undefined4 *)((int)param_1 + 0x10) = uStack_88;
    *(undefined4 *)((int)param_1 + 0x14) = local_84;
    *(undefined4 *)((int)param_1 + 0x18) = uStack_80;
    *(undefined4 *)((int)param_1 + 0x1c) = uStack_7c;
    *(undefined4 *)((int)param_1 + 0x20) = uStack_78;
    *(undefined4 *)((int)param_1 + 0x38) = local_60;
    *(undefined4 *)((int)param_1 + 0x3c) = uStack_5c;
    *(undefined4 *)((int)param_1 + 0x40) = uStack_58;
    *(undefined4 *)((int)param_1 + 0x44) = uStack_54;
    *(undefined4 *)((int)param_1 + 0x48) = local_50;
    *(undefined4 *)((int)param_1 + 0x4c) = uStack_4c;
    *(undefined4 *)((int)param_1 + 0x50) = uStack_48;
    *(undefined4 *)((int)param_1 + 0x54) = uStack_44;
    *(undefined4 *)((int)param_1 + 0x58) = local_40;
    *(undefined4 *)((int)param_1 + 0x5c) = uStack_3c;
    *(undefined4 *)((int)param_1 + 0x60) = uStack_38;
    *(undefined4 *)((int)param_1 + 100) = uStack_34;
    *(undefined4 *)((int)param_1 + 0x68) = local_30;
    *(undefined4 *)((int)param_1 + 0x6c) = uStack_2c;
    *(undefined4 *)((int)param_1 + 0x70) = uStack_28;
    iVar5 = s2n_psk_set_identity
                      (param_1,*(undefined4 *)((int)param_2 + 4),
                       *(uint *)((int)param_2 + 8) & 0xffff);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = s2n_psk_set_secret(param_1,*(undefined4 *)((int)param_2 + 0x14),
                                 *(uint *)((int)param_2 + 0x18) & 0xffff);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004f7a94((int)param_1 + 0x38,*(undefined4 *)((int)param_2 + 0x3c));
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          local_14 = *(int *)((int)param_2 + 0x3c);
          if ((local_14 == 0) ||
             (local_18 = FUN_004f4544(*(undefined4 *)((int)param_1 + 0x38),
                                      *(undefined4 *)((int)param_2 + 0x38),local_14), local_18 != 0)
             ) {
            uVar6 = FUN_004a980c(param_1,(int)param_2 + 0x48);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
          else {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_psk.c:97"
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
        }
      }
    }
  }
  return uVar6;
}
