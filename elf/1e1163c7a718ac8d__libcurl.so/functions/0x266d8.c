// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020dc4、FUN_00020e30、FUN_0001cafc、FUN_0001caf0、FUN_0003cdc0，使用字符串 "Failed EPSV attempt, exiting"，并访问全局量 DAT_0005a9a4，根据条件分支处理。
// 名称：FUN_000266d8
// 地址：0x266d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000266d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(ushort *)(param_2 + 0x1b0) & 0x100a) == 0x1000) {
    FUN_00020dc4(param_1,"Failed EPSV attempt, exiting",*(ushort *)(param_2 + 0x1b0),0x1000,param_4)
    ;
    return 8;
  }
  FUN_00020e30(param_1,"Failed EPSV attempt. Disabling EPSV");
  *(byte *)(param_2 + 0x1b2) = *(byte *)(param_2 + 0x1b2) & 0xfd;
  FUN_0001cafc(param_1,1);
  FUN_0001caf0(param_1,param_2,1);
  *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0xf7;
  iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"%s",&DAT_0005a9a4);
  if (iVar1 == 0) {
    *(int *)(param_2 + 0x2d0) = *(int *)(param_2 + 0x2d0) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x1e;
  }
  return iVar1;
}
