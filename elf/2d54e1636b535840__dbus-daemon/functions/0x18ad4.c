// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_00031e30、FUN_0002347c、FUN_000305a8、FUN_000229f8，操作全局量 DAT_000592e4、LAB_000187f4_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018ad4
// 地址：0x18ad4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018ad4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];

  piVar1 = (int *)FUN_0003059c(0x4c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  *piVar1 = param_1;
  piVar1[2] = param_2;
  FUN_00031e30(piVar1 + 0xe,piVar1 + 0xf);
  iVar2 = FUN_0002347c(param_2,DAT_000592e4,piVar1,0x18851);
  if (iVar2 == 0) {
    FUN_000305a8(piVar1);
    return 0;
  }
  FUN_000229f8(param_2,1);
  FUN_00023f68(auStack_28);
  iVar2 = FUN_0001d1a4(param_2,auStack_28);
  piVar1[0xd] = iVar2;
  iVar2 = FUN_000240bc(auStack_28);
  if (iVar2 == 0) {
    iVar2 = FUN_00020428(param_2,0x1883d,0x18829,0x18815,param_2,0);
    if ((iVar2 != 0) && (iVar2 = FUN_000204ac(param_2,0x1874d,0x186d1,0,param_2,0), iVar2 != 0)) {
      FUN_000209ac(param_2,&LAB_000187f4_1,0,0);
      uVar3 = FUN_0001509c(*(undefined4 *)(param_1 + 0x14));
      FUN_000205b4(param_2,&LAB_0001890c_1,uVar3,0);
      iVar2 = thunk_FUN_0002f958(param_2);
      piVar1[1] = iVar2;
      if ((iVar2 != 0) && (iVar2 = FUN_0001ab18(param_2), iVar2 != 0)) {
        iVar2 = FUN_000203b8(param_2);
        if (iVar2 != 1) {
          uVar3 = FUN_0001509c(*(undefined4 *)(param_1 + 0x14));
          iVar2 = FUN_00035608(uVar3,param_2);
          if (iVar2 == 0) {
            FUN_0001ab34(param_2);
            goto LAB_00018c5a;
          }
        }
        iVar2 = FUN_0002cd80(100,0x18761,param_2,0);
        piVar1[0x12] = iVar2;
        if (iVar2 != 0) {
          FUN_0002cdbc(iVar2,0);
          uVar3 = FUN_0001509c(*(undefined4 *)(param_1 + 0x14));
          iVar2 = FUN_00035560(uVar3,piVar1[0x12]);
          if (iVar2 != 0) {
            FUN_0001ff44(param_2,&LAB_0001878c_1,param_2);
            FUN_0002fa28(param_1 + 0xc,piVar1[1]);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            FUN_0001ff4c(param_2);
            FUN_000189e4(param_1);
            FUN_00015ddc(*(undefined4 *)(*piVar1 + 0x14));
            return 1;
          }
        }
      }
    }
  }
  else {
    FUN_00023fb4(auStack_28);
  }
LAB_00018c5a:
  if (piVar1[0xd] != 0) {
    FUN_0001d190();
  }
  piVar1[0xd] = 0;
  FUN_00020428(param_2,0,0,0,param_2,0);
  FUN_000204ac(param_2,0,0,0,param_2,0);
  FUN_000209ac(param_2,0,0,0);
  FUN_00020ae4(param_2,0,0,0);
  FUN_000205b4(param_2,0,0,0);
  if (piVar1[0x12] != 0) {
    FUN_0002cf00();
  }
  piVar1[0x12] = 0;
  FUN_0001ff44(param_2,0,0);
  if (piVar1[1] != 0) {
    FUN_0002f9b4();
    piVar1[1] = 0;
  }
  FUN_0002347c(param_2,DAT_000592e4,0);
  return 0;
}
