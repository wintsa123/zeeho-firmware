// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fe58、xmlStrdup，使用字符串 "pushing input string"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000707a4
// 地址：0x707a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000707a4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x30) = 4;
    iVar2 = (*xmlMalloc)(0x20);
    *(int *)(param_1 + 0x44) = iVar2;
    if (iVar2 == 0) {
      FUN_0006fe58(0,"pushing input string");
      *(undefined4 *)(param_1 + 0x30) = 0;
      return;
    }
  }
  else if (iVar2 <= *(int *)(param_1 + 0x34) + 1) {
    *(int *)(param_1 + 0x30) = iVar2 << 1;
    iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x44),iVar2 << 4);
    if (iVar2 == 0) {
      FUN_0006fe58(0,"pushing input string");
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) / 2;
      return;
    }
    *(int *)(param_1 + 0x44) = iVar2;
  }
  iVar5 = *(int *)(param_1 + 0x34);
  iVar4 = *(int *)(param_1 + 0x44);
  uVar1 = xmlStrdup(param_2);
  iVar3 = *(int *)(param_1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(iVar4 + iVar5 * 8) = uVar1;
  *(undefined4 *)(iVar2 + iVar3 * 8 + 4) = param_3;
  *(int *)(param_1 + 0x34) = iVar3 + 1;
  iVar3 = iVar3 * 8 + 8;
  *(undefined4 *)(iVar2 + iVar3) = 0;
  *(undefined4 *)(iVar2 + iVar3 + 4) = 0;
  return;
}
