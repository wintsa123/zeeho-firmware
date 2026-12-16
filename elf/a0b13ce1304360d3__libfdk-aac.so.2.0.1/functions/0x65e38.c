// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009b0b4、FUN_0009d8a4、FUN_0009d978、FUN_0006b310、FUN_0009d990，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065e38
// 地址：0x65e38
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00065e38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x43c);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0x30)) {
      iVar2 = 0;
      do {
        FUN_0009b0b4(iVar2 * 0x7b0 + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = *(int *)(param_1 + 0x43c);
      } while (iVar2 < *(int *)(param_1 + 0x30));
    }
    FUN_0009d8a4();
    *(undefined4 *)(param_1 + 0x43c) = 0;
  }
  if (*(int *)(param_1 + 0x440) != 0) {
    FUN_0009d978();
    *(undefined4 *)(param_1 + 0x440) = 0;
  }
  iVar1 = 0;
  FUN_0006b310(param_1 + 0x450);
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x448));
  *(undefined4 *)(param_1 + 0x448) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x444));
  *(undefined4 *)(param_1 + 0x444) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x42c));
  *(undefined4 *)(param_1 + 0x42c) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x430));
  *(undefined4 *)(param_1 + 0x430) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x434));
  *(undefined4 *)(param_1 + 0x434) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x438));
  *(undefined4 *)(param_1 + 0x438) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x424));
  *(undefined4 *)(param_1 + 0x424) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x428));
  *(undefined4 *)(param_1 + 0x428) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x418));
  *(undefined4 *)(param_1 + 0x418) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x414));
  *(undefined4 *)(param_1 + 0x414) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x410));
  *(undefined4 *)(param_1 + 0x410) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x40c));
  *(undefined4 *)(param_1 + 0x40c) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x408));
  *(undefined4 *)(param_1 + 0x408) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x404));
  *(undefined4 *)(param_1 + 0x404) = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    if (0 < *(int *)(param_1 + 0x3c)) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        if (*(int *)(param_1 + 0x3f0) != 0) {
          FUN_0009d8a4(*(undefined4 *)(*(int *)(param_1 + 0x3f0) + iVar1));
          *(undefined4 *)(*(int *)(param_1 + 0x3f0) + iVar1) = 0;
        }
        if (*(int *)(param_1 + 0x3ec) != 0) {
          FUN_0009d8a4(*(undefined4 *)(*(int *)(param_1 + 0x3ec) + iVar1));
          *(undefined4 *)(*(int *)(param_1 + 0x3ec) + iVar1) = 0;
        }
        if (*(int *)(param_1 + 1000) != 0) {
          FUN_0009d990(*(undefined4 *)(*(int *)(param_1 + 1000) + iVar1));
          *(undefined4 *)(*(int *)(param_1 + 1000) + iVar1) = 0;
        }
        if (*(int *)(param_1 + 0x3e4) != 0) {
          FUN_0009d990(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + iVar1));
          *(undefined4 *)(*(int *)(param_1 + 0x3e4) + iVar1) = 0;
        }
        iVar1 = iVar1 + 4;
      } while (iVar2 < *(int *)(param_1 + 0x3c));
    }
    FUN_0009d8a4(*(undefined4 *)(param_1 + 0x3f0));
    *(undefined4 *)(param_1 + 0x3f0) = 0;
    FUN_0009d8a4(*(undefined4 *)(param_1 + 0x3ec));
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    FUN_0009d8a4(*(undefined4 *)(param_1 + 1000));
    *(undefined4 *)(param_1 + 1000) = 0;
    FUN_0009d8a4(*(undefined4 *)(param_1 + 0x3e4));
    *(undefined4 *)(param_1 + 0x3e4) = 0;
  }
  FUN_0009d978(*(undefined4 *)(param_1 + 0x3cc));
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x3c8));
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  FUN_0009d990(*(undefined4 *)(param_1 + 0x3c4));
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  FUN_0009d990(*(undefined4 *)(param_1 + 0x3c0));
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x3ac));
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x3a8));
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x3a4));
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x3a0));
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x1c8));
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x1c4));
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x1c0));
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x1d8));
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x1bc));
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x1b8));
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 400));
  *(undefined4 *)(param_1 + 400) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x194));
  *(undefined4 *)(param_1 + 0x194) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x1ac));
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x19c));
  *(undefined4 *)(param_1 + 0x19c) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x198));
  *(undefined4 *)(param_1 + 0x198) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x1a4));
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x1a8));
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  FUN_0009db2c(*(undefined4 *)(param_1 + 0x1a0));
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x1b0));
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x1b4));
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  FUN_0009d978(*(undefined4 *)(param_1 + 0x18c));
  *(undefined4 *)(param_1 + 0x18c) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x188));
  *(undefined4 *)(param_1 + 0x188) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0x180));
  *(undefined4 *)(param_1 + 0x180) = 0;
  FUN_0009d8a4(*(undefined4 *)(param_1 + 0xe4));
  *(undefined4 *)(param_1 + 0xe4) = 0;
  FUN_0009d8a4(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
