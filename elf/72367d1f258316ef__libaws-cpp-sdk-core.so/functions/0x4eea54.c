// 功能：X.509 证书验证器：从握手数据读取完整证书链并构建验证输入；主要调用 FUN_004ebc3a、FUN_004f3c00、FUN_00481d3c、FUN_004837d6；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_004eea54
// 地址：0x4eea54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004eea54(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined1 auStack_248 [500];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((*(char *)(param_1 + 2) == '\0') && (iVar3 = FUN_004ebc3a(*param_1), iVar3 == 0)) {
    puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar4 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:494"
    ;
    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
    if (pcVar6 == (char *)0x0) {
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = (char *)(*piVar5 + 0x15);
    }
    else {
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      pcVar6 = pcVar6 + 1;
    }
    iVar3 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar3 + 4) = pcVar6;
    puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar4 = 0x1400002c;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  else if (param_1[4] == 1) {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = 0;
    iVar3 = FUN_004f3c00(&local_20,param_3,param_4);
    if (iVar3 < 0) {
      unaff_r4 = 0xffffffff;
    }
    else {
      iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40 = 0;
      local_30 = 0;
      local_28 = 0;
      iStack_2c = iStack_3c;
      iStack_24 = iStack_3c;
      iVar3 = FUN_00481d3c(&local_40,&local_20);
      if (iVar3 < 0) {
        unaff_r4 = 0xffffffff;
      }
      else {
        iVar3 = FUN_004837d6(&local_40,&local_20);
        if (iVar3 < 0) {
          unaff_r4 = 0xffffffff;
        }
        else {
          do {
            if ((iStack_2c == local_30) ||
               (iVar3 = FUN_004eba78(param_1[3]), (int)(uint)*(ushort *)((int)param_1 + 10) <= iVar3
               )) {
              if ((*(char *)(param_1 + 2) == '\0') && (iStack_2c != local_30)) {
                puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar4 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:541"
                ;
                piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                if (pcVar6 == (char *)0x0) {
                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar6 = (char *)(*piVar5 + 0x15);
                }
                else {
                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                  pcVar6 = pcVar6 + 1;
                }
                iVar3 = __tls_get_addr(&PTR_006714f0);
                *(char **)(iVar3 + 4) = pcVar6;
                puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                *puVar4 = 0x14000032;
                s2n_calculate_stacktrace();
                unaff_r4 = 0xffffffff;
              }
              else {
                iVar3 = FUN_004eba78(param_1[3]);
                if (iVar3 < 1) {
                  puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar4 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:543"
                  ;
                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                  if (pcVar6 == (char *)0x0) {
                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar6 = (char *)(*piVar5 + 0x15);
                  }
                  else {
                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                    pcVar6 = pcVar6 + 1;
                  }
                  iVar3 = __tls_get_addr(&PTR_006714f0);
                  *(char **)(iVar3 + 4) = pcVar6;
                  puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                  *puVar4 = 0x1c000041;
                  s2n_calculate_stacktrace();
                  unaff_r4 = 0xffffffff;
                }
                else {
                  unaff_r4 = 0;
                }
              }
              break;
            }
            uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_50 = 0;
            uVar7 = FUN_004edf50(&local_40,&local_50);
            cVar2 = FUN_004fbab4(uVar7);
            if (cVar2 != '\x01') {
              unaff_r4 = 0xffffffff;
              break;
            }
            local_54 = 0;
            iVar3 = FUN_004eba78(param_1[3]);
            if (iVar3 == 0) {
              uVar7 = FUN_0047a1b4(&local_50,&local_54);
              cVar2 = FUN_004fbab4(uVar7);
              if (cVar2 == '\x01') {
LAB_004eecd6:
                if (*(char *)(param_1 + 2) == '\0') {
                  uVar7 = FUN_004ee1ac(param_2,local_54);
                  cVar2 = FUN_004fbab4(uVar7);
                  if (cVar2 != '\x01') {
                    unaff_r4 = 0xffffffff;
                    bVar1 = false;
                    goto LAB_004eee52;
                  }
                }
                iVar3 = FUN_004ebaba(param_1[3],local_54);
                if (iVar3 < 1) {
                  puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar4 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:524"
                  ;
                  piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                  pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                  if (pcVar6 == (char *)0x0) {
                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar6 = (char *)(*piVar5 + 0x15);
                  }
                  else {
                    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
                    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
                    pcVar6 = pcVar6 + 1;
                  }
                  iVar3 = __tls_get_addr(&PTR_006714f0);
                  *(char **)(iVar3 + 4) = pcVar6;
                  puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
                  *puVar4 = 0x1c00004b;
                  s2n_calculate_stacktrace();
                  unaff_r4 = 0xffffffff;
                  bVar1 = false;
                }
                else {
                  local_54 = 0;
                  if (0x21 < *(byte *)(param_2 + 0xac)) {
                    memset(auStack_248,0,500);
                    iVar3 = FUN_00487d10(&local_40,auStack_248);
                    if (iVar3 < 0) {
                      unaff_r4 = 0xffffffff;
                      bVar1 = false;
                      goto LAB_004eee52;
                    }
                  }
                  bVar1 = true;
                }
              }
              else {
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
            }
            else {
              uVar7 = FUN_0047a018(&local_50,&local_54);
              cVar2 = FUN_004fbab4(uVar7);
              if (cVar2 == '\x01') goto LAB_004eecd6;
              unaff_r4 = 0xffffffff;
              bVar1 = false;
            }
LAB_004eee52:
            FUN_004ebb14(&local_54);
          } while (bVar1);
        }
      }
      FUN_0048213e(&local_40);
    }
  }
  else {
    puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar4 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:495"
    ;
    piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
    if (pcVar6 == (char *)0x0) {
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = (char *)(*piVar5 + 0x15);
    }
    else {
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      pcVar6 = pcVar6 + 1;
    }
    iVar3 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar3 + 4) = pcVar6;
    puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar4 = 0x1800004e;
    s2n_calculate_stacktrace();
    unaff_r4 = 0xffffffff;
  }
  return unaff_r4;
}
