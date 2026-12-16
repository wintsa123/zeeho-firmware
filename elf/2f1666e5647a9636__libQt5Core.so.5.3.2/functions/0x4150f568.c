// 功能：实现 simplified：处理相关业务逻辑；调用 QString::simplified、FUN_414d5462、FUN_414e7680、FUN_415125b4、mid，操作全局量 LAB_4150f5fe、LAB_4150f676，根据条件分支处理，包含循环遍历。
// 名称：simplified
// 地址：0x4150f568
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::simplified() const */

void QString::simplified(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  void *__dest;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  short *psVar6;
  undefined1 *local_2c [2];

  iVar1 = *in_r1;
  if (*(int *)(iVar1 + 4) == 0) {
    *in_r0 = iVar1;
    FUN_414d5462();
    return;
  }
  psVar6 = (short *)(iVar1 + *(int *)(iVar1 + 0xc));
  psVar3 = psVar6 + *(int *)(iVar1 + 4);
  while( true ) {
    iVar1 = FUN_414e7680(*psVar6);
    psVar4 = psVar6 + 1;
    if (iVar1 == 0) break;
    psVar6 = psVar4;
    if (psVar3 == psVar4) {
      iVar1 = FUN_415125b4(0);
      *in_r0 = iVar1;
      return;
    }
  }
  while (iVar1 = FUN_414e7680(psVar3[-1]), iVar1 != 0) {
    psVar3 = psVar3 + -1;
  }
  psVar4 = psVar6;
  while( true ) {
    do {
      psVar2 = psVar4;
      psVar4 = psVar2 + 1;
      if (psVar3 == psVar4) {
        mid((int)in_r0,(int)in_r1);
        return;
      }
      sVar5 = *psVar4;
      iVar1 = FUN_414e7680(sVar5);
    } while (iVar1 == 0);
    if (sVar5 != 0x20) break;
    psVar4 = psVar2 + 2;
    iVar1 = FUN_414e7680(psVar2[2]);
    if (iVar1 != 0) {
      iVar1 = ((int)psVar4 - (int)psVar6 >> 1) + -1;
LAB_4150f5fe:
      QString((QString *)local_2c,iVar1 + ((int)psVar3 - (int)psVar4 >> 1),0);
      __dest = (void *)((int)local_2c[0] + *(int *)((int)local_2c[0] + 0xc));
      memcpy(__dest,psVar6,iVar1 * 2);
      psVar6 = (short *)((int)__dest + iVar1 * 2);
      while( true ) {
        psVar2 = psVar6 + 1;
        *psVar6 = 0x20;
        do {
          psVar4 = psVar4 + 1;
          sVar5 = *psVar4;
          iVar1 = FUN_414e7680(sVar5);
        } while (iVar1 != 0);
        psVar6 = psVar2;
        if (psVar3 + -1 == psVar4) break;
        do {
          psVar2 = psVar6 + 1;
          *psVar6 = sVar5;
          psVar4 = psVar4 + 1;
          sVar5 = *psVar4;
          if (psVar3 + -1 == psVar4) goto LAB_4150f676;
          iVar1 = FUN_414e7680(sVar5);
          psVar6 = psVar2;
        } while (iVar1 == 0);
      }
LAB_4150f676:
      *psVar2 = sVar5;
      truncate((QString *)local_2c,
               (int)psVar2 + (2 - ((int)local_2c[0] + *(int *)((int)local_2c[0] + 0xc))) >> 1);
      *in_r0 = (int)local_2c[0];
      local_2c[0] = QArrayData::shared_null;
      FUN_414d7bdc((QString *)local_2c);
      return;
    }
  }
  iVar1 = (int)psVar4 - (int)psVar6 >> 1;
  goto LAB_4150f5fe;
}
