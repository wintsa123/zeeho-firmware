// 功能：s2n 客户端密钥共享解析 ECC；入参 param_1、param_2、param_3，主要调用 FUN_0049fb44、FUN_005174b4、FUN_004b4670、FUN_00484c16，并写入 p1+0x2b0 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051bdf4
// 地址：0x51bdf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051bdf4(int param_1,int param_2,short param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort local_72;
  int local_70;
  undefined4 local_6c [13];
  undefined1 local_38;
  int local_34 [2];
  int local_2c;
  undefined1 local_27;
  ushort local_26;
  ushort local_24;
  undefined2 local_22;
  int local_20;
  int *local_1c;
  uint local_18;
  int local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:299"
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
    uVar7 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:300"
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
    uVar7 = 0xffffffff;
  }
  else {
    local_2c = 0;
    iVar5 = FUN_0049fb44(param_1,&local_2c);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else if (local_2c == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:304"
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
      uVar7 = 0xffffffff;
    }
    else {
      cVar1 = FUN_005174b4();
      if (cVar1 == '\x01') {
        local_1c = (int *)(param_1 + 0x2b0);
        local_14 = 0;
        for (local_18 = 0; local_18 < *(byte *)(local_2c + 8); local_18 = local_18 + 1) {
          local_20 = *(int *)(local_18 * 4 + *(int *)(local_2c + 0xc));
          if (local_20 == 0) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:316"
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
            return 0xffffffff;
          }
          cVar1 = FUN_004b4670(local_20);
          if (cVar1 == '\x01') {
            if (local_20 == *local_1c) break;
            if ((*(int *)((local_18 + 0xbc) * 4 + param_1 + 4) != 0) &&
               (param_3 == *(short *)(local_20 + 4))) {
              local_14 = local_20;
              break;
            }
          }
        }
        if (local_14 == 0) {
          uVar7 = 0;
        }
        else {
          uVar6 = *(uint *)(param_2 + 4);
          local_22 = (undefined2)uVar6;
          local_24 = *(short *)(*(int *)(local_14 + 0xc) + 10) +
                     (ushort)*(byte *)(*(int *)(local_14 + 8) + 0xc);
          local_26 = local_24 + 4;
          if (((uVar6 & 0xffff) == (uint)local_24) || ((uVar6 & 0xffff) == (uint)local_26)) {
            local_27 = (uVar6 & 0xffff) == (uint)local_26;
            if ((bool)local_27) {
              local_72 = 0;
              iVar5 = FUN_00484c16(param_2,&local_72);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
              if (*(byte *)(*(int *)(local_14 + 8) + 0xc) != local_72) {
                return 0;
              }
            }
            memset(&local_70,0,0x44);
            local_70 = local_14;
            local_38 = local_27;
            iVar5 = FUN_0051b7a4(param_2,*(undefined4 *)(local_14 + 8),local_34);
            if (iVar5 < 0) {
              uVar7 = 0xffffffff;
            }
            else if (local_34[0] == 0) {
              uVar7 = 0;
            }
            else {
              local_6c[0] = *(undefined4 *)(local_14 + 0xc);
              iVar5 = FUN_004b3a88(param_2,local_6c);
              if (iVar5 == 0) {
                iVar5 = FUN_004b34ee(local_1c);
                if (iVar5 < 0) {
                  uVar7 = 0xffffffff;
                }
                else {
                  memcpy(local_1c,&local_70,0x44);
                  memset(&local_70,0,0x44);
                  uVar7 = 0;
                }
              }
              else {
                uVar7 = 0;
              }
            }
            FUN_004b34ee(&local_70);
          }
          else {
            uVar7 = 0;
          }
        }
      }
      else {
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}
