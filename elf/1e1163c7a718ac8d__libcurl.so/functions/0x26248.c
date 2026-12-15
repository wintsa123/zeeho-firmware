// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0、FUN_000261f8、FUN_00020dc4，使用字符串 "PASS %s"，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_00026248
// 地址：0x26248
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00026248(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (param_2 == 0x14b) {
    if (*(char *)(iVar3 + 0x2de) == '\x03') {
      puVar2 = *(undefined1 **)(iVar3 + 0xe0);
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = &DAT_00061b48;
      }
      iVar3 = FUN_0003cdc0(param_1,iVar3 + 0x248,"PASS %s",puVar2);
      if (iVar3 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 4;
        return 0;
      }
      return iVar3;
    }
  }
  else {
    if (param_2 - 200U < 100) {
      iVar3 = FUN_000261f8();
      return iVar3;
    }
    if (param_2 == 0x14c) {
      if (*(int *)(param_1 + 0x4d4) == 0) {
        FUN_00020dc4(param_1,"ACCT requested but none available");
        return 0x43;
      }
      iVar3 = FUN_0003cdc0(param_1,iVar3 + 0x248,"ACCT %s",*(int *)(param_1 + 0x4d4),param_4);
      if (iVar3 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 5;
        return 0;
      }
      return iVar3;
    }
  }
  if ((*(int *)(param_1 + 0x4d8) == 0) || ((int)((uint)*(byte *)(iVar3 + 0x2e2) << 0x1f) < 0)) {
    FUN_00020dc4(param_1,"Access denied: %03d",param_2);
    return 0x43;
  }
  iVar1 = FUN_0003cdc0(param_1,iVar3 + 0x248,"%s",*(int *)(param_1 + 0x4d8),param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(byte *)(iVar3 + 0x2e2) = *(byte *)(iVar3 + 0x2e2) | 1;
    *(undefined1 *)(iVar1 + 0x2de) = 3;
    return 0;
  }
  return iVar1;
}
