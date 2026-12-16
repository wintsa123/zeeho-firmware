// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn，使用字符串 "\t\r "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a40a0
// 地址：0xa40a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a40a0(int param_1,char *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_1 == 0) {
    uVar5 = 1;
    iVar4 = 0;
    while( true ) {
      sVar1 = strspn(param_2," \t\r\n");
      uVar3 = (uint)(byte)param_2[sVar1];
      param_2 = param_2 + sVar1 + 1;
      if (uVar3 == 0) break;
      if (uVar3 - 0x61 < 0x1a) {
        uVar3 = uVar3 ^ 0x20;
      }
      uVar2 = uVar3 - 0x37;
      if (uVar3 - 0x30 < 10) {
        uVar2 = uVar3 - 0x30;
      }
      else if (5 < uVar3 - 0x41) {
        return iVar4;
      }
      uVar5 = uVar2 | uVar5 << 4;
      if ((int)(uVar5 << 0x17) < 0) {
        iVar4 = iVar4 + 1;
        uVar5 = 1;
      }
    }
  }
  else {
    uVar5 = 1;
    iVar4 = 0;
    while( true ) {
      sVar1 = strspn(param_2," \t\r\n");
      uVar3 = (uint)(byte)param_2[sVar1];
      param_2 = param_2 + sVar1 + 1;
      if (uVar3 == 0) break;
      if (uVar3 - 0x61 < 0x1a) {
        uVar3 = uVar3 ^ 0x20;
      }
      uVar2 = uVar3 - 0x30;
      if ((9 < uVar2) && (uVar2 = uVar3 - 0x37, 5 < uVar3 - 0x41)) {
        return iVar4;
      }
      uVar5 = uVar2 | uVar5 << 4;
      if ((int)(uVar5 << 0x17) < 0) {
        *(char *)(param_1 + iVar4) = (char)uVar5;
        iVar4 = iVar4 + 1;
        uVar5 = 1;
      }
    }
  }
  return iVar4;
}
