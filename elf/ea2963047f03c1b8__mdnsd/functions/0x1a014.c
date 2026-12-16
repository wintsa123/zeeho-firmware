// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00011c1c、FUN_00019928，使用字符串 "CheckProxyRecords: Removing %d H-MAC %.6a I-M…"，并访问全局量 LAB_0001a05e，根据条件分支处理。
// 名称：FUN_0001a014
// 地址：0x1a014
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001a014(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  *(undefined4 *)(param_1 + 0x2170) = param_2;
  puVar5 = (undefined4 *)(param_1 + 0x2170);
  do {
    puVar4 = (undefined4 *)*puVar5;
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    if ((*(char *)(puVar4 + 1) == '\x01') || (*(int *)((int)puVar4 + 0x4e) == 0)) goto LAB_0001a05e;
    if ((*(int *)(param_1 + 0x2ae4) != 0) &&
       (iVar3 = puVar4[0x1e], *(int *)(param_1 + 0x234) - iVar3 < 0)) {
      if (0 < *(int *)(param_1 + 0x25c) - iVar3) {
        *(int *)(param_1 + 0x25c) = iVar3;
      }
      goto LAB_0001a05e;
    }
    if (DAT_0007ad18 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x391c);
      cVar1 = *(char *)((int)puVar4 + 0x4d);
      uVar2 = FUN_00034170(puVar4 + 1,puVar4[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(2,"CheckProxyRecords: Removing %d H-MAC %.6a I-MAC %.6a %d %s",uVar6,
                   (int)puVar4 + 0x4e,puVar4 + 0x15,(int)cVar1,uVar2);
    }
    if ((*(int *)(param_1 + 0x2ae0) != 0) && (*(int *)(param_1 + 0x2ae0) != puVar4[7])) {
      FUN_00011c1c(param_1);
    }
    *(undefined4 *)(param_1 + 0x2ae0) = puVar4[7];
    FUN_00019928(param_1,puVar4,0);
    if ((undefined4 *)*puVar5 == puVar4) {
LAB_0001a05e:
      *puVar5 = *puVar4;
    }
  } while( true );
}
