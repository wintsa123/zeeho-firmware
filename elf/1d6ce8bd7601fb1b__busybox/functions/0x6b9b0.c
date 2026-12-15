// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080540、CARRY4、FUN_0008a950、FUN_0008f540、FUN_00097222，使用字符串 "%d bytes from %s: seq=%u ttl=%d"，并访问全局量 DAT_000d9258，根据条件分支处理。
// 名称：FUN_0006b9b0
// 地址：0x6b9b0
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006b9b0(undefined4 param_1,int *param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 )

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  uint unaff_r5;
  bool bVar6;
  int *piVar7;

  piVar7 = param_2;
  if (param_2 != (int *)0x0) {
    iVar2 = FUN_00080540();
    unaff_r5 = iVar2 - *param_2;
    bVar6 = CARRY4(DAT_000d9258,unaff_r5);
    DAT_000d9258 = DAT_000d9258 + unaff_r5;
    DAT_000d925c = DAT_000d925c + (uint)bVar6;
    if (unaff_r5 < _DAT_000d9250) {
      _DAT_000d9250 = unaff_r5;
    }
    if (DAT_000d9254 < unaff_r5) {
      DAT_000d9254 = unaff_r5;
    }
  }
  uVar4 = (param_4 & 0x3ff) >> 3;
  uVar3 = 1 << (param_4 & 7);
  bVar1 = *(byte *)((int)&DAT_000d929c + uVar4);
  if ((uVar3 & bVar1) == 0) {
    *(byte *)((int)&DAT_000d929c + uVar4) = bVar1 | (byte)uVar3;
    DAT_000d9244 = DAT_000d9244 + 1;
    puVar5 = &UNK_000b58ef;
  }
  else {
    DAT_000d9248 = DAT_000d9248 + 1;
    puVar5 = &DAT_000b58e8;
  }
  if (DAT_000d9a98 << 0x1f < 0) {
    return;
  }
  FUN_0008a950("%d bytes from %s: seq=%u ttl=%d",param_1,param_3,param_4,param_5,piVar7);
  if (param_2 != (int *)0x0) {
    FUN_0008a950(" time=%u.%03u ms",unaff_r5 / 1000,unaff_r5 % 1000);
  }
  FUN_0008f540(puVar5);
  FUN_00097222();
  return;
}
