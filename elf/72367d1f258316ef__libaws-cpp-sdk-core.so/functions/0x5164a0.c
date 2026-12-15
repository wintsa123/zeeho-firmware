// 功能：HMAC 计算层：深拷贝 HMAC 状态到输出对象；把结果写入输出参数 *param_1；主要调用 block、FUN_00515874、FUN_004fbab4、FUN_00512af8；返回计算结果或状态码。
// 名称：FUN_005164a0
// 地址：0x5164a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x005165c4) */
/* WARNING: Removing unreachable block (ram,0x00516680) */

undefined4 FUN_005164a0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;

  uVar2 = FUN_00515874(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_00515874(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      *param_1 = *param_2;
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
      param_1[2] = param_2[2];
      *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
      *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)((int)param_2 + 0xe);
      iVar3 = FUN_00512af8(param_1 + 4,param_2 + 4);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar3 = FUN_00512af8(param_1 + 0x40,param_2 + 0x40);
        if (iVar3 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar3 = FUN_00512af8(param_1 + 0x7c,param_2 + 0x7c);
          if (iVar3 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar3 = FUN_00512af8(param_1 + 0xb8,param_2 + 0xb8);
            if (iVar3 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              iVar3 = FUN_004f4544(param_1 + 0xf4,param_2 + 0xf4,0x80);
              if (iVar3 == 0) {
                puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar4 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:368"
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
                *puVar4 = 0x18000009;
                s2n_calculate_stacktrace();
                uVar2 = 0xffffffff;
              }
              else {
                iVar3 = FUN_004f4544(param_1 + 0x114,param_2 + 0x114,0x40);
                if (iVar3 == 0) {
                  puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar4 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:369"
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
                  *puVar4 = 0x18000009;
                  s2n_calculate_stacktrace();
                  uVar2 = 0xffffffff;
                }
                else {
                  uVar2 = FUN_00515874(param_1);
                  iVar3 = FUN_004fbab4(uVar2);
                  if (iVar3 == 0) {
                    uVar2 = 0xffffffff;
                  }
                  else {
                    uVar2 = 0;
                  }
                  cVar1 = FUN_004fbab4(uVar2);
                  if (cVar1 == '\x01') {
                    uVar2 = FUN_00515874(param_2);
                    iVar3 = FUN_004fbab4(uVar2);
                    if (iVar3 == 0) {
                      uVar2 = 0xffffffff;
                    }
                    else {
                      uVar2 = 0;
                    }
                    cVar1 = FUN_004fbab4(uVar2);
                    if (cVar1 == '\x01') {
                      uVar2 = 0;
                    }
                    else {
                      uVar2 = 0xffffffff;
                    }
                  }
                  else {
                    uVar2 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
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
