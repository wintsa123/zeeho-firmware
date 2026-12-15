// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4、FUN_0004db98，操作全局量 LAB_0004de26、LAB_0004dea2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ddfc
// 地址：0x4ddfc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004ddfc(undefined4 *param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  char *local_30;
  undefined4 local_2c [2];

  pcVar2 = (char *)*param_1;
  if (pcVar2 < param_2) {
    if (*pcVar2 == '[') {
      cVar4 = ']';
LAB_0004de26:
      pcVar2 = pcVar2 + 1;
      local_30 = pcVar2;
      if (param_2 <= pcVar2) goto LAB_0004dea2;
    }
    else {
      if (*pcVar2 == '{') {
        cVar4 = '}';
        goto LAB_0004de26;
      }
      cVar4 = '\0';
      local_30 = pcVar2;
    }
    iVar3 = 0;
    do {
      FUN_0004cff4(&local_30,param_2);
      pcVar2 = local_30;
      if (param_2 <= local_30) goto LAB_0004de96;
      if (*local_30 == cVar4) {
        pcVar2 = local_30 + 1;
        goto LAB_0004de96;
      }
      if (param_4 != 0 && param_3 <= iVar3) goto LAB_0004de96;
      puVar5 = (undefined4 *)(param_4 + iVar3 * 4);
      if (param_4 == 0) {
        puVar5 = local_2c;
      }
      iVar3 = iVar3 + 1;
      uVar1 = FUN_0004db98(&local_30,param_2,param_5);
      *puVar5 = uVar1;
      if (pcVar2 == local_30) {
        iVar3 = -1;
        goto LAB_0004de96;
      }
    } while ((cVar4 != '\0') && (local_30 < param_2));
    pcVar2 = local_30;
  }
  else {
LAB_0004dea2:
    iVar3 = 0;
  }
LAB_0004de96:
  *param_1 = pcVar2;
  return iVar3;
}
