// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f734、dbus_type_is_fixed、FUN_4201f5c4、FUN_4201fec4、FUN_4201ffdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202047c
// 地址：0x4202047c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202047c(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined1 auStack_40 [36];

  uVar1 = FUN_4201f734();
  iVar2 = dbus_type_is_fixed();
  if (iVar2 == 0) {
    iVar2 = FUN_4201f5c4(auStack_54,param_1 + 0x10);
    bVar3 = false;
    if (iVar2 != 0) {
      FUN_4201fec4(auStack_40,*param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                   auStack_54,local_50);
      iVar2 = FUN_4201ffdc(auStack_40,uVar1,param_2);
      if (iVar2 == 0) {
        FUN_4202d520(auStack_54);
        bVar3 = false;
      }
      else {
        iVar2 = FUN_4202037c(auStack_54,param_1,param_3);
        bVar3 = iVar2 != 0;
        FUN_4202d520(auStack_54);
      }
      return bVar3;
    }
  }
  else {
    bVar3 = true;
    FUN_4202c8e4(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar1,param_2,
                 *param_1,0,0);
  }
  return bVar3;
}
