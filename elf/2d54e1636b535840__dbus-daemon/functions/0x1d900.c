// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fb9c、FUN_0001d1d4、FUN_0002fac0、FUN_0001d258、FUN_0002f9b4，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d900
// 地址：0x1d900
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d900(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar6 = param_1 + 0xc;
  iVar2 = FUN_0002fb9c(iVar6);
  if ((iVar2 == 0) || (iVar8 = *(int *)(iVar2 + 8), iVar8 != param_2)) {
    iVar2 = FUN_0001d1d4(param_1,param_2);
    FUN_0002fac0(iVar6,iVar2);
    iVar6 = **(int **)(iVar2 + 8) + -1;
    **(int **)(iVar2 + 8) = iVar6;
    if (iVar6 == 0) {
      FUN_0001d258();
    }
    uVar4 = 1;
    FUN_0002f9b4(iVar2);
  }
  else {
    iVar3 = FUN_0001bd28(iVar8,*(undefined4 *)(param_1 + 8),param_3,param_4);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar3 = FUN_0002fc84(iVar6);
      if (iVar3 == 0) {
        iVar6 = FUN_0002fb48(iVar6);
        if (*(int *)(iVar6 + 4) == *(int *)(param_1 + 0xc)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x1da26);
          (*pcVar1)();
        }
        uVar9 = *(undefined4 *)(param_1 + 8);
        uVar7 = *(undefined4 *)(*(int *)(*(int *)(iVar6 + 4) + 8) + 8);
        uVar4 = FUN_000192a8(iVar8);
        uVar5 = FUN_000192a8(uVar7);
        iVar6 = FUN_0001bc78(uVar9,uVar4,uVar5,param_3,param_4);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = FUN_0001bdd4(uVar7,*(undefined4 *)(param_1 + 8),param_3,param_4);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 8);
        uVar4 = FUN_000192a8(iVar8);
        iVar6 = FUN_0001bc78(uVar5,uVar4,0,param_3,param_4);
      }
      if (iVar6 == 0) {
        return 0;
      }
    }
    iVar6 = FUN_0001d3b0(param_3,param_1,iVar2);
    if (iVar6 == 0) {
      FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      uVar4 = 0;
    }
    else {
      FUN_0001d274(param_1,iVar2);
      uVar4 = 1;
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar4 = 1;
        FUN_0001d318(param_1);
      }
    }
  }
  return uVar4;
}
