// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_416e7e28，根据条件分支处理，读写参数对象字段，使用常量 0x4d46、0xfffd。
// 名称：FUN_415c09f0
// 地址：0x415c09f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415c09f0(byte *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)*param_1;
  if ((uVar3 + 0x7f & 0xff) < 0x7e) {
    uVar2 = (uint)param_1[1];
    if ((uVar2 - 0x40 < 0x3f) || ((uVar2 + 0x5f & 0xff) < 0x5e)) {
      if (uVar2 < 0xa1) {
        iVar1 = 0x40;
      }
      else {
        iVar1 = 0x62;
      }
      uVar3 = (uVar3 - 0x81) * 0x9d + (uVar2 - iVar1);
      if ((uVar3 < 0x4d46) && (*(ushort *)(&DAT_416e7e28 + uVar3 * 2) != 0xfffd)) {
        *param_2 = (uint)*(ushort *)(&DAT_416e7e28 + uVar3 * 2);
        return 2;
      }
    }
  }
  else if (-1 < (int)(uVar3 << 0x18)) {
    *param_2 = uVar3;
    return 1;
  }
  return 0;
}
