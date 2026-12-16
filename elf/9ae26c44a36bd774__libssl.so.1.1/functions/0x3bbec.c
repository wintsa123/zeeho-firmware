// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bbec
// 地址：0x3bbec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bbec(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  if (((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x560) != 0)) &&
     (*(int *)(param_1 + 0x55c) != 0)) {
    pcVar1 = *(char **)(*(int *)(param_1 + 0x474) + 0x11c);
    if (((pcVar1 != (char *)0x0) &&
        (iVar3 = *(int *)(*(int *)(param_1 + 0x474) + 0x118), iVar3 != 0)) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210),
       (*(uint *)(iVar2 + 0x14) & 8) != 0 || (*(uint *)(iVar2 + 0x10) & 4) != 0)) {
      iVar2 = 0;
      do {
        if (*pcVar1 == '\0') {
          if (iVar3 != iVar2) {
            return 1;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        pcVar1 = pcVar1 + 1;
      } while (iVar3 != iVar2);
      FUN_00042048(param_1,0x2f,0x1e5,0x9d,"ssl/statem/extensions.c",0x419);
      return 0;
    }
  }
  return 1;
}
