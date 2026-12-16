// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4、FUN_0004db98，操作全局量 LAB_0004e298，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e264
// 地址：0x4e264
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004e264(undefined4 *param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *local_2c [2];

  puVar2 = (undefined4 *)FUN_0004cff4(param_1,param_1[2]);
  local_2c[0] = (char *)*puVar2;
  pcVar3 = (char *)puVar2[2];
  if (local_2c[0] < pcVar3) {
    if (*local_2c[0] == '[') {
      cVar5 = ']';
    }
    else {
      if (*local_2c[0] != '{') {
        cVar5 = '\0';
        goto LAB_0004e298;
      }
      cVar5 = '}';
    }
    local_2c[0] = local_2c[0] + 1;
    if (local_2c[0] < pcVar3) {
LAB_0004e298:
      iVar4 = 0;
      while (FUN_0004cff4(local_2c,pcVar3), pcVar1 = local_2c[0], local_2c[0] < pcVar3) {
        if (*local_2c[0] == cVar5) {
          *param_1 = local_2c[0] + 1;
          return iVar4;
        }
        if (param_3 != 0 && param_2 <= iVar4) break;
        FUN_0004db98();
        if (param_3 != 0) {
          *(undefined2 *)(param_3 + iVar4 * 2) = extraout_var;
        }
        if (pcVar1 == local_2c[0]) {
          iVar4 = -1;
          break;
        }
        iVar4 = iVar4 + 1;
        if ((cVar5 == '\0') || (pcVar3 <= local_2c[0])) {
          *param_1 = local_2c[0];
          return iVar4;
        }
      }
      *param_1 = pcVar1;
      return iVar4;
    }
  }
  *param_1 = local_2c[0];
  return 0;
}
