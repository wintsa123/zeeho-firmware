// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 __errno_location、FUN_415baaec、QString::arg、FUN_414d7bdc，使用字符串 "%1: permission denied"，并访问全局量 LAB_415ba3e4，根据条件分支处理。
// 名称：FUN_415ba354
// 地址：0x415ba354
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ba354(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;

  uVar5 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  puVar1 = (uint *)__errno_location();
  uVar2 = *puVar1;
  if (uVar2 == 0xd) {
    FUN_415baaec(auStack_28,"%1: permission denied",0,0xffffffff);
    QString::arg(&local_24,auStack_28,param_2,0,CONCAT22(uVar5,0x20));
    uVar3 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = local_24;
    local_24 = uVar3;
    FUN_414d7bdc(&local_24);
    FUN_414d7bdc(auStack_28);
    uVar3 = 1;
    goto LAB_415ba3e4;
  }
  if ((int)uVar2 < 0xe) {
    if (uVar2 == 2) {
      FUN_415baaec(auStack_28,"%1: doesn\'t exist",0,0xffffffff);
      QString::arg(&local_24,auStack_28,param_2,0,CONCAT22(uVar5,0x20));
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = local_24;
      local_24 = uVar3;
      FUN_414d7bdc(&local_24);
      FUN_414d7bdc(auStack_28);
      uVar3 = 5;
      goto LAB_415ba3e4;
    }
    bVar4 = uVar2 == 0xc;
LAB_415ba376:
    if (bVar4) {
      FUN_415baaec(auStack_28,"%1: out of resources",0,0xffffffff);
      QString::arg(&local_24,auStack_28,param_2,0,CONCAT22(uVar5,0x20));
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = local_24;
      local_24 = uVar3;
      FUN_414d7bdc(&local_24);
      FUN_414d7bdc(auStack_28);
      uVar3 = 7;
      goto LAB_415ba3e4;
    }
  }
  else {
    if (uVar2 == 0x11) {
      FUN_415baaec(auStack_28,"%1: already exists",0,0xffffffff);
      QString::arg(&local_24,auStack_28,param_2,0,CONCAT22(uVar5,0x20));
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = local_24;
      local_24 = uVar3;
      FUN_414d7bdc(&local_24);
      FUN_414d7bdc(auStack_28);
      uVar3 = 4;
      goto LAB_415ba3e4;
    }
    if (0x10 < (int)uVar2) {
      bVar4 = (uVar2 & 0xfffffffb) == 0x18;
      goto LAB_415ba376;
    }
  }
  FUN_415baaec(auStack_2c,"%1: unknown error %2",0,0xffffffff);
  QString::arg(auStack_28,auStack_2c,param_2,0,CONCAT22(uVar5,0x20));
  QString::arg(&local_24,auStack_28,*puVar1,(int)*puVar1 >> 0x1f,0,10,0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x54) = local_24;
  local_24 = uVar3;
  FUN_414d7bdc(&local_24);
  FUN_414d7bdc(auStack_28);
  FUN_414d7bdc(auStack_2c);
  uVar3 = 8;
LAB_415ba3e4:
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  return;
}
