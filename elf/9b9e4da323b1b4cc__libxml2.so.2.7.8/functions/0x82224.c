// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00082004、FUN_00075b74、xmlFreeDoc、xmlSchemaFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00082224
// 地址：0x82224
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00082224(int *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[0xb] != 0) {
    if (*(int *)(param_1[0xb] + 4) != 0) {
      FUN_00082004();
    }
    FUN_00075b74(param_1[0xb]);
  }
  if (param_1[0xc] != 0) {
    if (*(int *)(param_1[0xc] + 4) != 0) {
      FUN_00082004();
    }
    FUN_00075b74(param_1[0xc]);
  }
  piVar1 = (int *)param_1[6];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar2;
  }
  if ((param_1[10] == 0) && (param_1[5] != 0)) {
    xmlFreeDoc();
  }
  if ((*param_1 == 1) && (param_1[0xd] != 0)) {
    xmlSchemaFree();
  }
  (*xmlFree)(param_1);
  return;
}
