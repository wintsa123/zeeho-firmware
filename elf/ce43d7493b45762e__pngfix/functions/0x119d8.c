// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getc、__errno_location、ferror、feof、FUN_00011920，使用字符串 "file read"，并访问全局量 LAB_00011a24，根据条件分支处理。
// 名称：FUN_000119d8
// 地址：0x119d8
// 组件：pngfix
// 反编译器：Ghidra 12.2

uint FUN_000119d8(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  while( true ) {
    uVar2 = getc(*(FILE **)(param_1 + 0x34));
    if (uVar2 < 0x100) {
      *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + 1;
      return uVar2;
    }
    if (uVar2 != 0xffffffff) break;
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      iVar3 = ferror(*(FILE **)(param_1 + 0x34));
      if (iVar3 == 0) {
        iVar3 = feof(*(FILE **)(param_1 + 0x34));
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x10) = 0x21;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
      }
      else {
        *(int *)(param_1 + 0x10) = *piVar1;
      }
      goto LAB_00011a24;
    }
    *piVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x22;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x40;
  FUN_00011920(param_1,7,"file read");
LAB_00011a24:
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
  return 0xffffffff;
}
