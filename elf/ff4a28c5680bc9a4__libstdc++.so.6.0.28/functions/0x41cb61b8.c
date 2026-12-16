// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xd800、0x400，返回处理结果。
// 名称：FUN_41cb61b8
// 地址：0x41cb61b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

uint FUN_41cb61b8(undefined4 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;

  puVar4 = (ushort *)*param_1;
  uVar2 = (uint)(param_1[1] - (int)puVar4) >> 1;
  if (uVar2 == 0) {
    return 0xfffffffe;
  }
  uVar3 = (uint)*puVar4;
  if ((param_3 & 1) == 0) {
    uVar3 = (uVar3 & 0xff) << 8 | (uint)(*puVar4 >> 8);
  }
  if (uVar3 - 0xd800 < 0x400) {
    if (uVar2 == 1) {
      return 0xfffffffe;
    }
    uVar2 = (uint)puVar4[1];
    if ((param_3 & 1) == 0) {
      uVar2 = (uVar2 & 0xff) << 8 | (uint)(puVar4[1] >> 8);
    }
    if (0x3ff < uVar2 - 0xdc00) {
      return 0xffffffff;
    }
    iVar1 = 2;
    uVar3 = uVar2 + uVar3 * 0x400 + 0xfca02400;
  }
  else {
    if (uVar3 - 0xdc00 < 0x400) {
      return 0xffffffff;
    }
    iVar1 = 1;
  }
  if (uVar3 <= param_2) {
    *param_1 = puVar4 + iVar1;
  }
  return uVar3;
}
