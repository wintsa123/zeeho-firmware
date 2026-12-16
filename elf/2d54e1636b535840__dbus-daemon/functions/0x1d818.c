// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fb9c、FUN_0001bd28、FUN_0002fc84、FUN_0002fb48、software_udf，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d818
// 地址：0x1d818
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d818(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar6 = param_1 + 0xc;
  uVar2 = FUN_0002fb9c(iVar6);
  iVar3 = FUN_0001bd28(param_2,*(undefined4 *)(param_1 + 8),param_3,param_4);
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (iVar3 = FUN_0002fc84(iVar6), iVar3 == 0)) {
    iVar3 = FUN_0002fb48(iVar6);
    if (*(int *)(iVar3 + 4) == *(int *)(param_1 + 0xc)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x1d8fc);
      (*pcVar1)();
    }
    uVar8 = *(undefined4 *)(param_1 + 8);
    uVar7 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 8) + 8);
    uVar4 = FUN_000192a8(param_2);
    uVar5 = FUN_000192a8(uVar7);
    iVar3 = FUN_0001bc78(uVar8,uVar4,uVar5,param_3,param_4);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_0001bdd4(uVar7,*(undefined4 *)(param_1 + 8),param_3,param_4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = FUN_0001d3b0(param_3,param_1,uVar2);
  if (iVar3 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  uVar2 = FUN_0002fb48(iVar6);
  FUN_0002fac0(iVar6,uVar2);
  uVar4 = FUN_0002fb48(iVar6);
  FUN_0002fa9c(iVar6,uVar4,uVar2);
  return 1;
}
