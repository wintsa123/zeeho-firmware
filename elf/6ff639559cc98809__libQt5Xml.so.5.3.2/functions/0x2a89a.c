// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d28、FUN_0002a88e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a89a
// 地址：0x2a89a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002a89a(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar1 = FUN_00021d28(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = FUN_0002a88e(*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_0002a88e(*(undefined4 *)(iVar3 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar2 = *param_2;
      iVar3 = *(int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 0xc);
      puVar4 = (undefined4 *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (puVar6 = (undefined4 *)(iVar2 + iVar5);
          puVar6 != (undefined4 *)(iVar5 + iVar3 * 4 + iVar2); puVar6 = puVar6 + 1) {
        *puVar4 = *puVar6;
        FUN_00021d28();
        puVar4 = puVar4 + 1;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
