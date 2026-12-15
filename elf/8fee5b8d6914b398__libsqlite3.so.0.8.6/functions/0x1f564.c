// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001f4c8，操作全局量 LAB_0001f592，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f564
// 地址：0x1f564
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001f564(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 9) == '\0') {
    cVar1 = '\0';
    if (param_2 < 0) {
      return (*(ushort *)(*(int *)(param_1 + 4) + 0x16) & 7) >> 2;
    }
  }
  else {
    FUN_0001f48c();
    if (param_2 < 0) {
      cVar1 = *(char *)(param_1 + 9);
      uVar4 = (*(ushort *)(*(int *)(param_1 + 4) + 0x16) & 7) >> 2;
      goto LAB_0001f592;
    }
    cVar1 = *(char *)(param_1 + 9);
  }
  uVar2 = *(ushort *)(*(int *)(param_1 + 4) + 0x16) & 0xfffb;
  if (param_2 != 0) {
    uVar2 = uVar2 | 4;
  }
  uVar4 = (uint)(param_2 != 0);
  *(ushort *)(*(int *)(param_1 + 4) + 0x16) = uVar2;
LAB_0001f592:
  if ((cVar1 == '\0') ||
     (iVar3 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar3, iVar3 != 0)) {
    return uVar4;
  }
  FUN_0001f4c8(param_1);
  return uVar4;
}
