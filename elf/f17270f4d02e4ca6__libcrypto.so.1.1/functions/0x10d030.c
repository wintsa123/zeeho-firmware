// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00141240、FUN_00141400，读写参数对象字段，返回处理结果。
// 名称：FUN_0010d030
// 地址：0x10d030
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010d030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 200);
  iVar3 = *(int *)(iVar1 + 0xd0);
  memset((void *)(iVar1 + 0xd4 + iVar3),0,iVar2 - iVar3);
  iVar4 = iVar2 + -1 + iVar1;
  *(undefined1 *)(iVar3 + iVar1 + 0xd4) = *(undefined1 *)(iVar1 + 0x17c);
  *(byte *)(iVar4 + 0xd4) = *(byte *)(iVar4 + 0xd4) | 0x80;
  FUN_00141240(iVar1,iVar1 + 0xd4,iVar2,iVar2,param_4);
  FUN_00141400(iVar1,param_2,*(undefined4 *)(iVar1 + 0xcc),iVar2);
  return 1;
}
