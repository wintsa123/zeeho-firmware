// 功能：Base64 解码：从输入 stuffer 按 4 字符分组读取，用解码表转换并校验非法字符与填充位置，向输出 stuffer 写入 3/2/1 字节；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00518584
// 地址：0x518584
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00518608) */
/* WARNING: Removing unreachable block (ram,0x00518656) */
/* WARNING: Removing unreachable block (ram,0x00518638) */
/* WARNING: Removing unreachable block (ram,0x00518668) */

undefined4 FUN_00518584(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  byte *local_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  byte local_22;
  char local_21;
  undefined4 local_20;
  byte *local_1c;
  byte local_16;
  byte local_15;
  int local_14;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_00481620(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      local_14 = 3;
      local_20 = 4;
      local_28 = 0;
      uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38 = (byte *)0x0;
      iVar3 = FUN_004f3c00(&local_38,&local_28,4);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        do {
          if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) < uStack_34) break;
          iVar3 = FUN_00482e40(param_1,&local_38);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          local_21 = (&DAT_00619844)[*local_38];
          local_22 = (&DAT_00619844)[local_38[1]];
          local_15 = (&DAT_00619844)[local_38[2]];
          local_16 = (&DAT_00619844)[local_38[3]];
          if (local_21 == -1) {
            *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uStack_34;
            puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar4 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_base64.c:87"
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
            *puVar4 = 0x1c000007;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
          if ((((local_21 == '@') || (local_22 == 0x40)) || (local_22 == 0xff)) ||
             ((local_15 == 0xff || (local_16 == 0xff)))) {
            puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar4 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_base64.c:93"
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
            *puVar4 = 0x1c000007;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
          if (local_38[2] == 0x3d) {
            if ((local_38[3] != 0x3d) || ((local_22 & 0xf) != 0)) {
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar4 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_base64.c:100"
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
              *puVar4 = 0x1c000007;
              s2n_calculate_stacktrace();
              return 0xffffffff;
            }
            local_14 = 1;
            local_15 = 0;
            local_16 = 0;
          }
          else if (local_38[3] == 0x3d) {
            if ((local_15 & 3) != 0) {
              puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar4 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_base64.c:106"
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
              *puVar4 = 0x1c000007;
              s2n_calculate_stacktrace();
              return 0xffffffff;
            }
            local_14 = 2;
            local_16 = 0;
          }
          iVar3 = FUN_004836e0(param_2,local_14);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          local_1c = (byte *)((param_2[5] - local_14) + *param_2);
          *local_1c = local_22 >> 4 & 3 | local_21 << 2;
          if (1 < local_14) {
            local_1c = local_1c + 1;
            *local_1c = local_15 >> 2 & 0xf | local_22 << 4;
          }
          if (2 < local_14) {
            local_1c = local_1c + 1;
            *local_1c = local_16 & 0x3f | local_15 << 6;
          }
        } while (local_14 == 3);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
