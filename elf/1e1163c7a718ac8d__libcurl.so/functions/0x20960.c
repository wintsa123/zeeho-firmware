// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getaddrinfo、strlen、freeaddrinfo、memcpy，操作全局量 LAB_00020998、LAB_000209ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020960
// 地址：0x20960
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00020960(char *param_1,char *param_2,addrinfo *param_3,undefined4 *param_4)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  char *__src;
  addrinfo *paVar6;
  int *piVar7;
  int *piVar8;
  uint __n;
  int iVar9;
  int local_38;
  addrinfo *local_2c [2];

  *param_4 = 0;
  iVar1 = getaddrinfo(param_1,param_2,param_3,local_2c);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_2c[0] != (addrinfo *)0x0) {
    piVar8 = (int *)0x0;
    paVar6 = local_2c[0];
    piVar7 = (int *)0x0;
    do {
      while( true ) {
        sVar2 = 0;
        if (paVar6->ai_canonname != (char *)0x0) {
          sVar2 = strlen(paVar6->ai_canonname);
          sVar2 = sVar2 + 1;
        }
        if (paVar6->ai_family == 2) break;
        if (paVar6->ai_family == 10) {
          __n = 0x1c;
          goto LAB_00020998;
        }
LAB_000209ae:
        paVar6 = paVar6->ai_next;
        if (paVar6 == (addrinfo *)0x0) goto LAB_00020a26;
      }
      __n = 0x10;
LAB_00020998:
      if ((paVar6->ai_addr == (sockaddr *)0x0) ||
         (paVar6->ai_addrlen < __n || paVar6->ai_addrlen == 0)) goto LAB_000209ae;
      piVar3 = (int *)(*DAT_00075870)(sVar2 + 0x20 + __n);
      if (piVar3 == (int *)0x0) {
        if (local_2c[0] != (addrinfo *)0x0) {
          freeaddrinfo(local_2c[0]);
        }
        if (piVar8 != (int *)0x0) {
          do {
            piVar7 = (int *)piVar8[7];
            (*DAT_00075874)(piVar8);
            piVar8 = piVar7;
          } while (piVar7 != (int *)0x0);
        }
        piVar8 = (int *)0x0;
        local_38 = -10;
        goto LAB_00020a34;
      }
      iVar9 = paVar6->ai_family;
      iVar1 = paVar6->ai_socktype;
      *piVar3 = paVar6->ai_flags;
      iVar5 = paVar6->ai_protocol;
      piVar3[1] = iVar9;
      piVar3[2] = iVar1;
      piVar3[4] = __n;
      piVar3[5] = 0;
      piVar3[3] = iVar5;
      piVar3[6] = (int)(piVar3 + 8);
      piVar3[7] = 0;
      pvVar4 = memcpy(piVar3 + 8,paVar6->ai_addr,__n);
      if (sVar2 == 0) {
        if (piVar8 == (int *)0x0) {
          piVar8 = piVar3;
        }
      }
      else {
        __src = paVar6->ai_canonname;
        piVar3[5] = (int)((int)pvVar4 + __n);
        memcpy((void *)((int)pvVar4 + __n),__src,sVar2);
        if (piVar8 == (int *)0x0) {
          piVar8 = piVar3;
        }
      }
      if (piVar7 == (int *)0x0) {
        piVar7 = piVar3;
        goto LAB_000209ae;
      }
      paVar6 = paVar6->ai_next;
      piVar7[7] = (int)piVar3;
      piVar7 = piVar3;
    } while (paVar6 != (addrinfo *)0x0);
LAB_00020a26:
    if (local_2c[0] != (addrinfo *)0x0) {
      freeaddrinfo(local_2c[0]);
    }
    local_38 = 0;
    if (piVar8 != (int *)0x0) goto LAB_00020a34;
  }
  piVar8 = (int *)0x0;
  local_38 = -2;
LAB_00020a34:
  *param_4 = piVar8;
  return local_38;
}
