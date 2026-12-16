// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00052db0、FUN_00049440、FUN_00020e30，使用字符串 "WARNING: using weak random seed"，并访问全局量 DAT_00076dc4，根据条件分支处理。
// 名称：FUN_0003ef70
// 地址：0x3ef70
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003ef70(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint local_34;
  int local_30;
  int iStack_2c;

  if (param_3 == 0) {
    return 0x2b;
  }
  do {
    uVar5 = param_3;
    if (3 < param_3) {
      uVar5 = 4;
    }
    iVar1 = thunk_FUN_00052db0(param_1,&local_34);
    if (iVar1 == 4) {
      if (DAT_00076dc4 == '\0') {
        FUN_00049440(&local_30);
        FUN_00020e30(param_1,"WARNING: using weak random seed");
        DAT_00076dc4 = '\x01';
        DAT_00076dc8 = (((iStack_2c + local_30 + DAT_00076dc8) * 0x41c64e6d + 0x3039) * 0x41c64e6d +
                       0x3039) * 0x41c64e6d + 0x3039;
      }
      DAT_00076dc8 = DAT_00076dc8 * 0x41c64e6d + 0x3039;
      uVar3 = DAT_00076dc8 >> 0x10 | DAT_00076dc8 * 0x10000;
    }
    else {
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar3 = local_34;
    }
    puVar2 = param_2 + uVar5;
    puVar4 = param_2;
    do {
      param_2 = puVar4 + 1;
      *puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar4 = param_2;
    } while (param_2 != puVar2);
    param_3 = param_3 - uVar5;
  } while (param_3 != 0);
  return 0;
}
