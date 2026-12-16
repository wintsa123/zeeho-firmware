// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00099060、FUN_00080540、FUN_00090cac、FUN_0006b90c，使用字符串 "write error"，并访问全局量 DAT_000d9274，根据条件分支处理。
// 名称：FUN_0006bab0
// 地址：0x6bab0
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006bab0(void)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 in_r3;
  uint uVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 uVar7;

  puVar1 = DAT_000d9274;
  FUN_0008b6e8(DAT_000d9274,DAT_000d924c._2_1_,DAT_000d9234 + 0xc,in_r3,in_r3);
  *puVar1 = 8;
  *(undefined2 *)(puVar1 + 2) = 0;
  uVar2 = FUN_00099060(DAT_000d9240 & 0xffff);
  *(undefined2 *)(puVar1 + 6) = uVar2;
  *(undefined2 *)(puVar1 + 4) = (undefined2)DAT_000d924c;
  DAT_000d9260 = FUN_00080540();
  *(int *)(puVar1 + 8) = DAT_000d9260;
  uVar2 = FUN_00090cac(puVar1,DAT_000d9234 + 8);
  *(undefined2 *)(puVar1 + 2) = uVar2;
  uVar4 = (DAT_000d9240 & 0x3ff) >> 3;
  uVar5 = DAT_000d9240 & 7;
  DAT_000d9240 = DAT_000d9240 + 1;
  *(byte *)((int)&DAT_000d929c + uVar4) =
       *(byte *)((int)&DAT_000d929c + uVar4) & ~(byte)(1 << uVar5);
  uVar7 = extraout_r1;
  if ((_DAT_000d9264 != 0) && (-1 < DAT_000d9260 - _DAT_000d9264)) {
    FUN_0006b90c(0);
  }
  iVar6 = DAT_000d9234 + 8;
  iVar3 = FUN_00080cbc(0,DAT_000d9274,iVar6,&DAT_000d9280,0x1c,uVar7,unaff_r4,unaff_r5);
  if (iVar6 != iVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("write error");
  }
  if ((DAT_000d9238 == 0) || (DAT_000d9240 < DAT_000d9238)) {
    FUN_0009c042(0xe,0x6bab1);
    uVar4 = 1;
  }
  else {
    uVar4 = DAT_000d9268;
    if (DAT_000d9244 != 0) {
      if (DAT_000d9254 < 0x80000) {
        uVar4 = 1;
      }
      else {
        uVar4 = DAT_000d9254 >> 0x13;
      }
    }
    FUN_0009c042(0xe,FUN_0006b90c + 1);
  }
  FUN_0009ea28(uVar4);
  return;
}
