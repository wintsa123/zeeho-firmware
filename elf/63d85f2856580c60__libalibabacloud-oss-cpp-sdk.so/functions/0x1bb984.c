// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4ddc、FUN_001bc180、FUN_001bc474、FUN_001bc45c、FUN_001bc5c4，根据条件分支处理，返回处理结果。
// 名称：FUN_001bb984
// 地址：0x1bb984
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bb984(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];

  uVar1 = FUN_001c4ddc(param_2);
  FUN_001bc180(auStack_1c,uVar1);
  iVar2 = FUN_001bc474(auStack_1c);
  if (iVar2 == 0) {
    uVar1 = FUN_001bc45c(auStack_1c);
    FUN_001bc5c4(param_1,uVar1);
  }
  else {
    iVar2 = FUN_001bc4a8(auStack_1c);
    if (iVar2 == 0) {
      uVar1 = FUN_001bc474(auStack_1c);
      iVar2 = FUN_001bc474(auStack_1c);
      iVar3 = FUN_001bc48c(auStack_1c);
      FUN_001bc6e8(param_1,uVar1,iVar3 + iVar2);
    }
    else {
      uVar1 = FUN_001bc474(auStack_1c);
      FUN_001c3daa(auStack_14,uVar1);
      FUN_001bc758(param_1,auStack_14);
    }
  }
  FUN_001bc242(auStack_1c);
  return param_1;
}
