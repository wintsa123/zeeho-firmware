// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e548、FUN_000204c8，使用字符串 "Failed to check if DFS is required; ret=%d"，并访问全局量 LAB_00091c4c，根据条件分支处理。
// 名称：FUN_00091c04
// 地址：0x91c04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00091c04(int *param_1,undefined1 *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;

  piVar3 = *(int **)(*param_1 + 0x464);
  if (piVar3 == (int *)0x0) {
    return param_2;
  }
  if (*piVar3 != 2) {
    return param_2;
  }
  if ((*(uint *)(*param_1 + 0x438) & 4) != 0) {
    return param_2;
  }
  if ((*(int *)(param_1[1] + 0x7c) == 0) && (*(int *)(param_1[1] + 0x80) == -1)) {
    return param_2;
  }
  iVar1 = FUN_0009e548();
  if (iVar1 < 0) {
    FUN_000204c8(4,"Failed to check if DFS is required; ret=%d");
LAB_00091c4c:
    if (*(int *)(param_1[1] + 0x80) == -1) {
      return param_2;
    }
  }
  else {
    if (iVar1 == 0) goto LAB_00091c4c;
    if (*(int *)(param_1[1] + 0x80) == -1) {
      cVar2 = '\x03';
      goto LAB_00091c58;
    }
  }
  cVar2 = '\0';
LAB_00091c58:
  *param_2 = 0x20;
  param_2[1] = 1;
  if (cVar2 == '\0') {
    cVar2 = (char)*(undefined4 *)(param_1[1] + 0x80);
  }
  param_2[2] = cVar2;
  return param_2 + 3;
}
