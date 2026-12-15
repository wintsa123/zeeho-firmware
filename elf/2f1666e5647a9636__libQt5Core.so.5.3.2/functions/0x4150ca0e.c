// 功能：实现 properties：处理相关业务逻辑；调用 QUnicodeTables::properties，操作全局量 DAT_416216d0、UNK_4162febc，根据条件分支处理，返回处理结果。
// 名称：properties
// 地址：0x4150ca0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnicodeTables::properties(unsigned short) */

undefined * QUnicodeTables::properties(ushort param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if (uVar1 == 0xe3f) {
    return &DAT_416216d0;
  }
  return &UNK_4162febc +
         (uint)*(ushort *)
                (&DAT_41639bc4 +
                ((uVar1 & 0x1f) + (uint)*(ushort *)(&DAT_41639bc4 + ((int)uVar1 >> 5) * 2)) * 2) *
         0x14;
}
