// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_00049488、FUN_00057c60、SBORROW4、FUN_00020e30，使用字符串 "Too old connection (%ld seconds since creatio…"，并访问全局量 LAB_0004b854，根据条件分支处理。
// 名称：FUN_0004b7c0
// 地址：0x4b7c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b7c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  FUN_00049440(&local_30);
  local_28 = local_30;
  uStack_24 = uStack_2c;
  uVar6 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(param_1 + 0x100),
                       *(undefined4 *)(param_1 + 0x104));
  uVar6 = FUN_00057c60((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000,0);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = (uint)uVar6;
  uVar4 = *(uint *)(param_2 + 0x1c8);
  iVar3 = (int)uVar4 >> 0x1f;
  if ((int)((iVar3 - iVar2) - (uint)(uVar4 < uVar5)) < 0 ==
      (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)(uVar4 < uVar5)))) {
    uVar6 = FUN_00049488(local_28,uStack_24,*(undefined4 *)(param_1 + 0xf8),
                         *(undefined4 *)(param_1 + 0xfc));
    uVar5 = *(uint *)(param_2 + 0x1cc);
    if (uVar5 != 0) {
      uVar6 = FUN_00057c60((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000,0);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      uVar4 = (uint)uVar6;
      iVar2 = (int)uVar5 >> 0x1f;
      if ((int)((iVar2 - iVar3) - (uint)(uVar5 < uVar4)) < 0 !=
          (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)(uVar5 < uVar4)))) {
        FUN_00020e30(param_2,"Too old connection (%ld seconds since creation), disconnect it",uVar4)
        ;
        goto LAB_0004b854;
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x1b4) + 0x38) == 0) {
      cVar1 = FUN_0001d044(param_2,param_1,&local_28);
      if (((char)local_28 == '\0') && (cVar1 == '\x01')) {
        return 0;
      }
    }
    else {
      FUN_000393e4(param_2,param_1);
      uVar5 = (**(code **)(*(int *)(param_1 + 0x1b4) + 0x38))(param_2,param_1,1);
      FUN_000393c0(param_2);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
    }
  }
  else {
    FUN_00020e30(param_2,"Too old connection (%ld seconds idle), disconnect it",uVar5,iVar2);
  }
LAB_0004b854:
  FUN_00020e30(param_2,"Connection %ld seems to be dead",*(undefined4 *)(param_1 + 0x38));
  FUN_0001d32c(param_2,param_1,0);
  return 1;
}
