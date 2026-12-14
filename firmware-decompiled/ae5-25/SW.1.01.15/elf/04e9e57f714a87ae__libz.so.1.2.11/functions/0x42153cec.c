// 功能：实现 deflateReset：清理、释放相关资源或注销对象；调用 deflateResetKeep、memset，操作全局量 DAT_42171e24、DAT_42171e26，根据条件分支处理，读写参数对象字段。
// 名称：deflateReset
// 地址：0x42153cec
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int deflateReset(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  void *__s;
  int iVar6;

  iVar5 = deflateResetKeep();
  if (iVar5 == 0) {
    iVar6 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(iVar6 + 0x4c);
    __s = *(void **)(iVar6 + 0x44);
    *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x2c) << 1;
    *(undefined2 *)((int)__s + (iVar5 + 0x7fffffff) * 2) = 0;
    memset(__s,0,(iVar5 + -1) * 2);
    *(undefined4 *)(iVar6 + 0x6c) = 0;
    iVar5 = *(int *)(iVar6 + 0x84) * 0xc;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    *(undefined4 *)(iVar6 + 0x74) = 0;
    *(undefined4 *)(iVar6 + 0x68) = 0;
    *(undefined4 *)(iVar6 + 0x48) = 0;
    uVar4 = *(ushort *)(&DAT_42171e24 + iVar5);
    uVar1 = *(ushort *)(&DAT_42171e26 + iVar5);
    uVar2 = *(ushort *)(&DAT_42171e28 + iVar5);
    uVar3 = *(ushort *)(&DAT_42171e2a + iVar5);
    *(undefined4 *)(iVar6 + 0x16b4) = 0;
    *(uint *)(iVar6 + 0x8c) = (uint)uVar4;
    *(undefined4 *)(iVar6 + 0x78) = 2;
    *(uint *)(iVar6 + 0x7c) = (uint)uVar3;
    *(undefined4 *)(iVar6 + 0x60) = 2;
    *(uint *)(iVar6 + 0x80) = (uint)uVar1;
    *(uint *)(iVar6 + 0x90) = (uint)uVar2;
    return 0;
  }
  return iVar5;
}
