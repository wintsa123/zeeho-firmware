// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000b07ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053c78
// 地址：0x53c78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053c78(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  byte bVar3;
  byte *local_138;
  size_t local_134;
  undefined4 local_130;
  undefined2 local_12c;
  byte local_110 [256];

  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (*param_2 == '\0') {
    *param_3 = *(undefined4 *)(param_1 + 0x600);
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_1 + 0x604);
    return 1;
  }
  local_138 = local_110;
  local_134 = strlen(param_2);
  if (local_134 < 0x100) {
    for (sVar2 = 0; local_134 != sVar2; sVar2 = sVar2 + 1) {
      bVar3 = param_2[sVar2];
      if (bVar3 - 0x41 < 0x1a) {
        bVar3 = bVar3 + 0x20;
      }
      local_110[sVar2] = bVar3;
    }
    iVar1 = FUN_000b07ba(1,&local_138,&local_134,&local_130);
    if (iVar1 == 0) {
      *param_3 = local_130;
      *(undefined2 *)(param_3 + 1) = local_12c;
      return 1;
    }
  }
  return 0;
}
