// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075fe4、FUN_00075b18、thunk_FUN_0008f50c、FUN_0008a950、FUN_00075af0，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00077f9c
// 地址：0x77f9c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00077f9c(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  piVar1 = DAT_000d9a80;
  if (-1 < DAT_000d9a80[3]) {
    return;
  }
  if ((DAT_000d9a98 & 6) == 0) {
    FUN_00075fe4();
    if (*piVar1 == 0) {
      puVar3 = (undefined1 *)piVar1[0x12];
    }
    else {
      iVar2 = FUN_00075b18();
      if (iVar2 == 0) {
        thunk_FUN_0008f50c(0x3a);
        return;
      }
      puVar3 = &LAB_000b91b6_1;
    }
    if ((uint)piVar1[0x10] < 2) {
      FUN_0008a950(&LAB_000b91e8_1,puVar3);
      return;
    }
    FUN_0008a950(&LAB_000b91ce_1,puVar3,piVar1[0x11]);
    return;
  }
  if (-1 < DAT_000d9a80[3]) {
    return;
  }
  FUN_00075fe4();
  FUN_0008a950(&LAB_000b918c_1,piVar1[0x12]);
  if (1 < (uint)piVar1[0x10]) {
    FUN_0008a950(&LAB_000b9194,piVar1[0x11]);
  }
  iVar5 = *piVar1;
  iVar2 = FUN_00075af0(iVar5);
  if ((int)(DAT_000d9a98 << 0x18) < 0) {
    uVar4 = piVar1[7] + iVar2;
    uVar6 = CONCAT44(iVar2,uVar4);
    if ((uint)piVar1[6] <= uVar4) {
      uVar6 = CONCAT44(iVar2,piVar1[6]);
    }
  }
  else {
    uVar6 = FUN_00075af0(iVar5 + piVar1[7],iVar2);
  }
  FUN_0008a950(&LAB_000b91a4_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  FUN_00077e20();
  if (-1 < piVar1[0x14]) {
    FUN_0008a950(&LAB_000b91b2);
  }
  iVar2 = FUN_00075b18();
  if (iVar2 == 0) {
    iVar2 = piVar1[0x14];
    if (iVar2 < 1) goto LAB_00077f40;
    puVar3 = &LAB_000b91c8_1;
    uVar4 = ((int)uVar6 * 100 + (iVar2 >> 1)) / iVar2;
    if (99 < uVar4) {
      uVar4 = 100;
    }
  }
  else {
    FUN_0008a950(&LAB_000b91b6);
    if (((uint)piVar1[0x10] < 2) || (piVar1[0x10] == piVar1[0x11])) goto LAB_00077f40;
    puVar3 = &LAB_000b91bc_1;
    uVar4 = *(uint *)(piVar1[0x13] + piVar1[0x11] * 4);
  }
  FUN_0008a950(puVar3,uVar4);
LAB_00077f40:
  FUN_0008a950(&LAB_000b91e4_1);
  return;
}
