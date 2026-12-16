// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080540、FUN_0009c91e、FUN_0001eee0、bytes、FUN_0008f9b4，使用字符串 "%llu+%llu records in %llu+%llu records out "，并访问全局量 DAT_000d9244，根据条件分支处理。
// 名称：FUN_00011388
// 地址：0x11388
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00011388(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  lVar6 = FUN_00080540();
  uVar8 = DAT_000d9244;
  uVar9 = DAT_000d9228;
  uVar10 = DAT_000d922c;
  uVar11 = DAT_000d9230;
  uVar12 = DAT_000d9234;
  FUN_0009c91e(&DAT_000d9000,"%llu+%llu records in\n%llu+%llu records out\n",DAT_000d9238,
               DAT_000d923c,DAT_000d9240,DAT_000d9244,DAT_000d9228,DAT_000d922c,DAT_000d9230,
               DAT_000d9234);
  uVar1 = DAT_000d924c;
  uVar3 = DAT_000d9248;
  if ((DAT_000d9258 & 0x400) == 0) {
    uVar2 = FUN_0001eee0(DAT_000d9248,DAT_000d924c,1,0);
    FUN_0009c91e(&DAT_000d9000,"%llu bytes (%sB) copied, ",uVar3,uVar1,uVar2,uVar8,uVar9,uVar10,
                 uVar11,uVar12);
    lVar6 = lVar6 - CONCAT44(DAT_000d9254,_DAT_000d9250);
    dVar5 = (double)FUN_0008f9b4((int)lVar6,(int)((ulonglong)lVar6 >> 0x20));
    dVar5 = dVar5 / 1000000.0;
    dVar4 = (double)FUN_0008f9b4(DAT_000d9248,DAT_000d924c);
    uVar7 = FUN_00018f48(SUB84(dVar4 / dVar5,0),(int)((ulonglong)(dVar4 / dVar5) >> 0x20));
    uVar3 = FUN_0001eee0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1,0);
    FUN_0009c91e(&DAT_000d9000,"%f seconds, %sB/s\n",SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20),
                 uVar3);
  }
  return;
}
