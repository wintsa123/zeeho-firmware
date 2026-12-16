// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052288、FUN_00052228、FUN_000551a0、FUN_00055384、FUN_0004e460，操作全局量 DAT_000d9b20、DAT_000d9b6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052344
// 地址：0x52344
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00052344(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = DAT_000d9b20;
  do {
    do {
      iVar2 = FUN_00052288();
      if ((uVar1 & 4) != 0) {
        while (iVar2 == 1) {
          FUN_00052228();
          iVar2 = FUN_00052288();
        }
      }
      if ((iVar2 != 3) || (DAT_000d9b6c != 0)) {
        DAT_000d9b20 = 0;
        return iVar2;
      }
      if (((int)(uVar1 << 0x1e) < 0) && (iVar2 = FUN_000551a0(DAT_000d9b7c), iVar2 != 0)) {
        DAT_000d9b4c = iVar2 + -0xa3c68 >> 2;
        DAT_000d9b20 = 0;
        return DAT_000d9b4c;
      }
      if (-1 < (int)(DAT_000d9b20 << 0x1f)) {
        DAT_000d9b20 = 0;
        return 3;
      }
      piVar3 = (int *)FUN_00055384(DAT_000d9b7c);
      iVar2 = *piVar3;
      if (iVar2 == 0) {
        DAT_000d9b20 = 0;
        return 3;
      }
      if (*(int *)(iVar2 + 0xc) << 0x1f < 0) {
        DAT_000d9b20 = 0;
        return 3;
      }
    } while (**(char **)(iVar2 + 8) == '\0');
    FUN_0004e460();
  } while( true );
}
