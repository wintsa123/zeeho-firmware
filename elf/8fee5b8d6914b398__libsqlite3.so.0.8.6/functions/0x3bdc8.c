// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_00023f70、sqlite3_strnicmp、FUN_000355e4、FUN_0002decc，使用字符串 "hex literal too big: %s"，并访问全局量 DAT_0007f86c，根据条件分支处理。
// 名称：FUN_0003bdc8
// 地址：0x3bdc8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003bdc8(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  int local_20;
  int iStack_1c;

  uVar3 = *(undefined4 *)(param_1 + 8);
  if (param_2 << 0x15 < 0) {
    if (param_4 != 0) {
      param_3 = -param_3;
    }
    FUN_0002cf84(uVar3,0x4c,param_3,param_5,0);
    return;
  }
  iVar1 = FUN_00023f70(param_3,&local_20);
  if (iVar1 == 0) {
    if (param_4 != 0) {
      bVar4 = local_20 != 0;
      local_20 = -local_20;
      iStack_1c = -iStack_1c - (uint)bVar4;
    }
  }
  else {
    if (iVar1 == 2) {
      uVar2 = param_4 & 1;
    }
    else {
      uVar2 = 0;
    }
    local_20 = 0;
    iStack_1c = -0x80000000;
    if (uVar2 == 0) {
      iVar1 = sqlite3_strnicmp(param_3,&DAT_0007f86c,2);
      if (iVar1 == 0) {
        FUN_000355e4(param_1,"hex literal too big: %s",param_3);
        return;
      }
      if (param_3 == 0) {
        return;
      }
      FUN_0002decc(uVar3,param_3,param_4,param_5);
      return;
    }
  }
  FUN_0002de48(uVar3,0x4d,param_5,&local_20,0xfffffff3);
  return;
}
