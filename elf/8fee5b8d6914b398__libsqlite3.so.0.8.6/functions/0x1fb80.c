// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d05c、FUN_0001fb5c、memset、FUN_0001d5c0，操作全局量 LAB_0001fc8a、LAB_0001fc3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fb80
// 地址：0x1fb80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001fb80(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;

  iVar4 = *(int *)(param_2 + 0x28);
  local_38 = *(int *)(param_2 + 0x6c);
  iVar10 = *(int *)(param_2 + 0x2c) + iVar4;
  iVar9 = *param_1;
  sVar1 = *(short *)(param_2 + 400);
  iVar2 = (int)sVar1;
  if (iVar4 == 0 && 0 < iVar10) {
    iVar10 = iVar10 + 1;
  }
  uVar7 = param_1[0x22] * 0x14 + 7U & 0xfffffff8;
  local_34 = uVar7 + param_1[0x16];
  local_30 = *(int *)(param_2 + 0x34) - uVar7 & 0xfffffff8;
  FUN_0001d05c(param_1,&local_38);
  cVar6 = '\0';
  if ((*(char *)(param_2 + 0x14) != '\0') && (cVar6 = '\0', *(char *)(param_2 + 0x15) != '\0')) {
    cVar6 = '\x01';
  }
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xbf | cVar6 << 6;
  if ((*(char *)(param_2 + 0x199) != '\0') && (iVar10 < 10)) {
    iVar10 = 10;
  }
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe;
  do {
    local_2c = 0;
    if (param_1[0x17] == 0) {
      iVar3 = FUN_0001fb5c(&local_34,iVar10 * 0x28);
      iVar8 = param_1[0x1d];
      param_1[0x17] = iVar3;
      if (iVar8 == 0) goto LAB_0001fc8a;
LAB_0001fc3c:
      iVar3 = param_1[0x18];
      param_1[0x1d] = iVar8;
      if (iVar3 != 0) goto LAB_0001fc44;
LAB_0001fc9c:
      iVar3 = FUN_0001fb5c(&local_34,local_38 << 2);
      iVar8 = param_1[0x1c];
      param_1[0x18] = iVar3;
    }
    else {
      iVar8 = param_1[0x1d];
      param_1[0x17] = param_1[0x17];
      if (iVar8 != 0) goto LAB_0001fc3c;
LAB_0001fc8a:
      iVar8 = FUN_0001fb5c(&local_34,iVar2 * 0x28);
      iVar3 = param_1[0x18];
      param_1[0x1d] = iVar8;
      if (iVar3 == 0) goto LAB_0001fc9c;
LAB_0001fc44:
      iVar8 = param_1[0x1c];
      param_1[0x18] = iVar3;
    }
    if (iVar8 == 0) {
      iVar8 = FUN_0001fb5c(&local_34,iVar4 << 2);
    }
    param_1[0x1c] = iVar8;
    if (local_2c == 0) {
      iVar8 = *(int *)(param_2 + 0x1ac);
      cVar6 = *(char *)(iVar9 + 0x45);
      *(short *)((int)param_1 + 0x12) = (short)*(undefined4 *)(param_2 + 0x194);
      param_1[0x1e] = iVar8;
      *(undefined4 *)(param_2 + 0x194) = 0;
      *(undefined4 *)(param_2 + 0x1ac) = 0;
      *(byte *)(param_1 + 0x24) =
           *(byte *)(param_1 + 0x24) & 0xf3 | (*(byte *)(param_2 + 0x199) & 3) << 2;
      if (cVar6 == '\0') {
        *(short *)(param_1 + 4) = sVar1;
        param_1[7] = iVar4;
        iVar8 = param_1[0x1d];
        if (0 < iVar2) {
          do {
            iVar2 = iVar2 + -1;
            *(int *)(iVar8 + 0x20) = iVar9;
            *(undefined2 *)(iVar8 + 8) = 1;
            *(undefined4 *)(iVar8 + 0x18) = 0;
            iVar8 = iVar8 + 0x28;
          } while (iVar2 != 0);
        }
        iVar2 = param_1[0x17];
        param_1[6] = iVar10;
        if (0 < iVar10) {
          do {
            iVar10 = iVar10 + -1;
            *(int *)(iVar2 + 0x20) = iVar9;
            *(undefined2 *)(iVar2 + 8) = 0x80;
            *(undefined4 *)(iVar2 + 0x18) = 0;
            iVar2 = iVar2 + 0x28;
          } while (iVar10 != 0);
        }
        memset((void *)param_1[0x1c],0,iVar4 << 2);
        goto LAB_0001fd3e;
      }
      goto LAB_0001fd96;
    }
    local_34 = FUN_0001d5c0(iVar9,local_2c,local_2c,(int)local_2c >> 0x1f);
    param_1[0x2d] = local_34;
    local_30 = local_2c;
    if (*(char *)(iVar9 + 0x45) != '\0') {
      uVar5 = *(undefined4 *)(param_2 + 0x194);
      param_1[0x1e] = *(int *)(param_2 + 0x1ac);
      *(short *)((int)param_1 + 0x12) = (short)uVar5;
      *(undefined4 *)(param_2 + 0x194) = 0;
      *(undefined4 *)(param_2 + 0x1ac) = 0;
      *(byte *)(param_1 + 0x24) =
           *(byte *)(param_1 + 0x24) & 0xf3 | (*(byte *)(param_2 + 0x199) & 3) << 2;
LAB_0001fd96:
      *(undefined2 *)(param_1 + 4) = 0;
      param_1[6] = 0;
      param_1[7] = 0;
LAB_0001fd3e:
      param_1[9] = -1;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[5] = 0x2df20da3;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[8] = 1;
      *(undefined2 *)((int)param_1 + 0x8e) = 0xff02;
      return;
    }
  } while( true );
}
