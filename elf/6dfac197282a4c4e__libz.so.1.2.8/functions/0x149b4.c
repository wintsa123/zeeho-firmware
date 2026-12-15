// 功能：实现 inflateResetKeep：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x14c、0x8000，返回处理结果。
// 名称：inflateResetKeep
// 地址：0x149b4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateResetKeep(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if ((param_1 == 0) || (puVar3 = *(undefined4 **)(param_1 + 0x1c), puVar3 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  uVar1 = puVar3[2];
  puVar3[7] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (uVar1 != 0) {
    *(uint *)(param_1 + 0x30) = uVar1 & 1;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[3] = 0;
  puVar3[8] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar2 = puVar3 + 0x14c;
  puVar3[0x1b] = puVar2;
  puVar3[0x13] = puVar2;
  puVar3[0x14] = puVar2;
  puVar3[5] = 0x8000;
  puVar3[0x6f0] = 1;
  puVar3[0x6f1] = 0xffffffff;
  return 0;
}
