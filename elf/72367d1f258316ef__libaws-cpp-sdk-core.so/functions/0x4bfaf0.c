// 功能：ALPN 协议偏好管理：设置连接的协议偏好列表；先检查 param_1、param_2、param_3 是否为空；把结果写入输出参数 *param_1；主要调用 strlen、FUN_004f89f4、FUN_004f7a94、FUN_004bf77c；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_004bfaf0
// 地址：0x4bfaf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bfaf0(undefined4 *param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  size_t local_1c;
  undefined4 local_18;
  uint local_14;

  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_protocol_preferences.c:88"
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
  else if ((param_2 == 0) || (param_3 == 0)) {
    iVar5 = FUN_004f89f4(param_1);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2c = 0;
    iVar5 = FUN_004f7a94(&local_2c,param_3 << 3);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = FUN_004f7a94(&local_2c,0);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else if ((int)param_3 < 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_protocol_preferences.c:110"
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
        local_14 = 0;
        while( true ) {
          if (param_3 <= local_14) break;
          local_18 = *(undefined4 *)(local_14 * 4 + param_2);
          local_1c = strlen(*(char **)(local_14 * 4 + param_2));
          if (0xff < local_1c) {
            puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar2 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_protocol_preferences.c:121"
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
            *puVar2 = 0x1c000013;
            s2n_calculate_stacktrace();
            uVar6 = 0xffffffff;
            goto LAB_004bfda2;
          }
          uVar6 = FUN_004bf77c(&local_2c,local_18,local_1c & 0xff);
          cVar1 = FUN_004fbab4(uVar6);
          if (cVar1 != '\x01') {
            uVar6 = 0xffffffff;
            goto LAB_004bfda2;
          }
          local_14 = local_14 + 1;
        }
        iVar5 = FUN_004f89f4(param_1);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          *param_1 = local_2c;
          param_1[1] = uStack_28;
          param_1[2] = uStack_24;
          param_1[3] = uStack_20;
          memset(&local_2c,0,0x10);
          uVar6 = 0;
        }
      }
    }
LAB_004bfda2:
    FUN_004f89f4(&local_2c);
  }
  return uVar6;
}
