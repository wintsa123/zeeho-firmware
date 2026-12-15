// 功能：实现 get_myaddress：查询、读取或获取所需数据；调用 getifaddrs、perror、exit、freeifaddrs，使用字符串 "get_myaddress: getifaddrs"，并访问全局量 LAB_41e24f70，根据条件分支处理。
// 名称：get_myaddress
// 地址：0x41e24f24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void get_myaddress(sockaddr_in *param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  in_addr_t iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *local_1c [2];

  iVar3 = getifaddrs(local_1c);
  if (iVar3 != 0) {
    perror("get_myaddress: getifaddrs");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  bVar1 = false;
  if (local_1c[0] != (int *)0x0) {
    while( true ) {
      piVar7 = local_1c[0];
      do {
        if ((((piVar7[2] << 0x1f < 0) && (psVar4 = (short *)piVar7[3], psVar4 != (short *)0x0)) &&
            (*psVar4 == 2)) && ((int)((piVar7[2] ^ 8U) << 0x1c) < 0 || bVar1)) {
          sVar2 = psVar4[1];
          iVar5 = *(in_addr_t *)(psVar4 + 2);
          uVar6 = *(undefined4 *)(psVar4 + 4);
          uVar8 = *(undefined4 *)(psVar4 + 6);
          param_1->sin_family = psVar4[0];
          param_1->sin_port = sVar2;
          (param_1->sin_addr).s_addr = iVar5;
          *(undefined4 *)param_1->sin_zero = uVar6;
          *(undefined4 *)(param_1->sin_zero + 4) = uVar8;
          param_1->sin_port = 0x6f00;
          goto LAB_41e24f70;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      if (bVar1) break;
      bVar1 = true;
    }
  }
LAB_41e24f70:
  freeifaddrs(local_1c[0]);
  return;
}
