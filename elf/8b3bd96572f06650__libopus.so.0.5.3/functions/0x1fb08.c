// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d1c、FUN_000261a0，操作全局量 DAT_0003b4f4、DAT_0003b4f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fb08
// 地址：0x1fb08
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001fb08(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  short *psVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 auStack_50 [14];
  short sStack_42;
  short local_40 [16];

  if ((param_4 == 0) && (*(int *)(param_1 + param_3 * 4 + 0x964) == 0)) {
    iVar4 = FUN_00019d1c(param_2,&DAT_0003b4f4,8);
  }
  else {
    iVar4 = FUN_00019d1c(param_2,&DAT_0003b4f8,8);
    iVar4 = iVar4 + 2;
  }
  *(char *)(param_1 + 0xacd) = (char)((uint)(iVar4 << 0x17) >> 0x18);
  *(byte *)(param_1 + 0xace) = (byte)iVar4 & 1;
  if (param_5 == 2) {
    uVar2 = FUN_00019d1c(param_2,&DAT_0003ab50,8);
    *(undefined1 *)(param_1 + 0xab0) = uVar2;
  }
  else {
    cVar1 = FUN_00019d1c(param_2,&DAT_0003ab7c + ((iVar4 << 0x17) >> 0x18) * 8,8);
    *(char *)(param_1 + 0xab0) = cVar1 << 3;
    cVar1 = FUN_00019d1c(param_2,&DAT_0003b4bc,8);
    *(char *)(param_1 + 0xab0) = *(char *)(param_1 + 0xab0) + cVar1;
  }
  if (1 < *(int *)(param_1 + 0x914)) {
    puVar8 = (undefined1 *)(param_1 + 0xab1);
    do {
      uVar2 = FUN_00019d1c(param_2,&DAT_0003ab50,8);
      puVar6 = puVar8 + 1;
      *puVar8 = uVar2;
      puVar8 = puVar6;
    } while ((int)(puVar6 + (-0xab0 - param_1)) < *(int *)(param_1 + 0x914));
  }
  uVar2 = FUN_00019d1c(param_2,(int)**(short **)(param_1 + 0xaac) *
                               ((int)*(char *)(param_1 + 0xacd) >> 1) +
                               *(int *)(*(short **)(param_1 + 0xaac) + 6),8);
  *(undefined1 *)(param_1 + 0xab8) = uVar2;
  FUN_000261a0(local_40,auStack_50,*(undefined4 *)(param_1 + 0xaac));
  iVar4 = *(int *)(param_1 + 0xaac);
  if (0 < *(short *)(iVar4 + 2)) {
    psVar7 = &sStack_42;
    iVar9 = param_1 + 0xab8;
    do {
      psVar7 = psVar7 + 1;
      iVar4 = FUN_00019d1c(param_2,*(int *)(iVar4 + 0x18) + (int)*psVar7,8);
      if (iVar4 == 0) {
        iVar4 = FUN_00019d1c(param_2,&DAT_0003b4b4,8);
        iVar4 = -iVar4;
      }
      else if (iVar4 == 8) {
        iVar4 = FUN_00019d1c(param_2,&DAT_0003b4b4,8);
        iVar4 = iVar4 + 8;
      }
      *(char *)(iVar9 + 1) = (char)iVar4 + -4;
      iVar4 = *(int *)(param_1 + 0xaac);
      iVar5 = iVar9 + -0xab7;
      iVar9 = iVar9 + 1;
    } while (iVar5 - param_1 < (int)*(short *)(iVar4 + 2));
  }
  if (*(int *)(param_1 + 0x914) == 4) {
    uVar2 = FUN_00019d1c(param_2,&DAT_0003b4ec,8);
    *(undefined1 *)(param_1 + 0xacf) = uVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0xacf) = 4;
  }
  iVar4 = (int)*(char *)(param_1 + 0xacd);
  if (iVar4 != 2) goto LAB_0001fc66;
  if (((param_5 == 2) && (*(int *)(param_1 + 0x95c) == 2)) &&
     (sVar3 = FUN_00019d1c(param_2,&DAT_0003b600,8), 0 < sVar3)) {
    sVar3 = sVar3 + -9 + *(short *)(param_1 + 0x960);
    *(short *)(param_1 + 0xaca) = sVar3;
    *(short *)(param_1 + 0x960) = sVar3;
    uVar2 = FUN_00019d1c(param_2,*(undefined4 *)(param_1 + 0x950),8);
    *(undefined1 *)(param_1 + 0xacc) = uVar2;
    cVar1 = FUN_00019d1c(param_2,&DAT_0003ad5c,8);
    *(char *)(param_1 + 0xad0) = cVar1;
    if (0 < *(int *)(param_1 + 0x914)) {
LAB_0001fcfe:
      puVar8 = (undefined1 *)(param_1 + 0xab4);
      while( true ) {
        uVar2 = FUN_00019d1c(param_2,(&PTR_DAT_0004cea4)[cVar1],8);
        *puVar8 = uVar2;
        if (*(int *)(param_1 + 0x914) <= (int)(puVar8 + 1 + (-0xab4 - param_1))) break;
        cVar1 = *(char *)(param_1 + 0xad0);
        puVar8 = puVar8 + 1;
      }
      goto LAB_0001fd4c;
    }
  }
  else {
    sVar3 = FUN_00019d1c(param_2,&DAT_0003b618,8);
    *(short *)(param_1 + 0xaca) = (short)(*(int *)(param_1 + 0x90c) >> 1) * sVar3;
    sVar3 = FUN_00019d1c(param_2,*(undefined4 *)(param_1 + 0x94c),8);
    sVar3 = *(short *)(param_1 + 0xaca) + sVar3;
    *(short *)(param_1 + 0xaca) = sVar3;
    *(short *)(param_1 + 0x960) = sVar3;
    uVar2 = FUN_00019d1c(param_2,*(undefined4 *)(param_1 + 0x950),8);
    *(undefined1 *)(param_1 + 0xacc) = uVar2;
    cVar1 = FUN_00019d1c(param_2,&DAT_0003ad5c,8);
    *(char *)(param_1 + 0xad0) = cVar1;
    if (0 < *(int *)(param_1 + 0x914)) goto LAB_0001fcfe;
LAB_0001fd4c:
    if (param_5 == 0) {
      uVar2 = FUN_00019d1c(param_2,&DAT_0003b4fc,8);
      iVar4 = (int)*(char *)(param_1 + 0xacd);
      *(undefined1 *)(param_1 + 0xad1) = uVar2;
      goto LAB_0001fc66;
    }
  }
  iVar4 = (int)*(char *)(param_1 + 0xacd);
  *(undefined1 *)(param_1 + 0xad1) = 0;
LAB_0001fc66:
  *(int *)(param_1 + 0x95c) = iVar4;
  uVar2 = FUN_00019d1c(param_2,&DAT_0003b4d4,8);
  *(undefined1 *)(param_1 + 0xad2) = uVar2;
  return;
}
