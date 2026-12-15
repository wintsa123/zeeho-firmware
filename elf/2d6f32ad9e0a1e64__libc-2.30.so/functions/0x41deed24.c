// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dee688，操作全局量 LAB_41deed6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41deed24
// 地址：0x41deed24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41deed24(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  uVar1 = FUN_41dee688(param_1,param_4,*(undefined4 *)(param_1 + 0x58),param_4,param_4);
  if (0 < param_2) {
    iVar5 = 0;
    piVar6 = (int *)(*param_3 + -4);
    do {
      piVar6 = piVar6 + 1;
      iVar2 = *piVar6;
      iVar3 = **(int **)(param_1 + 0x54) + iVar2 * 8;
      uVar4 = (*(uint *)(iVar3 + 4) & 0x3ffff) >> 8;
      if (*(char *)(iVar3 + 4) == '\x02') {
        if (uVar4 == 0) {
          return iVar2;
        }
        if ((int)(uVar4 << 0x1d) < 0) {
          if (((uVar1 & 1) != 0) && (-1 < (int)(uVar4 << 0x1c))) {
LAB_41deed6e:
            if (((-1 < (int)(uVar4 << 0x1a)) || ((uVar1 & 2) != 0)) &&
               ((-1 < (int)(uVar4 << 0x18) || ((uVar1 & 8) != 0)))) {
              return iVar2;
            }
          }
        }
        else if ((-1 < (int)(uVar4 << 0x1c)) || ((uVar1 & 1) == 0)) goto LAB_41deed6e;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != param_2);
  }
  return 0;
}
