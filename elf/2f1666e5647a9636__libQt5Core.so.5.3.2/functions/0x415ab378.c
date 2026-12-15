// 功能：断开 Qt 信号连接。
// 名称：disconnect
// 地址：0x415ab378
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::disconnect(QMetaObject::Connection const&) */

undefined4 QObject::disconnect(Connection *param_1)

{
  undefined4 uVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 in_r2;
  int *piVar2;
  undefined4 in_r3;
  int *piVar3;
  undefined1 auStack_24 [12];

  piVar3 = *(int **)param_1;
  if (piVar3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (piVar3[1] != 0) {
      __aeabi_uidivmod(piVar3[1],0x20c,in_r2,in_r3,param_1);
      __aeabi_uidivmod(*piVar3,0x20c);
      FUN_415ae3a0(auStack_24,&DAT_4178dafc + (extraout_r1_00 & 0xfffffffc),
                   &DAT_4178dafc + (extraout_r1 & 0xfffffffc));
      *(undefined1 *)(*(int *)(*(int *)(*piVar3 + 4) + 0x24) + 5) = 1;
      piVar2 = (int *)piVar3[5];
      *piVar2 = piVar3[4];
      if (piVar3[4] != 0) {
        *(int **)(piVar3[4] + 0x14) = piVar2;
      }
      piVar3[1] = 0;
      FUN_4155c8d4(auStack_24);
      if ((int)((uint)*(byte *)((int)piVar3 + 0x27) << 0x19) < 0) {
        FUN_415ae6ee(piVar3[2]);
        *(byte *)((int)piVar3 + 0x27) = *(byte *)((int)piVar3 + 0x27) & 0xbf;
      }
      *(undefined4 *)param_1 = 0;
      FUN_415ae7d4(piVar3);
      uVar1 = 1;
    }
  }
  return uVar1;
}
