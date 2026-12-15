// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000830e4，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000830d4
// 地址：0x830d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000830d4(undefined4 param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;

LAB_000830e4:
  switch(*param_2) {
  case 0:
  case 1:
    return 0;
  case 2:
    if (0 < param_5) {
      piVar3 = (int *)(param_3 + -4);
      iVar1 = 0;
      do {
        piVar3 = piVar3 + 1;
        iVar1 = iVar1 + 1;
        if (*piVar3 == *(int *)(param_2 + 0x14)) {
          return 0;
        }
      } while (param_5 != iVar1);
    }
    if (param_5 < param_4) {
      *(undefined4 *)(param_3 + param_5 * 4) = *(undefined4 *)(param_2 + 0x14);
      return 1;
    }
    return -2;
  case 3:
    iVar1 = FUN_000830d4(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4,param_5);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0xc) + 1) << 0x1f)) {
      return iVar1;
    }
    break;
  case 4:
    iVar1 = FUN_000830d4(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4,param_5);
    if (iVar1 < 0) {
      return iVar1;
    }
    break;
  case 5:
    goto switchD_000830ea_caseD_5;
  default:
    return -1;
  }
  iVar2 = FUN_000830d4(param_1,*(undefined4 *)(param_2 + 0x14),param_3,param_4,param_5 + iVar1);
  if (iVar2 < 0) {
    return iVar2;
  }
  return iVar1 + iVar2;
switchD_000830ea_caseD_5:
  param_2 = *(undefined1 **)(param_2 + 0xc);
  goto LAB_000830e4;
}
