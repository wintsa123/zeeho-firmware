// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getifaddrs、perror、exit、freeifaddrs，使用字符串 "get_myaddress: getifaddrs"，并访问全局量 LAB_41e1f564，根据条件分支处理。
// 名称：FUN_41e1f518
// 地址：0x41e1f518
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1f518(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *local_1c [2];

  iVar2 = getifaddrs(local_1c);
  if (iVar2 != 0) {
    perror("get_myaddress: getifaddrs");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  bVar1 = true;
  if (local_1c[0] == (int *)0x0) {
    freeifaddrs(0);
    return 0;
  }
  do {
    piVar6 = local_1c[0];
    do {
      if ((((piVar6[2] << 0x1f < 0) && (psVar3 = (short *)piVar6[3], psVar3 != (short *)0x0)) &&
          (*psVar3 == 2)) && ((piVar6[2] & 0xfU) >> 3 != 0 || !bVar1)) {
        uVar4 = *(undefined4 *)(psVar3 + 2);
        uVar5 = *(undefined4 *)(psVar3 + 4);
        uVar7 = *(undefined4 *)(psVar3 + 6);
        uVar8 = 1;
        *param_1 = *(undefined4 *)psVar3;
        param_1[1] = uVar4;
        param_1[2] = uVar5;
        param_1[3] = uVar7;
        *(undefined2 *)((int)param_1 + 2) = 0x6f00;
        goto LAB_41e1f564;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    uVar8 = 0;
    if (!bVar1) {
LAB_41e1f564:
      freeifaddrs(local_1c[0]);
      return uVar8;
    }
    bVar1 = false;
  } while( true );
}
