// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlErrMemory，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036a30
// 地址：0x36a30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00036a30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xec);
  iVar2 = *(int *)(param_1 + 0xf0);
  if (iVar1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0xf4);
  }
  else {
    *(int *)(param_1 + 0xf0) = iVar2 << 1;
    iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xf4),iVar2 << 3);
    if (iVar2 == 0) {
      xmlErrMemory(param_1,0);
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) / 2;
      return -1;
    }
    iVar1 = *(int *)(param_1 + 0xec);
    *(int *)(param_1 + 0xf4) = iVar2;
  }
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_2;
  iVar1 = *(int *)(param_1 + 0xec);
  *(int *)(param_1 + 0xec) = iVar1 + 1;
  *(int *)(param_1 + 0xe8) = iVar2 + iVar1 * 4;
  return iVar1;
}
