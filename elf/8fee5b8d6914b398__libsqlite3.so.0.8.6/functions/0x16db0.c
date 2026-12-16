// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "fstat"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016db0
// 地址：0x16db0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00016db0(undefined4 *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;

  pbVar2 = (byte *)*param_1;
  *param_1 = pbVar2 + 1;
  uVar1 = (uint)*pbVar2;
  if (0xbf < uVar1) {
    uVar1 = (uint)(byte)"fstat"[uVar1 + 4];
    pbVar3 = pbVar2 + 1;
    if ((pbVar2[1] & 0xc0) == 0x80) {
      do {
        pbVar2 = pbVar3 + 1;
        *param_1 = pbVar2;
        uVar1 = (*pbVar3 & 0x3f) + uVar1 * 0x40;
        pbVar3 = pbVar2;
      } while ((*pbVar2 & 0xc0) == 0x80);
      if (((uVar1 < 0x80) || ((uVar1 & 0xfffff800) == 0xd800)) || ((uVar1 & 0xfffffffe) == 0xfffe))
      {
        return 0xfffd;
      }
    }
    else if (uVar1 < 0x80) {
      return 0xfffd;
    }
  }
  return uVar1;
}
