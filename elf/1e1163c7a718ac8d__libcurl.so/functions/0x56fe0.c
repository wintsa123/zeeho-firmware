// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055d18、FUN_0001cbb4、FUN_0001cc04，使用字符串 "http/1.1"，并访问全局量 DAT_00076d40，根据条件分支处理。
// 名称：FUN_00056fe0
// 地址：0x56fe0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00056fe0(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_1c [2];

  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b3);
  pcVar1 = (char *)((uVar3 & 3) >> 1);
  local_1c[0] = 0;
  if ((int)(uVar3 << 0x1e) < 0) {
    pcVar1 = "http/1.1";
  }
  iVar2 = FUN_00055d18(pcVar1);
  iVar4 = 0x1b;
  if (iVar2 != 0) {
    iVar4 = FUN_0001cbb4(local_1c,&DAT_00076d40,iVar2);
    if (iVar4 != 0) {
      (*DAT_00075874)(*(undefined4 *)(iVar2 + 0x14));
      (*DAT_00075874)(iVar2);
      return iVar4;
    }
    FUN_0001cc04(param_1,local_1c[0]);
    iVar4 = 0;
  }
  return iVar4;
}
