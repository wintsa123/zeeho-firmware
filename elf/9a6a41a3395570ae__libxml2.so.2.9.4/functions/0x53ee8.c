// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00052dec、xmlURIUnescapeString、xmlStrndup，操作全局量 LAB_00053f1a、LAB_00053f40，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053ee8
// 地址：0x53ee8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00053ee8(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *local_1c [2];

  if (*(char *)*param_2 == '/') {
    local_1c[0] = (char *)*param_2 + 1;
    iVar1 = FUN_00052dec(local_1c,0);
    if (iVar1 != 0) {
      if (param_1 != 0) {
LAB_00053f1a:
        if (*(int *)(param_1 + 0x18) != 0) {
          (*xmlFree)();
        }
        pcVar2 = (char *)*param_2;
        if (pcVar2 == local_1c[0]) {
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        else if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
          uVar3 = xmlURIUnescapeString(pcVar2,(int)local_1c[0] - (int)pcVar2);
          *(undefined4 *)(param_1 + 0x18) = uVar3;
        }
        else {
          uVar3 = xmlStrndup();
          *(undefined4 *)(param_1 + 0x18) = uVar3;
        }
      }
LAB_00053f40:
      *param_2 = local_1c[0];
      return 0;
    }
    do {
      if (*local_1c[0] != '/') {
        if (param_1 == 0) goto LAB_00053f40;
        goto LAB_00053f1a;
      }
      local_1c[0] = local_1c[0] + 1;
      iVar1 = FUN_00052dec(local_1c,0);
    } while (iVar1 == 0);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
